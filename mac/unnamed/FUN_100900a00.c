// FUN_100900a00  macOS 0x100900a00

long * FUN_100900a00(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_3 + 0x68))();
  param_3[6] = lVar1;
  param_3[7] = param_2;
  return param_3 + 6;
}

