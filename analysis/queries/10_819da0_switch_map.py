"""Map the 9-way switch inside sub_7FF88C819DA0 and its per-case resources."""

import json
import traceback

import ida_bytes
import ida_funcs
import ida_nalt
import idautils

FUNC = 0x7FF88C819DA0
JPT = 0x7FF88C82B770
IMAGEBASE = 0x7FF88C580000
CASES = 9

report = {"phases": []}


def phase(name, fn):
    try:
        value = fn()
        report[name] = value
        report["phases"].append({"phase": name, "ok": True})
        return value
    except Exception:
        report["phases"].append({"phase": name, "ok": False, "tb": traceback.format_exc()})
        return None


func_info = phase("get_func", lambda: {
    "start": hex(ida_funcs.get_func(FUNC).start_ea),
    "end": hex(ida_funcs.get_func(FUNC).end_ea),
}) if ida_funcs.get_func(FUNC) is not None else None
if func_info is None:
    print(json.dumps(report, ensure_ascii=False))
    raise SystemExit


def read_jpt():
    out = []
    for i in range(CASES):
        raw = ida_bytes.get_dword(JPT + 4 * i)
        out.append({"case": i, "raw": raw, "addr": hex(raw if raw >= IMAGEBASE else IMAGEBASE + raw)})
    return out


targets = phase("jump_table", read_jpt) or []
phase("items", lambda: sum(1 for _ in idautils.FuncItems(FUNC)))

items = phase("items_list", lambda: list(idautils.FuncItems(FUNC))) or []


def collect_strings():
    out = []
    for item in items:
        for xr in idautils.XrefsFrom(item, 0):
            if not ida_bytes.is_strlit(ida_bytes.get_flags(xr.to)):
                continue
            s = ida_bytes.get_strlit_contents(xr.to, -1, ida_nalt.get_str_type(xr.to))
            if s:
                out.append({"insn": hex(item), "text": s.decode("utf-8", "replace")[:160]})
    return out


def collect_calls():
    out = []
    for item in items:
        for xr in idautils.XrefsFrom(item, 0):
            tgt = ida_funcs.get_func(xr.to)
            if tgt and tgt.start_ea != FUNC:
                out.append({"insn": hex(item), "callee": hex(tgt.start_ea), "name": ida_funcs.get_func_name(tgt.start_ea)})
    return out


str_refs = phase("strings", collect_strings) or []
calls = phase("calls", collect_calls) or []

targets_sorted = sorted(int(t["addr"], 16) for t in targets)


def case_for(ea):
    prev = None
    for t in targets_sorted:
        if t <= ea:
            prev = t
        else:
            break
    return prev


per_case = {}
for t in targets:
    per_case[t["addr"]] = {"case": t["case"], "strings": [], "calls": []}
for ref in str_refs:
    key = hex(case_for(int(ref["insn"], 16)) or targets_sorted[0])
    per_case.setdefault(key, {"case": None, "strings": [], "calls": []})["strings"].append(ref)
for call in calls:
    key = hex(case_for(int(call["insn"], 16)) or targets_sorted[0])
    per_case.setdefault(key, {"case": None, "strings": [], "calls": []})["calls"].append(call)

report["per_case"] = per_case
report["counts"] = {"strings": len(str_refs), "calls": len(calls)}
print(json.dumps(report, ensure_ascii=False))
