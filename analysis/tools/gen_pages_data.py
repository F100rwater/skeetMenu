"""Generate reconstructed/src/menu/pages_data.cpp from the evidence tables.

Control order, labels, groups and config keys come from
analysis/evidence/config_descriptors.tsv (339 records extracted from
0x7FF88CAD5B40). Types are inferred from the option/value blobs and refined by
the mined widget inventory (ui_model.json) when a label matches.

Prefix "%W" in a key is replaced at runtime with the selected weapon id by the
Legit page builder (keys are "lgw<weapon>_<base>" per sub_7FF88C82CBC0).

NOTE: this generator does not emit ItemType::Button/Field/ConfigList, the
`action` field used by the Settings preset buttons, or SectionDef::item_top.
Those parts of pages_data.cpp are maintained by the manual patches described
in reconstructed/ARCHITECTURE.md and must be re-applied after regeneration.
"""

import csv
import json
import os
import re

ROOT = r"C:\work\gs_imgui"
TSV = os.path.join(ROOT, "analysis", "evidence", "config_descriptors.tsv")
MODEL = os.path.join(ROOT, "analysis", "evidence", "ui_model.json")
MODEL_V3 = os.path.join(ROOT, "analysis", "evidence", "ui_model_v3.json")
OUT = os.path.join(ROOT, "reconstructed", "src", "menu", "pages_data.cpp")

TAB_NAMES = ["Rage", "Anti-aim", "Legit", "Visuals", "Misc", "Skins", "Players", "Settings", "Lua"]
# 8 config-enum labels from the 819DA0 option vector (see option_arrays.json);
# the Legit sub-tab strip only draws the first 7.
WEAPON_TABS = ["Global", "Auto Sniper", "SSG 08", "AWP", "R8 Revolver",
               "Desert Eagle", "Pistol", "Zeus"]
VISUAL_CATS = ["Players", "World", "Models", "Other"]

# Checkboxes whose 7BE890 call site passes a3 = 1 -> label colour 0xB6B665
# (reserved bit 2). Decoded from the 819DA0 Other-section window (query 135).
HIGHLIGHT_KEYS = {"rage_remove_recoil", "rage_remove_spread", "rage_double_tap"}

# Misc-page keybind widgets that the descriptor merge dropped (E7l6).
# (checkbox label, keybind label, config key) — decoded from the 819DA0
# Misc windows (queries 146-148): knifebot/zeusbot/blockbot/last_sec_obj and
# the movement set airstrafe/avoidcol/jumpbug/crouchair/rampboost/edgejump/
# stopedge/slowwalk.
EXTRA_KEYBINDS = {
    4: [
        ("Knifebot", "knifebot_key", "misc_knifebot_key"),
        ("Zeusbot", "zeusbot_key", "misc_zeusbot_key"),
        ("Blockbot", "blockbot_key", "blockbot_key"),
        ("Last second objective", "last_sec_obj_key", "last_sec_obj_key"),
        ("Air strafe", "airstrafe_key", "airstrafe_key"),
        ("Avoid collisions", "avoidcol_key", "avoidcol_key"),
        ("Jump bug", "jumpbug_key", "misc_jumpbug_key"),
        ("Crouch in air", "crouchair_key", "crouchair_key"),
        ("Ramp boost", "rampboost_key", "rampboost_key"),
        ("Jump at edge", "edgejump_key", "misc_edgejump_key"),
        ("Stop at edge", "stopedge_key", "misc_stopedge_key"),
        ("Slow walk", "slowwalk_key", "misc_slowwalk_key"),
    ],
}

# Option-list corrections found in the DB strings (STYLE-065).
PATCH_OPTIONS = {"rage_accuracy_boost": ["Low", "Medium", "High", "Maximum"]}


def insert_extra_keybinds(tab, items):
    spec = EXTRA_KEYBINDS.get(tab)
    if not spec:
        return items
    out = []
    for it in items:
        out.append(it)
        if it[0] == "checkbox":
            for cb, kb_label, kb_key in spec:
                if it[7] == cb:
                    out.append(("keybind", "", kb_key, [], (0.0, 0.0, ""), -1,
                                None, kb_label))
    return out

# Category assignment for the Visuals page (sub_7FF88C82FB30 switch cases).
# Verified by the switch structure: case 0 Enemy, case 1 Team, case 2 World,
# case 3 View/HUD.
VISUAL_CAT_BY_GROUP = {
    "Enemy ESP": 0, "Enemy models": 0,
    "Teammate ESP": 1, "Teammate models": 1, "Local player model": 1,
    "Entity ESP": 2, "Grenade ESP": 2, "World effects": 2,
    "View": 3, "HUD": 3,
}

