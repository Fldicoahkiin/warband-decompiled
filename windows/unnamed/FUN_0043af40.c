// FUN_0043af40  Windows 0x43af40

void * FUN_0043af40(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00452fb0(param_3,param_1);
    param_1 = param_1 + 0x24;
    param_3 = (void *)((int)param_3 + 0x90);
  } while (param_1 != param_2);
  return param_3;
}

