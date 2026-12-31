// std::vector<rglString, std::allocator<rglString>>::insert(__gnu_cxx::__normal_iterator<rglString const*, std::vector<rglString, std::allocator<rglString>>>, rglString const&)  Windows 0x43fb20

void __thiscall FUN_0043fb20(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar2 = iVar1 >> 0x1f;
  if (iVar1 / 0x90 + iVar2 == iVar2) {
    iVar2 = 0;
  }
  else {
    iVar2 = (param_3 - *(int *)(param_1 + 4)) / 0x90;
  }
  FUN_0043f080(param_3,1,param_4);
  *param_2 = iVar2 * 0x90 + *(int *)(param_1 + 4);
  return;
}

