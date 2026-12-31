// FUN_1009119ce  macOS 0x1009119ce

void * FUN_1009119ce(long param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  
  if ((*param_2 < 0) || (*(int *)(param_1 + 8) <= *param_2)) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = operator_new(0x1d0);
    FUN_100911afc(pvVar1,param_4);
    FUN_100911b50(param_1,pvVar1,*param_2,param_3);
  }
  return pvVar1;
}

