// hkPackfileReader::hkPackfileReader()  macOS 0x10059f970

void FUN_10059f970(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100d5bde0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0xffffffff;
  param_1[4] = 0;
  return;
}

