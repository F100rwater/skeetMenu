import json
import idaapi
import ida_nalt
import idc

out = {
    "kernel": idaapi.get_kernel_version(),
    "input": ida_nalt.get_input_file_path(),
    "imagebase": hex(idaapi.get_imagebase()),
    "functions": idaapi.get_func_qty(),
}
print(json.dumps(out))
