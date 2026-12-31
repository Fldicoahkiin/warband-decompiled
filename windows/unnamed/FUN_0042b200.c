// FUN_0042b200  Windows 0x42b200

void __thiscall FUN_0042b200(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar2 = iVar1 >> 0x1f;
  if (iVar1 / 0x30 + iVar2 == iVar2) {
    iVar2 = 0;
  }
  else {
    iVar2 = (param_3 - *(int *)(param_1 + 4)) / 0x30;
  }
  FUN_0042aee0(param_3,1,param_4);
  *param_2 = iVar2 * 0x30 + *(int *)(param_1 + 4);
  return;
}

