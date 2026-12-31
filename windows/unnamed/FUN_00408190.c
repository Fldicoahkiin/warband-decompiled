// FUN_00408190  Windows 0x408190

void __thiscall FUN_00408190(int param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = (iVar1 - *(int *)(param_1 + 4)) / 0x48;
  if (uVar2 < param_2) {
    FUN_004077c0(iVar1,param_2 - uVar2,&param_3);
    return;
  }
  if (param_2 < uVar2) {
    FUN_00407390(&param_2,*(int *)(param_1 + 4) + param_2 * 0x48,iVar1);
  }
  return;
}

