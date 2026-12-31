// void std::vector<rglParticle, std::allocator<rglParticle>>::_M_emplace_back_aux<rglParticle const&>(rglParticle const&)  Windows 0x4249e0

void __thiscall FUN_004249e0(uint param_1,undefined4 param_2)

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
    uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 100;
  }
  iVar2 = *(int *)(param_1 + 8);
  if ((uint)((iVar2 - iVar1) / 100) < uVar3) {
    local_4 = param_1 & 0xffffff00;
    FUN_004245d0(iVar2,1,param_2,param_1,param_2,local_4);
    *(int *)(param_1 + 8) = iVar2 + 100;
    return;
  }
  FUN_00424980(&param_2,iVar2,param_2);
  return;
}

