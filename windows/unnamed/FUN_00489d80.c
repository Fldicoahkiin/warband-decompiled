// FUN_00489d80  Windows 0x489d80

void __thiscall FUN_00489d80(int param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = iVar1 - *(int *)(param_1 + 4) >> 2;
  if (uVar2 < param_2) {
    FUN_00438900(iVar1,param_2 - uVar2,&param_3);
    return;
  }
  if (param_2 < uVar2) {
    FUN_0041b100(&param_2,*(int *)(param_1 + 4) + param_2 * 4,iVar1);
  }
  return;
}

