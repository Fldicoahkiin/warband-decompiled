// FUN_004755f0  Windows 0x4755f0

void FUN_004755f0(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x842) {
    (**(code **)*param_1)(0);
  }
  return;
}

