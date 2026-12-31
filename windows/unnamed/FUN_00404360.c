// FUN_00404360  Windows 0x404360

int FUN_00404360(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*param_1 <= *param_2) {
    iVar1 = *param_2;
  }
  return iVar1;
}

