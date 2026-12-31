// FUN_100948c10  macOS 0x100948c10

void FUN_100948c10(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  *(undefined4 *)(param_1 + 0x60) = 2;
  uVar1 = DAT_101843da0;
  *(undefined8 *)(param_1 + 0x68) = DAT_101843da0;
  *(undefined4 *)(param_1 + 0x70) = 2;
  *(undefined8 *)(param_1 + 0x78) = uVar1;
  *(undefined4 *)(param_1 + 0xb8) = 2;
  *(undefined8 *)(param_1 + 0xc0) = uVar1;
  *(undefined4 *)(param_1 + 200) = 2;
  *(undefined8 *)(param_1 + 0xd0) = uVar1;
  *(undefined4 *)(param_1 + 0xe0) = 2;
  *(undefined8 *)(param_1 + 0xe8) = uVar1;
  *(undefined4 *)(param_1 + 0xf0) = 2;
  *(undefined8 *)(param_1 + 0xf8) = uVar1;
  lVar2 = -0x6000;
  do {
    *(undefined8 *)(param_1 + 0x8128 + lVar2) = 0;
    lVar2 = lVar2 + 0x18;
  } while (lVar2 != 0);
  *(undefined4 *)(param_1 + 0x8168) = 2;
  *(undefined8 *)(param_1 + 0x8170) = uVar1;
  *(undefined4 *)(param_1 + 0x8178) = 2;
  *(undefined8 *)(param_1 + 0x8180) = uVar1;
  lVar2 = 0;
  *(undefined8 *)(param_1 + 0x81f0) = 0;
  *(undefined8 *)(param_1 + 0x81e8) = 0;
  *(undefined8 *)(param_1 + 0x81e0) = 0;
  *(undefined8 *)(param_1 + 0x81d8) = 0;
  *(undefined8 *)(param_1 + 0x81d0) = 0;
  *(undefined8 *)(param_1 + 0x81c8) = 0;
  do {
    *(undefined8 *)(param_1 + 0x8250 + lVar2) = 0;
    *(undefined1 *)(param_1 + 0x8230 + lVar2) = 0;
    lVar2 = lVar2 + 0x38;
  } while (lVar2 != 0x380);
  *(undefined4 *)(param_1 + 0x85a0) = 0;
  lVar2 = 0;
  do {
    *(undefined8 *)(param_1 + 0x8250 + lVar2) = 0;
    *(undefined1 *)(param_1 + 0x8230 + lVar2) = 0;
    lVar2 = lVar2 + 0x38;
  } while (lVar2 != 0x380);
  *(undefined8 *)(param_1 + 0x8134) = 0;
  return;
}

