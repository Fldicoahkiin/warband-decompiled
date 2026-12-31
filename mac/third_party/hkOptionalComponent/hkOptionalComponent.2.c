// hkOptionalComponent::hkOptionalComponent(char const*, void**, void*)  macOS 0x1007f12f0

void FUN_1007f12f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = DAT_101459c40;
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[3] = param_3;
  param_1[4] = param_4;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((long)param_1 + 0x29) = 0;
  DAT_101459c40 = param_1;
  return;
}

