// FUN_00572fe0  Windows 0x572fe0

void __thiscall FUN_00572fe0(int param_1,int *param_2,int *param_3,float *param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 < 1) {
    *param_2 = -1;
    *param_3 = -1;
    return;
  }
  iVar1 = iVar3 + -1;
  iVar2 = 0;
  if (0 < iVar3 + -2) {
    iVar3 = iVar2;
    do {
      iVar2 = iVar1 + iVar3 >> 1;
      if (*param_5 < (float)*(int *)(*(int *)(param_1 + 4) + iVar2 * 4)) {
        iVar1 = iVar2;
        iVar2 = iVar3;
      }
      iVar3 = iVar2;
    } while (iVar2 < iVar1 + -1);
  }
  *param_2 = iVar2;
  *param_3 = iVar1;
  iVar3 = *(int *)(*(int *)(param_1 + 4) + *param_2 * 4);
  *param_4 = (*param_5 - (float)iVar3) /
             (float)(*(int *)(*(int *)(param_1 + 4) + iVar1 * 4) - iVar3);
  return;
}

