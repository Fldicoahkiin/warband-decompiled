// FUN_1009ecee4  macOS 0x1009ecee4

void FUN_1009ecee4(undefined8 *param_1,long *param_2)

{
  size_t sVar1;
  
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  if (param_2[1] - *param_2 >> 3 != 0) {
    FUN_1009ecf54(param_1);
    sVar1 = param_2[1] - *param_2;
    if (0 < (long)sVar1) {
      _memcpy((void *)param_1[1],(void *)*param_2,sVar1);
      param_1[1] = param_1[1] + sVar1;
    }
  }
  return;
}

