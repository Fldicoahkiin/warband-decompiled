// FUN_10080c880  macOS 0x10080c880

bool FUN_10080c880(long param_1,int param_2,int param_3)

{
  off_t oVar1;
  
  oVar1 = _lseek(*(int *)(param_1 + 0xc),(long)param_2,param_3);
  return oVar1 == -1;
}

