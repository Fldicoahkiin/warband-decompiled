// FUN_0046ed30  Windows 0x46ed30

void * FUN_0046ed30(void *param_1,void *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    _memcpy(param_3,param_1,0x10b8);
    param_1 = (void *)((int)param_1 + 0x10b8);
    param_3 = (void *)((int)param_3 + 0x10b8);
  } while (param_1 != param_2);
  return param_3;
}

