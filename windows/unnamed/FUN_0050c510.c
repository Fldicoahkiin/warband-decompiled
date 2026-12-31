// FUN_0050c510  Windows 0x50c510

void __thiscall FUN_0050c510(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar2 = iVar1 >> 0x1f;
  if (iVar1 / 6 + iVar2 == iVar2) {
    iVar2 = 0;
  }
  else {
    iVar2 = (param_3 - *(int *)(param_1 + 4)) / 6;
  }
  FUN_00407d40(param_3,1,param_4);
  *param_2 = *(int *)(param_1 + 4) + iVar2 * 6;
  return;
}

