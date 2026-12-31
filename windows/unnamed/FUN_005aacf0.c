// FUN_005aacf0  Windows 0x5aacf0

void __thiscall FUN_005aacf0(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar2 = iVar1 >> 0x1f;
  if (iVar1 / 0x2888 + iVar2 == iVar2) {
    iVar2 = 0;
  }
  else {
    iVar2 = (param_3 - *(int *)(param_1 + 4)) / 0x2888;
  }
  FUN_0059a2e0(param_3,1,param_4);
  *param_2 = iVar2 * 0x2888 + *(int *)(param_1 + 4);
  return;
}