# Section layout evidence.
#   grid/flags:  analysis/evidence/section_grids.json        (case switch calls)
#   internal:    analysis/evidence/internal_section_grids.json (sub-builders)
#   a5/a6/a7:    same calls' 4 trailing float arguments
#   title text:  stripped at '#' (layout-id suffixes are not displayed)
# A None group means the section is a page-level selector with no descriptors.
SECTION_META = {
    0: [
        dict(label="Weapon type", group="Weapon type", gx=0, gy=0, gw=3, gh=0,
             flags=0x400000, a5=0, a6=0, a7=0, category=-1, selector=1),
        dict(label="Aimbot", group="Aimbot", gx=0, gy=1, gw=3, gh=9,
             flags=0, a5=24, a6=0, a7=0, category=-1, selector=0),
        dict(label="Other", group="Other", gx=6, gy=0, gw=3, gh=10,
             flags=0, a5=0, a6=0, a7=0, category=-1, selector=0),
    ],
    1: [
        dict(label="Anti-aimbot angles", group="Anti-aimbot angles", gx=0, gy=0, gw=3, gh=10,
             flags=0, a5=0, a6=0, a7=0, category=-1, selector=0),
        dict(label="Modifiers", group="Modifiers", gx=6, gy=0, gw=3, gh=6,
             flags=0, a5=0, a6=0, a7=0, category=-1, selector=0),
        dict(label="Other", group="Other#AA", gx=6, gy=8, gw=3, gh=2,
             flags=0, a5=0, a6=0, a7=0, category=-1, selector=0),
    ],
    2: [
        dict(label="Weapon type", group=None, gx=0, gy=0, gw=9, gh=0,
             flags=0x800006, a5=0, a6=7.804, a7=0, category=-1, selector=1),
        dict(label="Aimbot", group="Aimbot#Legit", gx=0, gy=2, gw=3, gh=8,
             flags=0, a5=-7, a6=0, a7=0, category=-1, selector=0),
        dict(label="Triggerbot", group="Triggerbot", gx=6, gy=2, gw=3, gh=5,
             flags=0, a5=-7, a6=17, a7=0, category=-1, selector=0),
        dict(label="Other", group="Other#Legit", gx=6, gy=9, gw=3, gh=1,
             flags=0, a5=-14, a6=0, a7=0, category=-1, selector=0),
    ],
    3: [
        dict(label="Category", group=None, gx=0, gy=0, gw=9, gh=0,
             flags=0x200006, a5=0, a6=7.804, a7=0, category=-1, selector=2),
        dict(label="Enemy ESP", group="Enemy ESP", gx=0, gy=2, gw=3, gh=8,
             flags=0, a5=-7, a6=0, a7=0, category=0, selector=0),
        dict(label="Enemy models", group="Enemy models", gx=6, gy=2, gw=3, gh=8,
             flags=0, a5=-7, a6=0, a7=0, category=0, selector=0),
        dict(label="Teammate ESP", group="Teammate ESP", gx=0, gy=2, gw=3, gh=8,
             flags=0, a5=0, a6=0, a7=1, category=1, selector=0),
        dict(label="Teammate models", group="Teammate models", gx=6, gy=2, gw=3, gh=3,
             flags=0, a5=0, a6=0, a7=2, category=1, selector=0),
        dict(label="Local player model", group="Local player model", gx=6, gy=7, gw=3, gh=3,
             flags=0, a5=0, a6=0, a7=2, category=1, selector=0),
        dict(label="Entity ESP", group="Entity ESP", gx=0, gy=2, gw=3, gh=3,
             flags=0, a5=0, a6=0, a7=1, category=2, selector=0),
        dict(label="Grenade ESP", group="Grenade ESP", gx=0, gy=7, gw=3, gh=3,
             flags=0, a5=0, a6=0, a7=1, category=2, selector=0),
        dict(label="World effects", group="World effects", gx=6, gy=2, gw=3, gh=8,
             flags=0, a5=0, a6=0, a7=2, category=2, selector=0),
        dict(label="View", group="View", gx=0, gy=2, gw=3, gh=8,
             flags=0, a5=0, a6=0, a7=1, category=3, selector=0),
        dict(label="HUD", group="HUD", gx=6, gy=2, gw=3, gh=8,
             flags=0, a5=0, a6=0, a7=2, category=3, selector=0),
    ],
    4: [
        dict(label="Miscellaneous", group="Miscellaneous", gx=0, gy=0, gw=3, gh=10,
             flags=0, a5=0, a6=0, a7=0, category=-1, selector=0),
        dict(label="Movement", group="Movement", gx=6, gy=0, gw=3, gh=7,
             flags=0, a5=0, a6=0, a7=0, category=-1, selector=0),
        dict(label="Matchmaking", group="Matchmaking", gx=6, gy=9, gw=3, gh=1,
             flags=0, a5=0, a6=0, a7=0, category=-1, selector=0),
    ],
    5: [
        dict(label="Model customization", group="Model customization", gx=0, gy=0, gw=3, gh=7,
             flags=0, a5=0, a6=0, a7=0, category=-1, selector=0),
        dict(label="Settings", group="Settings##skins", gx=0, gy=9, gw=3, gh=1,
             flags=0, a5=0, a6=0, a7=0, category=-1, selector=0),
        dict(label="Weapon skin", group="Weapon skin", gx=6, gy=0, gw=3, gh=10,
             flags=0x20000000, a5=0, a6=0, a7=0, category=-1, selector=0),
    ],
    6: [
        dict(label="Players", group="Players##pl_tab_left", gx=0, gy=0, gw=3, gh=10,
             flags=1, a5=0, a6=0, a7=0, category=-1, selector=0),
        dict(label="Information", group="Adjustments##pl_tab", gx=6, gy=0, gw=3, gh=1,
             flags=1, a5=0, a6=0, a7=0, category=-1, selector=0),
        dict(label="Actions", group="Actions##pl_tab", gx=6, gy=9, gw=3, gh=1,
             flags=1, a5=0, a6=0, a7=0, category=-1, selector=0),
    ],
    7: [
        dict(label="Presets", group="Presets", gx=0, gy=0, gw=3, gh=10,
             flags=1, a5=0, a6=0, a7=0, category=-1, selector=0),
        dict(label="Settings", group="Settings##cfg", gx=6, gy=0, gw=3, gh=10,
             flags=0, a5=0, a6=0, a7=0, category=-1, selector=0),
    ],
    8: [
        dict(label="Lua scripts", group="Lua scripts##lua_tab", gx=0, gy=0, gw=3, gh=7,
             flags=0, a5=0, a6=0, a7=0, category=-1, selector=0),
        dict(label="Other", group="Other##lua_tab", gx=0, gy=9, gw=3, gh=1,
             flags=0, a5=0, a6=0, a7=0, category=-1, selector=0),
        dict(label="Elements", group="Elements##lua_tab", gx=6, gy=0, gw=3, gh=10,
             flags=0, a5=0, a6=0, a7=0, category=-1, selector=0),
    ],
}

