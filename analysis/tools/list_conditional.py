import re

src = open(r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp", encoding="utf-8").read()
pat = re.compile(r'\{ ItemType::([A-Za-z]+), "([^"]*)", (nullptr|"[^"]*"),[^}]*?"([^"]*)" \},')
cnt = 0
for m in pat.finditer(src):
    if m.group(4):
        cnt += 1
        if cnt <= 15:
            print(m.group(1), "|", m.group(2), "|", m.group(3), "| parent=", m.group(4))
print("total with parent", cnt)
