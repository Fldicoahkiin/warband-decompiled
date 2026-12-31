// FUN_00415e90  Windows 0x415e90

void __thiscall FUN_00415e90(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 local_10 [16];
  
  iVar1 = *(int *)(param_1 + 8);
  uVar4 = iVar1 - *(int *)(param_1 + 4) >> 4;
  if (uVar4 < param_2) {
    FUN_004157c0(iVar1,param_2 - uVar4,local_10);
    return;
  }
  if ((param_2 < uVar4) && (iVar2 = param_2 * 0x10 + *(int *)(param_1 + 4), iVar2 != iVar1)) {
    uVar3 = FUN_00415390(iVar1,iVar1,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  return;
}