FMT_RE = re.compile(r"%(?:\.\d+)?[dfs]")
IDENT_RE = re.compile(r"^[a-z0-9_]+$")


def norm(s):
    return re.sub(r"[^a-z0-9]", "", (s or "").lower())


def load_label_strings():
    """Standalone label candidates from the binary (evidence/all_strings.json).

    Used to re-join multi-word option labels that the descriptor blob stores
    space-separated ("Auto Sniper", "Desert Eagle", "Aimbot only", ...).
    Only exact strings present in the binary are accepted.
    """
    path = os.path.join(ROOT, "analysis", "evidence", "all_strings.json")
    try:
        data = json.load(open(path, encoding="utf-8"))
    except Exception:  # noqa: BLE001
        return set()
    ok = set()
    for s in data:
        if not s or len(s) > 40:
            continue
        if "##" in s or "%" in s or "_" in s:
            continue
        if s != s.strip() or "  " in s:
            continue
        if any(ord(c) < 32 for c in s):
            continue
        if s == s.lower():
            continue  # config keys/aliases are lowercase
        ok.add(s)
    return ok


LABEL_STRINGS = load_label_strings()


def join_multiword(tokens, key):
    """Join space-separated label tokens using standalone binary strings.

    Runs before alias filtering so a lowercase second word ("Aimbot only",
    "Local view", "On shot") or a numeric one ("SSG 08") can participate.
    Joins are only accepted when the exact text exists as a binary string and
    the first token starts a label (uppercase or punctuation), never a config
    identifier.
    """
    out = []
    i = 0
    while i < len(tokens):
        tok = tokens[i]
        joined = False
        starts_label = tok and (tok[0].isupper() or not tok[0].isalnum())
        if starts_label and tok != key:
            for n in (4, 3, 2):
                if i + n <= len(tokens):
                    cand = " ".join(tokens[i:i + n])
                    if cand in LABEL_STRINGS:
                        out.append(cand)
                        i += n
                        joined = True
                        break
        if not joined:
            out.append(tok)
            i += 1
    return out


