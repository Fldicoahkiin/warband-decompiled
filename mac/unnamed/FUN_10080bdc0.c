// FUN_10080bdc0  macOS 0x10080bdc0

long FUN_10080bdc0(long param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = FUN_10080bdf0(*(long **)(param_1 + 0x10));
  *param_2 = fVar1;
  return param_1;
}

