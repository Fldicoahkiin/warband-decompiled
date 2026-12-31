// FUN_00404340  Windows 0x404340

int FUN_00404340(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*param_2 <= *param_1) {
    iVar1 = *param_2;
  }
  return iVar1;
}

