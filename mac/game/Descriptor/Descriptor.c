// hkImage::Descriptor::Descriptor()  macOS 0x10072e250

void FUN_10072e250(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 0x80000000;
  return;
}

