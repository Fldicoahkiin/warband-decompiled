// FUN_00466cd0  Windows 0x466cd0

undefined4 __thiscall FUN_00466cd0(int param_1,int param_2)

{
  if (param_2 == 0) {
    return *(undefined4 *)(param_1 + 0x18);
  }
  if (*(int *)(param_2 + 0x10) != param_1) {
    __wassert(L"previous->parent == this",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x18b);
  }
  return *(undefined4 *)(param_2 + 0x28);
}

