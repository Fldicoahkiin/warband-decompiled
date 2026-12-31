// FUN_0046ed70  Windows 0x46ed70

void FUN_0046ed70(void *param_1,void *param_2,void *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x10b8)) {
    _memcpy(param_1,param_3,0x10b8);
  }
  return;
}

