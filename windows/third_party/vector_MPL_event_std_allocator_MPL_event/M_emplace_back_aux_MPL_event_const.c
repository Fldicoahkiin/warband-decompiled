// void std::vector<MPL_event, std::allocator<MPL_event>>::_M_emplace_back_aux<MPL_event const&>(MPL_event const&)  Windows 0x4772a0

void __thiscall FUN_004772a0(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0x228;
  }
  iVar2 = *(int *)(param_1 + 8);
  if ((uint)((iVar2 - iVar1) / 0x228) < uVar3) {
    local_4 = param_1 & 0xffffff00;
    FUN_004751a0(iVar2,1,param_2,param_1,param_2,local_4);
    *(int *)(param_1 + 8) = iVar2 + 0x228;
    return;
  }
  FUN_00476e40(&param_2,iVar2,param_2);
  return;
}

