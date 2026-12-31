// FUN_00489e80  Windows 0x489e80

void __thiscall FUN_00489e80(int param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = (iVar1 - *(int *)(param_1 + 4)) / 0x38;
  if (uVar2 < param_2) {
    FUN_00489ab0(iVar1,param_2 - uVar2,&param_3);
    return;
  }
  if (param_2 < uVar2) {
    FUN_0047afd0(&param_2,*(int *)(param_1 + 4) + param_2 * 0x38,iVar1);
  }
  return;
}

