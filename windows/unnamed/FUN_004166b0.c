// FUN_004166b0  Windows 0x4166b0

int FUN_004166b0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 < *param_2) {
    return *param_2;
  }
  if (*param_3 <= iVar1) {
    iVar1 = *param_3 + -1;
  }
  return iVar1;
}

