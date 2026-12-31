// FUN_0047cf40  Windows 0x47cf40

void __thiscall FUN_0047cf40(uint param_1,undefined4 param_2)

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
    uVar3 = *(int *)(param_1 + 0xc) - iVar1 >> 8;
  }
  iVar2 = *(int *)(param_1 + 8);
  if ((uint)(iVar2 - iVar1 >> 8) < uVar3) {
    local_4 = param_1 & 0xffffff00;
    FUN_0047c800(iVar2,1,param_2,param_1,param_2,local_4);
    *(int *)(param_1 + 8) = iVar2 + 0x100;
    return;
  }
  FUN_0047cc90(iVar2,1,param_2);
  return;
}

