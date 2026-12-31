// Item_kind::Item_kind()  macOS 0x1009dfdb0

void FUN_1009dfdb0(undefined4 *param_1)

{
  long lVar1;
  
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  *(undefined4 **)(param_1 + 0x28) = param_1 + 0x2c;
  *(undefined8 *)(param_1 + 0x2a) = 0x80;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x26] = 0;
  *(undefined4 **)(param_1 + 0x4e) = param_1 + 0x52;
  *(undefined8 *)(param_1 + 0x50) = 0x80;
  *(undefined1 *)(param_1 + 0x52) = 0;
  param_1[0x4c] = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x86) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  lVar1 = 0x2c8;
  do {
    *(long *)((long)param_1 + lVar1 + -0x10) = (long)param_1 + lVar1;
    *(undefined8 *)((long)param_1 + lVar1 + -8) = 0x80;
    *(undefined1 *)((long)param_1 + lVar1) = 0;
    *(undefined4 *)((long)param_1 + lVar1 + -0x18) = 0;
    lVar1 = lVar1 + 0xa0;
  } while (lVar1 != 0xcc8);
  param_1[0x344] = 0;
  *(undefined8 *)(param_1 + 0x346) = 0;
  param_1[0x348] = 0;
  *(undefined8 *)(param_1 + 0x8a) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x32c) = 0;
  param_1[0x330] = 10;
  *(undefined8 *)(param_1 + 0x332) = 0;
  *(undefined8 *)(param_1 + 0x340) = 0x643f800000;
  param_1[0x342] = 0x3f800000;
  param_1[0x82] = 0;
  *(undefined8 *)(param_1 + 0x86) = 0;
  *(undefined8 *)(param_1 + 0xaa) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xa6) = 0;
  *(undefined8 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0xa2) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x9e) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  *(undefined8 *)(param_1 + 0x9a) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x96) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0;
  *(undefined8 *)(param_1 + 0x92) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x8e) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  return;
}

