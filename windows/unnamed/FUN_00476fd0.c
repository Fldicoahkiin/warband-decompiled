// FUN_00476fd0  Windows 0x476fd0

void __thiscall FUN_00476fd0(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar2 = iVar1 >> 0x1f;
  if (iVar1 / 0x600 + iVar2 == iVar2) {
    iVar2 = 0;
  }
  else {
    iVar2 = (param_3 - *(int *)(param_1 + 4)) / 0x600;
  }
  FUN_00476aa0(param_3,1,param_4);
  *param_2 = iVar2 * 0x600 + *(int *)(param_1 + 4);
  return;
}

