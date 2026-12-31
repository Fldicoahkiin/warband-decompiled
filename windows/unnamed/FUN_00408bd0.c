// FUN_00408bd0  Windows 0x408bd0

void __thiscall FUN_00408bd0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_8;
  undefined2 local_4;
  
  iVar1 = *(int *)(param_1 + 8);
  local_8 = 0;
  local_4 = 0;
  uVar2 = (iVar1 - *(int *)(param_1 + 4)) / 6;
  if (uVar2 < param_2) {
    FUN_00407d40(iVar1,param_2 - uVar2,&local_8);
    return;
  }
  if (param_2 < uVar2) {
    FUN_00407480(&param_2,*(int *)(param_1 + 4) + param_2 * 6,iVar1);
  }
  return;
}

