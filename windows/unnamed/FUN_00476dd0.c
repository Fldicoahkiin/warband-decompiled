// FUN_00476dd0  Windows 0x476dd0

void __thiscall FUN_00476dd0(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar2 = iVar1 >> 0x1f;
  if (iVar1 / 0x10b8 + iVar2 == iVar2) {
    iVar2 = 0;
  }
  else {
    iVar2 = (param_3 - *(int *)(param_1 + 4)) / 0x10b8;
  }
  FUN_004762f0(param_3,1,param_4);
  *param_2 = iVar2 * 0x10b8 + *(int *)(param_1 + 4);
  return;
}

