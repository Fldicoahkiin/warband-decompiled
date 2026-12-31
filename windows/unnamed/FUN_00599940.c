// FUN_00599940  Windows 0x599940

void __thiscall FUN_00599940(int param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = (iVar1 - *(int *)(param_1 + 4)) / 0x5c;
  if (uVar2 < param_2) {
    FUN_0055e180(iVar1,param_2 - uVar2,&param_3);
    return;
  }
  if (param_2 < uVar2) {
    FUN_00597260(&param_2,param_2 * 0x5c + *(int *)(param_1 + 4),iVar1);
  }
  return;
}

