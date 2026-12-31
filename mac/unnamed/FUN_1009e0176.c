// FUN_1009e0176  macOS 0x1009e0176

void FUN_1009e0176(undefined1 *param_1)

{
  long lVar1;
  
  *(undefined1 **)(param_1 + 0x10) = param_1 + 0x20;
  *(undefined8 *)(param_1 + 0x18) = 0x80;
  lVar1 = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 **)(param_1 + 0xa8) = param_1 + 0xb8;
  *(undefined8 *)(param_1 + 0xb0) = 0x80;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined1 **)(param_1 + 0x140) = param_1 + 0x150;
  *(undefined8 *)(param_1 + 0x148) = 0x80;
  param_1[0x150] = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined1 **)(param_1 + 0x1d8) = param_1 + 0x1e8;
  *(undefined8 *)(param_1 + 0x1e0) = 0x80;
  param_1[0x1e8] = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  do {
    *(undefined4 *)(param_1 + lVar1 * 8 + 0x2f0) = 0xffffffff;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x60);
  lVar1 = 0;
  do {
    *(undefined1 **)(param_1 + lVar1 + 0x688) = param_1 + lVar1 + 0x698;
    *(undefined8 *)(param_1 + lVar1 + 0x690) = 0x80;
    param_1[lVar1 + 0x698] = 0;
    *(undefined4 *)(param_1 + lVar1 + 0x680) = 0;
    lVar1 = lVar1 + 0x98;
  } while (lVar1 != 0x980);
  param_1[0x1004] = 0;
  *(undefined4 *)(param_1 + 0x1000) = 0xffffffff;
  lVar1 = 0;
  do {
    *(undefined8 *)(param_1 + lVar1 * 8 + 0x1008) = 0xffffffff;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 10);
  *(undefined8 *)(param_1 + 0x1068) = 0;
  *(undefined8 *)(param_1 + 0x1060) = 0;
  *(undefined8 *)(param_1 + 0x1058) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x27c) = 0;
  *(undefined8 *)(param_1 + 0x5f0) = 0xffffffff00000000;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x2dc) = 0;
  *(undefined8 *)(param_1 + 0x2e4) = 0x100000000;
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  return;
}

