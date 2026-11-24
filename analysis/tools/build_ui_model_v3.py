"""Merge section grids, section/control lists and descriptors into one UI model."""

import csv
import json
import os

ROOT = r"C:\work\gs_imgui"
EV = os.path.join(ROOT, "analysis", "evidence")


def load(name, key_path):
    data = json.load(open(os.path.join(EV, name), encoding="utf-8"))
    cur = data
    for k in key_path:
        cur = cur[k]
    return cur


grids = load("section_grids.json", ["result", "stdout"])
grids = json.loads(grids) if isinstance(grids, str) else grids
direct = load("section_controls.json", ["result", "stdout"])
direct = json.loads(direct)
internals = load("internal_sections.json", ["result", "stdout"])
internals = json.loads(internals)

symbols_raw = json.load(open(os.path.join(EV, "string_symbols.json"), encoding="utf-8"))
symbols = json.loads(symbols_raw["result"]["stdout"])["symbols"]

desc = []
with open(os.path.join(EV, "config_descriptors.tsv"), encoding="utf-8") as fh:
    desc = list(csv.DictReader(fh, delimiter="\t"))

# label -> descriptor row (first match)
by_label = {}
for r in desc:
    by_label.setdefault((r["name"] or "").strip().lower(), r)


def control_entry(c):
    row = by_label.get((c.get("label") or "").strip().lower())
    out = {"kind": c["kind"], "label": c["label"], "key": c["key"]}
    if row:
        out["descriptor"] = {
            "index": int(row["index"]),
            "group": row["group"],
            "values": row["values"][:120],
            "parent": row["parent"],
        }
    return out


model = []
for case in range(9):
    secs = []
    for g in grids.get("rows", []):
        if g["case"] != case:
            continue
        sec = {"label": symbols.get(g["label_sym"], g["label_sym"]), "grid": g["grid"], "flags": g["flags"], "controls": []}
        secs.append(sec)
    # attach direct controls by order of sections
    dsecs = direct.get("pages", {}).get(str(case), [])
    for i, sec in enumerate(secs):
        if i < len(dsecs):
            sec["controls"] = [control_entry(c) for c in dsecs[i]["controls"]]
    # sub-page content
    if case == 0 and "rage_82B830" in internals:
        for s in internals["rage_82B830"]["sections"]:
            secs.append({"label": s["label"], "grid": s["grid"], "flags": s["flags"],
                         "parent": "Weapon type",
                         "controls": [control_entry(c) for c in s["controls"]]})
    if case == 2 and "legit_82D3B0" in internals:
        for s in internals["legit_82D3B0"]["sections"]:
            secs.append({"label": s["label"], "grid": s["grid"], "flags": s["flags"],
                         "parent": "Weapon type#Legit",
                         "controls": [control_entry(c) for c in s["controls"]]})
    if case == 3 and "visuals_82FB30" in internals:
        for s in internals["visuals_82FB30"]["sections"]:
            secs.append({"label": s["label"], "grid": s["grid"], "flags": s["flags"],
                         "parent": "Category#Visuals",
                         "controls": [control_entry(c) for c in s["controls"]]})
    model.append({"case": case, "sections": secs})

out = os.path.join(EV, "ui_model_v3.json")
json.dump({"tabs": model}, open(out, "w", encoding="utf-8"), ensure_ascii=False, indent=1)
print(json.dumps({
    "out": out,
    "sections": sum(len(t["sections"]) for t in model),
    "controls": sum(len(s["controls"]) for t in model for s in t["sections"]),
}, ensure_ascii=False))
