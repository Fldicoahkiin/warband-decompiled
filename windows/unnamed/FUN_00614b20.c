// FUN_00614b20  Windows 0x614b20

void __thiscall FUN_00614b20(int param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = (iVar1 - *(int *)(param_1 + 4)) / 0x2fc;
  if (uVar2 < param_2) {
    FUN_00610a00(iVar1,param_2 - uVar2,&param_3);
    FUN_005bba30();
    return;
  }
  if (param_2 < uVar2) {
    FUN_00604e20(&param_2,param_2 * 0x2fc + *(int *)(param_1 + 4),iVar1);
  }
  FUN_005bba30();
  return;
}

