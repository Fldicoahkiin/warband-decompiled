// FUN_005cf230  Windows 0x5cf230

void __thiscall FUN_005cf230(int param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = (iVar1 - *(int *)(param_1 + 4)) / 0x168;
  if (uVar2 < param_2) {
    FUN_005c01e0(iVar1,param_2 - uVar2,&param_3);
    FUN_00596f40();
    return;
  }
  if (param_2 < uVar2) {
    FUN_005bbfa0(&param_2,param_2 * 0x168 + *(int *)(param_1 + 4),iVar1);
  }
  FUN_00596f40();
  return;
}

