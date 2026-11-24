import json

import ida_ua
import idc

print(json.dumps({
    "ida_ua_reg_names": [n for n in dir(ida_ua) if "reg" in n.lower()][:40],
    "idc_reg_names": [n for n in dir(idc) if "reg" in n.lower()][:40],
    "R_rsp": getattr(ida_ua, "R_rsp", None),
    "R_rbp": getattr(ida_ua, "R_rbp", None),
    "R_esp": getattr(ida_ua, "R_esp", None),
    "R_ebp": getattr(ida_ua, "R_ebp", None),
}))
