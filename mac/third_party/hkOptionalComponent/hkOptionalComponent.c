// hkOptionalComponent::hkOptionalComponent(char const*, void (*)())  macOS 0x1007f12c0

void FUN_1007f12c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  *param_1 = DAT_101459c40;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  DAT_101459c40 = param_1;
  return;
}

