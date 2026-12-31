// std::vector<rglString, std::allocator<rglString>>::_M_erase(__gnu_cxx::__normal_iterator<rglString*, std::vector<rglString, std::allocator<rglString>>>)  Windows 0x45c950

void __thiscall FUN_0045c950(uint param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint local_4;
  
  local_4 = param_1 & 0xffffff00;
  FUN_0043af40(param_3 + 0x90,*(undefined4 *)(param_1 + 8),param_3,param_3,param_3,local_4);
  iVar1 = *(int *)(param_1 + 8);
  for (iVar2 = iVar1 + -0x90; iVar2 != iVar1; iVar2 = iVar2 + 0x90) {
    FUN_00452ed0();
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x90;
  *param_2 = param_3;
  return;
}

