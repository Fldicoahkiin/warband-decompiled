// void std::vector<rglVec3, std::allocator<rglVec3>>::emplace_back<rglVec3>(rglVec3&&)  Windows 0x42ab90

void __thiscall FUN_0042ab90(uint param_1,undefined4 param_2)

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
    uVar3 = *(int *)(param_1 + 0xc) - iVar1 >> 4;
  }
  iVar2 = *(int *)(param_1 + 8);
  if ((uint)(iVar2 - iVar1 >> 4) < uVar3) {
    local_4 = param_1 & 0xffffff00;
    FUN_004155e0(iVar2,1,param_2,param_1,param_2,local_4);
    *(int *)(param_1 + 8) = iVar2 + 0x10;
    return;
  }
  FUN_004157c0(iVar2,1,param_2);
  return;
}

