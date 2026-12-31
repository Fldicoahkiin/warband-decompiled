// FUN_004081f0  Windows 0x4081f0

void __thiscall FUN_004081f0(int param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = (iVar1 - *(int *)(param_1 + 4)) / 0x18;
  if (uVar2 < param_2) {
    FUN_00407a60(iVar1,param_2 - uVar2,&param_3);
    return;
  }
  if (param_2 < uVar2) {
    FUN_00407430(&param_2,*(int *)(param_1 + 4) + param_2 * 0x18,iVar1);
  }
  return;
}

