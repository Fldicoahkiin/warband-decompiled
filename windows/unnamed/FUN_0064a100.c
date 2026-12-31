// FUN_0064a100  Windows 0x64a100

int FUN_0064a100(int param_1,int param_2,double param_3,int param_4)

{
  int iVar1;
  
  if ((param_2 == 0) ||
     (*(float *)(param_2 + param_4 * 4) + (float)*(double *)(param_2 + 0x40) < (float)param_3)) {
    param_2 = param_1;
  }
  if (param_2 != 0) {
    while( true ) {
      iVar1 = FUN_0064d2b0(param_2,param_3,param_4);
      if (iVar1 == 0) break;
      param_2 = iVar1;
    }
  }
  return param_2;
}

