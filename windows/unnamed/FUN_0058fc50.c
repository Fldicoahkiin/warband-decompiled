// FUN_0058fc50  Windows 0x58fc50

void __thiscall FUN_0058fc50(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  if (param_3 != *(int **)(param_1 + 4)) {
    *(int *)param_3[1] = *param_3;
    *(int *)(*param_3 + 4) = param_3[1];
    FUN_00624159(param_3);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  *param_2 = iVar1;
  return;
}

