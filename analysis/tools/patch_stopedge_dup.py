"""Add the duplicate stopedge_key keybind row (E7l12) and bump the section count.

The DB (819DA0 0x822084 + 0x822165) issues two identical keybind rows bound to
misc_stopedge_key with style misc_stopedge_key_style; the first carries the
"Brings you to a full stop..." tooltip. Rebuild both rows.
"""

import io
import re

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
lines = io.open(PATH, encoding="utf-8").read().splitlines()

KEY = '{ ItemType::Keybind, "stopedge_key", "misc_stopedge_key", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },'
idx_global = [i for i, l in enumerate(lines) if l.strip() == KEY.strip()]
assert len(idx_global) == 1, idx_global
line_no = idx_global[0]

page_no = None
array_start = None
for i in range(line_no, -1, -1):
    m = re.match(r'static const PageItem kPage(\d+)\[\] = \{', lines[i])
    if m:
        page_no = int(m.group(1))
        array_start = i
        break
local_idx = sum(1 for l in lines[array_start:line_no] if l.strip().startswith('{ ItemType::'))

new_lines = lines[:line_no + 1] + [lines[line_no]] + lines[line_no + 1:]
text = "\n".join(new_lines) + "\n"

m = re.search(r'static const SectionDef kSec%d\[\] = \{' % page_no, text)
assert m, page_no
block_start = m.end()
block_end = text.find("\n};", block_start)
assert block_end != -1
block = text[block_start:block_end]

row_pat = re.compile(r'\{ "([^"]+)", ([-0-9,\s]+) \},')
bumped = None
for row in row_pat.finditer(block):
    nums = [int(x) for x in re.findall(r'-?\d+', row.group(2))]
    if len(nums) != 12:
        continue
    first, count = nums[8], nums[9]
    if first <= local_idx < first + count:
        nums[9] = count + 1
        repl = '{ "%s", %s },' % (row.group(1), ", ".join(str(n) for n in nums))
        new_block = block[:row.start()] + repl + block[row.end():]
        text = text[:block_start] + new_block + text[block_end:]
        bumped = (row.group(1), first, count)
        break
assert bumped, (page_no, local_idx)
io.open(PATH, "w", encoding="utf-8").write(text)
print("page", page_no, "local idx", local_idx, "bumped section", bumped)
