// Party_template::~Party_template()  macOS 0x1009ed01e

void FUN_1009ed01e(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = param_1[1];
  while (param_1[2] != lVar1) {
    param_1[2] = param_1[2] + -0x478;
    FUN_1009ec126();
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}

