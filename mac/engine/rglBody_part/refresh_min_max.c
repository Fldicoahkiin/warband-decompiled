// rglBody_part::refresh_min_max()  macOS 0x10090c084

void FUN_10090c084(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_3 + 0x68))();
  param_3[6] = lVar1;
  param_3[7] = param_2;
  lVar1 = (**(code **)(*param_3 + 0x70))(param_3);
  param_3[8] = lVar1;
  param_3[9] = param_2;
  return;
}

