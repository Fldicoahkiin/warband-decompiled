// FUN_00467680  Windows 0x467680

void __thiscall FUN_00467680(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_00466c30(param_2);
    return;
  }
  if (*(int *)(param_3 + 0x10) != param_1) {
    __wassert(L"previous->parent == this",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x199);
  }
  FUN_00466d10(param_2);
  return;
}