def parse_options(values, key):
    if not values:
        return []
    text = values.strip()
    if text.startswith("##"):
        text = text[2:]
    tokens = [t for t in text.split() if t and not t.startswith("##")]
    joined = join_multiword(tokens, key or "")
    out = []
    for tok in joined:
        if not tok or tok == key or FMT_RE.search(tok):
            continue
        # Drop lowercase identifiers/aliases that were not part of a label.
        if re.fullmatch(r"[a-z0-9_]+", tok):
            continue
        out.append(tok)
    return out


def infer_type(row):
    label = row["name"]
    key = row["key"]
    values = row["values"]
    first = values.split()[0] if values.split() else ""
    low = (label + " " + key + " " + values).lower()
    if re.search(r"%[.\d]*[df]", values):
        return "slider"
    if "color" in low or "colour" in low:
        return "color"
    if key.endswith("_key") or "keybind" in low or "hotkey" in low:
        return "keybind"
    opts = parse_options(values, first)
    if len(opts) >= 2:
        return "combo"
    return "checkbox"


def main():
    rows = list(csv.DictReader(open(TSV, encoding="utf-8"), delimiter="\t"))
    model = json.load(open(MODEL, encoding="utf-8"))
    defaults = model.get("defaults", {})
    model_v3 = json.load(open(MODEL_V3, encoding="utf-8"))
    v3_tabs = model_v3.get("tabs", [])

    # Real conditional visibility, extracted from the 8636F0/7AE7F0/867B30/
    # 7AEE00 collapsible blocks around the widget calls
    # (analysis/evidence/conditional_visibility.json).
    cond_raw = json.load(open(os.path.join(ROOT, "analysis", "evidence",
                                           "conditional_visibility.json"),
                              encoding="utf-8"))
    cond_by_key = {}
    cond_by_label = {}
    for group in json.loads(cond_raw["result"]["stdout"]):
        parent_key = group.get("parent_key")
        if not parent_key:
            continue
        for child in group.get("children", []):
            child_key = child.get("key")
            if child_key:
                cond_by_key.setdefault(child_key, parent_key)
            child_label = child.get("label")
            if child_label:
                cond_by_label.setdefault(child_label, parent_key)

    def find_mined_section(tab, spec, index):
        """Match a SECTION_META entry to a mined v3 section.

        Label match wins; the visual/legit builders have one unlabeled section
        (Triggerbot), so fall back to the same ordinal position.
        """
        secs = v3_tabs[tab].get("sections", []) if tab < len(v3_tabs) else []
        for sec in secs:
            label = sec.get("label")
            if label and label in (spec.get("group"), spec.get("label")):
                return sec
        return secs[index] if index < len(secs) else None

    def inline_followers(sec):
        """Map predecessor key -> mined keybind/color controls drawn inline."""
        followers = {}
        prev_key = None
        for c in (sec or {}).get("controls", []):
            kind = c.get("kind")
            if kind in ("keybind", "color"):
                key = c.get("key")
                if key and prev_key:
                    followers.setdefault(prev_key, []).append(c)
            else:
                prev_key = c.get("key") or c.get("label")
        return followers

    def choose_key(key, first, ev):
        candidates = []
        if ev and ev.get("key"):
            candidates.append(ev["key"])
        if key:
            candidates.append(key)
        if first and IDENT_RE.match(first):
            candidates.append(first)
            candidates.extend([f"rage_{first}", f"vis_{first}", f"misc_{first}"])
        for c in candidates:
            if c in defaults:
                return c
        # Prefer identifier-shaped keys over display labels.
        for c in candidates:
            if c and IDENT_RE.match(c):
                return c
        return key or first

    MANUAL_KEYS = {
        "Force lethal shot": "force_lethal",
        "Accuracy boost": "rage_accuracy_boost",
    }

    # Anti-aim keybind controls whose config keys the miner could not resolve.
    # Recovered from the 819DA0 string pairs (evidence/aa_keybinds.json):
    # 7C8CD0 receives (value, style) pointers looked up by these names.
    MANUAL_KEYBIND_KEYS = {
        "aa_enabled": "aa_enabled_key",
        "aa_freestanding": "aa_freestanding_key",
        "aa_jitter": "aa_jitter",
        "aa_spin": "aa_spin",
        "Manual yaw (left)": "aa_manual_left",
        "Manual yaw (right)": "aa_manual_right",
        "Manual yaw (forward)": "aa_manual_forward",
    }

    # Build a label -> (kind, options) index from mined widget calls.
    mined = {}
    for page in model["pages"].values():
        for ev in page:
            if ev.get("label") and ev["kind"] not in ("end_section", "section_tabs", "group"):
                mined.setdefault(norm(ev["label"]), ev)

    cpp = []
    cpp.append('// Generated by analysis/tools/gen_pages_data.py -- do not edit by hand.')
    cpp.append('// Source of truth: analysis/evidence/config_descriptors.tsv (0x7FF88CAD5B40)')
    cpp.append('// and analysis/evidence/ui_model.json (mined widget calls).')
    cpp.append('#include "pages.h"')
    cpp.append('')
    cpp.append('namespace gs::menu {')
    cpp.append('')

    def key_from_values(values):
        """Recover the real config key from a descriptor value blob.

        Rows whose key column is a layout id ("##rage_hc_override") carry the
        actual config key in the values column ("... rage_hitchance_override_val
        %d%%"). Prefer underscore-shaped identifiers and take the last one.
        """
        tokens = values.replace("##", " ").split()
        idents = [t for t in tokens
                  if IDENT_RE.match(t) and not FMT_RE.search(t) and len(t) > 2]
        with_us = [t for t in idents if "_" in t]
        if with_us:
            return with_us[-1]
        return idents[-1] if idents else None

    # Widgets whose descriptor row is corrupt/incomplete; recovered from the
    # 819DA0 Limiters builder (strings at 0x7FF88CAE09A0/0x7FF88CAE09C8 and
    # the slider bounds in evidence/limiters_*.json):
    #   group "Limiters", sliders "Max kills per round" (0..10, %d) and
    #   "Delay between kills" (0..10000 ms, shown as %.1fs).
    MANUAL_WIDGETS = {
        "35": dict(kind="group", label="Limiters", key=None, options=[],
                   lo=0.0, hi=0.0, fmt="%d", reserved=-1),
        "337": dict(kind="slider", label="Max kills per round",
                    key="rage_limiter_max_kills", options=[], lo=0.0, hi=10.0,
                    fmt="%d", reserved=-1),
        "338": dict(kind="slider", label="Delay between kills",
                    key="rage_limiter_kill_delay", options=[], lo=0.0, hi=10000.0,
                    fmt="%.1fs", reserved=2),
    }

    def make_item(r, tab):
        mw_manual = MANUAL_WIDGETS.get(r["index"])
        if mw_manual is not None:
            parent = None if mw_manual["kind"] == "group" else r["parent"]
            return (mw_manual["kind"], r["name"], mw_manual["key"],
                    mw_manual["options"], (mw_manual["lo"], mw_manual["hi"], mw_manual["fmt"]),
                    mw_manual["reserved"], parent, mw_manual["label"])
        kind = infer_type(r)
        key = r["key"]
        values = r["values"].strip()
        first = values.split()[0] if values.split() else ""
        if "##" in key:
            derived = key_from_values(values)
            if derived:
                key = derived
            else:
                after = key.split("##", 1)[1].strip()
                before = key.split("##", 1)[0].strip()
                key = after or before
        if not key or " " in key or key == r["name"]:
            key = first if first and IDENT_RE.match(first) else key
        # Rows whose key column is only a display label carry the real config
        # key in the values blob ("Maximum FOV ... rage_fov %d°").
        if (not key or " " in key) and values:
            derived = key_from_values(values)
            if derived:
                key = derived
        # Display-name keys ("Pitch", "Disablers") carry the real config key in
        # the values blob. Prefer the underscore identifier from there when the
        # current key is not a known default (covers keys outside the defaults
        # table, e.g. aa_disablers).
        if values:
            derived = key_from_values(values)
            if derived and "_" in derived and key not in defaults:
                key = derived
        ev = mined.get(norm(r["name"]))
        key = choose_key(key, first, ev)
        if r["name"] in MANUAL_KEYS:
            key = MANUAL_KEYS[r["name"]]
        if tab == 2 and key and IDENT_RE.match(key):
            key = "%W_" + key
        options = []
        lo, hi = 0.0, 100.0
        fmt = "%d"
        if ev:
            if ev["kind"] in ("checkbox", "slider", "combo", "keybind", "color"):
                kind = ev["kind"]
            if ev.get("options"):
                options = ev["options"]
            m = re.search(r"sub_7FF88C7C08D0\([^,]+,[^,]+,\s*([\d.]+)\s*,\s*([\d.]+)\s*,\s*(a[A-Za-z0-9_]+|\"[^\"]*\")", ev["args"])
            if m:
                lo, hi = float(m.group(1)), float(m.group(2))
                if m.group(3).startswith('"'):
                    fmt = m.group(3).strip('"')
                elif m.group(3) == "aDms":
                    fmt = "%dms"
        if not options:
            options = parse_options(values, first)
        if kind == "slider":
            low = values.lower()
            if "fov" in low:
                lo, hi = 0, 180
            elif "ms" in values:
                lo, hi = 0, 300
                fmt = "%dms"
            elif "%%" in values:
                fmt = "%d%%"
            elif "°" in values:
                fmt = "%d°"
        # Widget label evidence (7E18A0 / 7CD440 / 7BE890): the label passed to
        # the control is the "key" column with the part after "##" stripped.
        # When the key starts with "##" the control draws no label at all
        # (e.g. Target hitboxes combo, Multi-point scale slider, all Visuals
        # style combos). Groups (7CA440) provide their own title text.
        visible = r["key"].split("##", 1)[0].strip()
        return (kind, r["name"], key, options, (lo, hi, fmt), -1, r["parent"], visible)

    page_items = {}
    page_sections = {}
    page_counts = {}

    for tab in range(9):
        tab_rows = [r for r in rows if int(r["tab"]) == tab]
        items = []
        sections = []
        for si, spec in enumerate(SECTION_META[tab]):
            start = len(items)
            desc_items = []
            if spec["group"]:
                for r in tab_rows:
                    if r["group"] == spec["group"]:
                        desc_items.append(make_item(r, tab))
            desc_by_key = {}
            desc_by_norm = {}
            for it in desc_items:
                desc_by_key.setdefault(it[2], it)
                desc_by_norm.setdefault(norm(it[1]), it)

            # Keep the descriptor order as the backbone (it follows the visual
            # order) and add what only the mined widget sequence knows:
            # 7CA440 group headers and inline keybind/color controls.
            mined_sec = find_mined_section(tab, spec, si)
            controls = (mined_sec or {}).get("controls", [])
            mined_by_key = {}
            followers_by_key = {}
            followers_by_label = {}
            groups = []
            prev = None
            for gi, c in enumerate(controls):
                kind = c.get("kind")
                if kind in ("keybind", "color"):
                    if prev:
                        # Group controls carry a bogus nearest-lookup key;
                        # attach their keybind/color by label instead.
                        if prev.get("kind") == "group":
                            followers_by_label.setdefault(prev.get("label") or "", []).append(c)
                        elif prev.get("key"):
                            followers_by_key.setdefault(prev["key"], []).append(c)
                        elif prev.get("label"):
                            followers_by_label.setdefault(prev["label"], []).append(c)
                    continue
                if kind in ("section_tabs", "weapon_combo", "end_section"):
                    continue
                prev = c
                if kind == "group":
                    groups.append((gi, c))
                elif kind in ("checkbox", "slider", "slider_float", "combo"):
                    if c.get("key"):
                        mined_by_key.setdefault(c["key"], c)

            def group_anchor(gi):
                for j in range(gi + 1, len(controls)):
                    c = controls[j]
                    if c.get("kind") in ("keybind", "color", "group",
                                         "section_tabs", "weapon_combo", "end_section"):
                        continue
                    if c.get("key"):
                        return c["key"]
                    # Some builders (anti-aim/visuals) record no config key;
                    # the widget label still carries the layout id after "##".
                    label = (c.get("label") or "")
                    if "##" in label:
                        tail = label.split("##")[-1].strip()
                        if tail:
                            return tail
                    return (c.get("label") or "").strip() or None
                return None

            group_by_anchor = {}
            groups_by_anchor_norm = {}
            groups_by_name = {}
            group_plan = []
            for gi, g in groups:
                label = g.get("label") or ""
                anchor = group_anchor(gi)
                cond = cond_by_label.get(label)
                group_plan.append((gi, label, anchor, cond))
                if anchor:
                    group_by_anchor.setdefault(anchor, []).append((gi, label, cond))
                    groups_by_anchor_norm.setdefault(norm(anchor), []).append((gi, label, cond))
                groups_by_name.setdefault(norm(label), []).append((gi, label, cond))

            def inline_items(entries, cond_hint):
                out = []
                for c in entries:
                    key = c.get("key") or MANUAL_KEYBIND_KEYS.get(c.get("label") or "")
                    if not key:
                        continue
                    out.append((c.get("kind"), c.get("label") or "", key, [],
                                (0.0, 0.0, "%d"), 0,
                                cond_by_key.get(key) or cond_hint,
                                c.get("label") or ""))
                return out

            group_norms = {norm(label) for _, label, _, _ in group_plan}
            merged = []
            inserted_groups = set()

            def insert_group(gi, label, ccond):
                if gi in inserted_groups:
                    return
                inserted_groups.add(gi)
                merged.append(("group", label, None, [], (0.0, 0.0, "%d"),
                               0, ccond, label))
                merged.extend(inline_items(followers_by_label.get(label, []), ccond))

            last_group_label = None
            for it in desc_items:
                key = it[2]
                mw = mined_by_key.get(key)
                # A descriptor checkbox that the mined sequence represents as
                # a group header + keybind (Force lethal shot / Force body aim,
                # Manual yaw ...) must be replaced by that group. Sliders that
                # share a group title (Maximum FOV, Accuracy boost) stay: their
                # own label is suppressed below because the group draws it.
                if it[0] in ("checkbox", "keybind") and norm(it[1]) in group_norms and mw is None:
                    for gi, label, ccond in groups_by_name.get(norm(it[1]), []):
                        insert_group(gi, label, ccond)
                        last_group_label = label
                    continue
                for gi, label, ccond in group_by_anchor.get(key, []):
                    insert_group(gi, label, ccond)
                    last_group_label = label
                # Anchors may be layout ids or labels; also match the
                # descriptor display name (anti-aim / visuals builders).
                for gi, label, ccond in groups_by_anchor_norm.get(norm(key), []):
                    insert_group(gi, label, ccond)
                    last_group_label = label
                for gi, label, ccond in groups_by_name.get(norm(it[1]), []):
                    insert_group(gi, label, ccond)
                    last_group_label = label
                dkind = it[0]
                is_float = 0
                final_key = key
                if mw is not None:
                    if mw.get("key"):
                        final_key = mw["key"]
                    if mw.get("kind") == "slider_float":
                        dkind = "slider"
                        is_float = 1
                    elif mw.get("kind") in ("checkbox", "slider", "combo"):
                        dkind = mw["kind"]
                # Label drawn by the widget itself (empty when the descriptor
                # key starts with "##"); the display name is only used for
                # matching/grouping.
                out_label = it[7]
                if last_group_label and (not out_label or
                                         norm(out_label) == norm(last_group_label)):
                    out_label = ""
                cond = cond_by_key.get(final_key) or cond_by_label.get(it[1])
                name_label = out_label or it[1]
                merged.append((dkind, name_label, final_key, it[3], it[4],
                               is_float, cond, out_label))
                merged.extend(inline_items(followers_by_key.get(final_key, []), cond))
                # Mined controls without resolved keys attach by display label.
                merged.extend(inline_items(followers_by_label.get(it[1], []), cond))
                last_group_label = None
            # Groups whose anchor key never matched a descriptor row.
            for gi, label, anchor, ccond in group_plan:
                if gi in inserted_groups:
                    continue
                merged.append(("group", label, None, [], (0.0, 0.0, "%d"),
                               0, ccond, label))
                merged.extend(inline_items(followers_by_label.get(label, []), ccond))
            merged = insert_extra_keybinds(tab, merged)
            for idx, it in enumerate(merged):
                if it[2] in PATCH_OPTIONS:
                    merged[idx] = (it[0], it[1], it[2], PATCH_OPTIONS[it[2]],
                                   it[4], it[5], it[6], it[7])
                elif it[0] == "color" and it[2] == "rage_log_missed":
                    # E7l7: the colour widget's key is misc_log_miss_color
                    # (7C6100 call at 0x81B36E); label ##log_miss_col.
                    merged[idx] = (it[0], "##log_miss_col", "misc_log_miss_color",
                                   it[3], it[4], it[5], it[6], it[7])
            items.extend(merged)
            sec = dict(spec)
            sec["first_item"] = start
            sec["item_count"] = len(items) - start
            sections.append(sec)
        page_items[tab] = items
        page_sections[tab] = sections
        page_counts[tab] = len(items)

    # Emit option string tables.
    opt_id = 0
    opt_names = {}
    for tab, items in page_items.items():
        for it in items:
            if it[0] in ("combo", "slider") and len(it) > 3 and it[3]:
                opts = tuple(it[3])
                if opts not in opt_names:
                    name = f"kOpts{opt_id}"
                    opt_id += 1
                    opt_names[opts] = name
                    cpp.append(f'static const char* const {name}[] = {{')
                    for o in opts:
                        esc = o.replace('\\', '\\\\').replace('"', '\\"')
                        cpp.append(f'    "{esc}",')
                    cpp.append('};')
                    cpp.append('')
    cpp.append('')

    # Emit section tables.
    section_names = {}
    for tab in range(9):
        sname = f"kSec{tab}"
        section_names[tab] = sname
        cpp.append(f'static const SectionDef {sname}[] = {{')
        for sec in page_sections[tab]:
            label = sec["label"].replace('\\', '\\\\').replace('"', '\\"')
            cpp.append(
                '    { "%s", %g, %g, %g, %g, %d, %g, %g, %g, %d, %d, %d, %d },'
                % (label, sec["gx"], sec["gy"], sec["gw"], sec["gh"], sec["flags"],
                   sec["a5"], sec["a6"], sec["a7"], sec["first_item"],
                   sec["item_count"], sec["category"], sec["selector"]))
        cpp.append('};')
        cpp.append('')

    # Emit pages.
    page_names = []
    for tab in range(9):
        name = f"kPage{tab}"
        page_names.append(name)
        items = page_items[tab]
        cpp.append(f'static const PageItem {name}[] = {{')
        for it in items:
            kind = it[0]
            parent = (it[6] or "").replace('\\', '\\\\').replace('"', '\\"')
            if kind == "group":
                label = it[7].replace('\\', '\\\\').replace('"', '\\"')
                cpp.append('    { ItemType::Group, "%s", nullptr, nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, -1, "%s" },'
                           % (label, parent))
                continue
            label = it[7].replace('\\', '\\\\').replace('"', '\\"')
            key = (it[2] or "").replace('\\', '\\\\').replace('"', '\\"')
            if kind == "slider":
                lo, hi, fmt = it[4]
                opts = it[3] or []
                optref = opt_names.get(tuple(opts), "nullptr") if opts else "nullptr"
                cpp.append('    { ItemType::Slider, "%s", "%s", nullptr, "%s", %g, %g, 0, %d, %s, %d, %d, "%s" },'
                           % (label, key, fmt, lo, hi, it[5], optref, len(opts), -1, parent))
            elif kind == "combo":
                opts = it[3] or []
                optref = opt_names.get(tuple(opts), "nullptr")
                cpp.append('    { ItemType::Combo, "%s", "%s", nullptr, nullptr, 0, 0, 0, 0, %s, %d, %d, "%s" },'
                           % (label, key, optref, len(opts), it[5], parent))
            else:
                enum = {"checkbox": "Checkbox", "keybind": "Keybind", "color": "Color"}.get(kind, "Checkbox")
                reserved = 4 if (kind == "checkbox" and key in HIGHLIGHT_KEYS) else 0
                cpp.append('    { ItemType::%s, "%s", "%s", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, %d, "%s" },' % (
                    enum, label, key, it[5], parent) if reserved == 0 else
                    '    { ItemType::%s, "%s", "%s", nullptr, nullptr, 0, 0, 0, %d, nullptr, 0, %d, "%s" },' % (
                        enum, label, key, reserved, it[5], parent))
        cpp.append('};')
        cpp.append('')

    cpp.append('const PageDef kPages[9] = {')
    for tab, name in enumerate(page_names):
        cpp.append('    { "%s", %s, %d, %s, %d },'
                   % (TAB_NAMES[tab], name, page_counts[tab],
                      section_names[tab], len(page_sections[tab])))
    cpp.append('};')
    cpp.append('')
    cpp.append('const char* const kWeaponTabs[8] = {')
    for w in WEAPON_TABS:
        cpp.append(f'    "{w}",')
    cpp.append('};')
    cpp.append('')
    cpp.append('const char* const kVisualCategories[4] = {')
    for c in VISUAL_CATS:
        cpp.append(f'    "{c}",')
    cpp.append('};')
    cpp.append('')
    cpp.append('} // namespace gs::menu')
    cpp.append('')

    os.makedirs(os.path.dirname(OUT), exist_ok=True)
    open(OUT, "w", encoding="utf-8").write("\n".join(cpp))
    print(json.dumps({"out": OUT, "pages": page_counts, "option_tables": opt_id, "lines": len(cpp)}))


if __name__ == "__main__":
    main()


