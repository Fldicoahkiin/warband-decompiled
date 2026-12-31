// FUN_100900a22  macOS 0x100900a22

long * FUN_100900a22(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_3 + 0x70))();
  param_3[8] = lVar1;
  param_3[9] = param_2;
  return param_3 + 8;
}

