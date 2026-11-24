"""Update kSec3 item ranges after inserting two colour items in the Visuals
page (Enemy models count 16 -> 18; later section starts +2)."""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
src = io.open(PATH, encoding="utf-8").read()

old = ('    { "Enemy models", 6, 2, 3, 8, 0, -7, 0, 0, 37, 16, 0, 0 },\n'
       '    { "Teammate ESP", 0, 2, 3, 8, 0, 0, 0, 1, 53, 31, 1, 0 },\n'
       '    { "Teammate models", 6, 2, 3, 3, 0, 0, 0, 2, 84, 8, 1, 0 },\n'
       '    { "Local player model", 6, 7, 3, 3, 0, 0, 0, 2, 92, 18, 1, 0 },\n'
       '    { "Entity ESP", 0, 2, 3, 3, 0, 0, 0, 1, 110, 13, 2, 0 },\n'
       '    { "Grenade ESP", 0, 7, 3, 3, 0, 0, 0, 1, 123, 17, 2, 0 },\n'
       '    { "World effects", 6, 2, 3, 8, 0, 0, 0, 2, 140, 32, 2, 0 },\n'
       '    { "View", 0, 2, 3, 8, 0, 0, 0, 1, 172, 29, 3, 0 },\n'
       '    { "HUD", 6, 2, 3, 8, 0, 0, 0, 2, 201, 27, 3, 0 },')
new = ('    { "Enemy models", 6, 2, 3, 8, 0, -7, 0, 0, 37, 18, 0, 0 },\n'
       '    { "Teammate ESP", 0, 2, 3, 8, 0, 0, 0, 1, 55, 31, 1, 0 },\n'
       '    { "Teammate models", 6, 2, 3, 3, 0, 0, 0, 2, 86, 8, 1, 0 },\n'
       '    { "Local player model", 6, 7, 3, 3, 0, 0, 0, 2, 94, 18, 1, 0 },\n'
       '    { "Entity ESP", 0, 2, 3, 3, 0, 0, 0, 1, 112, 13, 2, 0 },\n'
       '    { "Grenade ESP", 0, 7, 3, 3, 0, 0, 0, 1, 125, 17, 2, 0 },\n'
       '    { "World effects", 6, 2, 3, 8, 0, 0, 0, 2, 142, 32, 2, 0 },\n'
       '    { "View", 0, 2, 3, 8, 0, 0, 0, 1, 174, 29, 3, 0 },\n'
       '    { "HUD", 6, 2, 3, 8, 0, 0, 0, 2, 203, 27, 3, 0 },')
assert old in src
src = src.replace(old, new)
io.open(PATH, "w", encoding="utf-8").write(src)
print("patched kSec3")
