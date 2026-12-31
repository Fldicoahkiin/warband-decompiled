// FUN_0046eda0  Windows 0x46eda0

void * FUN_0046eda0(void *param_1,void *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = (void *)((int)param_2 + -0x10b8);
    param_3 = (void *)((int)param_3 + -0x10b8);
    _memcpy(param_3,param_2,0x10b8);
  } while (param_2 != param_1);
  return param_3;
}

