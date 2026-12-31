// FUN_1008e40b0  macOS 0x1008e40b0

void FUN_1008e40b0(long param_1)

{
  long lVar1;
  long lVar2;
  
  *(undefined4 *)(param_1 + 0xfdb2b4) = 0;
  lVar2 = 0x158;
  do {
    FUN_100909b1e(param_1 + lVar2);
    lVar2 = lVar2 + 0x103c8;
  } while (lVar2 != 0xfdb2a8);
  *(undefined8 *)(param_1 + 0xf4) = 0;
  lVar2 = -0x50;
  do {
    *(undefined4 *)(param_1 + 0x164 + lVar2) = 0xffffffff;
    *(undefined8 *)(param_1 + 0x15c + lVar2) = 0;
    *(undefined8 *)(param_1 + 0x154 + lVar2) = 0;
    lVar2 = lVar2 + 0x14;
  } while (lVar2 != 0);
  lVar2 = -0x30;
  do {
    lVar1 = *(long *)(param_1 + 0xfdb330 + lVar2);
    if (*(long *)(param_1 + 0xfdb338 + lVar2) != lVar1) {
      *(long *)(param_1 + 0xfdb338 + lVar2) = lVar1;
    }
    lVar1 = *(long *)(param_1 + 0xfdb360 + lVar2);
    if (*(long *)(param_1 + 0xfdb368 + lVar2) != lVar1) {
      *(long *)(param_1 + 0xfdb368 + lVar2) = lVar1;
    }
    lVar2 = lVar2 + 0x18;
  } while (lVar2 != 0);
  *(undefined4 *)(param_1 + 0xfdb5c0) = 0xffdc;
  *(undefined4 *)(param_1 + 0xfdb5d8) = 0;
  *(undefined8 *)(param_1 + 0xfdb648) = *(undefined8 *)(param_1 + 0xfdb640);
  *(undefined8 *)(param_1 + 0xfdb660) = *(undefined8 *)(param_1 + 0xfdb658);
  *(undefined8 *)(param_1 + 0xfdb678) = *(undefined8 *)(param_1 + 0xfdb670);
  *(undefined8 *)(param_1 + 0xfdb690) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0xfdb2d4) = 0xbf800000bf800000;
  *(undefined8 *)(param_1 + 0xfdb2e8) = (&DAT_101843d90)[*(int *)(param_1 + 0xfdb2e0)];
  *(undefined8 *)(param_1 + 0xfdb2f8) = (&DAT_101843d90)[*(int *)(param_1 + 0xfdb2f0)];
  *(undefined1 *)(param_1 + 0xfdb748) = 0;
  *(undefined8 *)(param_1 + 0xfdb6a8) = 0;
  *(undefined8 *)(param_1 + 0xfdb6a0) = 0xffffffffffffffff;
  return;
}

