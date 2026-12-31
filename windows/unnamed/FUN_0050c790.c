// FUN_0050c790  Windows 0x50c790

void __thiscall FUN_0050c790(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar2 = iVar1 >> 0x1f;
  if (iVar1 / 0x2108 + iVar2 == iVar2) {
    iVar2 = 0;
  }
  else {
    iVar2 = (param_3 - *(int *)(param_1 + 4)) / 0x2108;
  }
  FUN_0050bb40(param_3,1,param_4);
  *param_2 = iVar2 * 0x2108 + *(int *)(param_1 + 4);
  return;
}

