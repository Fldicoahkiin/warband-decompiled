// FUN_100947cba  macOS 0x100947cba

void FUN_100947cba(undefined4 *param_1)

{
  long lVar1;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 10) = 0x4089999a00000000;
  param_1[0xe] = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2c) = 0x140000000a;
  *(undefined8 *)(param_1 + 0x2a) = 0x3f8000000000000d;
  *(undefined8 *)(param_1 + 2) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x31) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0xc) = 0xffffffff4089999a;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x11) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x2e] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  lVar1 = -8;
  do {
    *(undefined4 *)((long)param_1 + lVar1 + 0xd4) = 0;
    *(undefined4 *)((long)param_1 + lVar1 + 0xdc) = 0;
    lVar1 = lVar1 + 4;
  } while (lVar1 != 0);
  *(undefined8 *)(param_1 + 0x14) = 0;
  param_1[0x33] = 0x3f800000;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  return;
}

