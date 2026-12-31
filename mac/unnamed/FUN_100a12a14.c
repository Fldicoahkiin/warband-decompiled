// FUN_100a12a14  macOS 0x100a12a14

void FUN_100a12a14(long param_1)

{
  long lVar1;
  float fVar2;
  
  FUN_100a21048(0);
  if (*(char *)(param_1 + 0x194) == '\0') {
    lVar1 = (&DAT_101843d90)[*(int *)(param_1 + 0x178)];
  }
  else {
    lVar1 = (&DAT_101843d90)[*(int *)(param_1 + 0x178)];
    fVar2 = (((float)(lVar1 - *(long *)(param_1 + 0x180)) / 100000.0) / *(float *)(param_1 + 0x170))
            * *(float *)(param_1 + 0x18c);
    *(float *)(param_1 + 0x198) = *(float *)(param_1 + 0x19c) + fVar2;
    *(float *)(param_1 + 400) = fVar2 + *(float *)(param_1 + 400);
  }
  *(undefined8 *)(param_1 + 0x154) = *(undefined8 *)(param_1 + 0x54);
  *(undefined8 *)(param_1 + 0x14c) = *(undefined8 *)(param_1 + 0x4c);
  *(undefined8 *)(param_1 + 0x144) = *(undefined8 *)(param_1 + 0x44);
  *(undefined8 *)(param_1 + 0x13c) = *(undefined8 *)(param_1 + 0x3c);
  *(undefined8 *)(param_1 + 0x134) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 300) = *(undefined8 *)(param_1 + 0x2c);
  *(undefined8 *)(param_1 + 0x124) = *(undefined8 *)(param_1 + 0x24);
  *(undefined8 *)(param_1 + 0x11c) = *(undefined8 *)(param_1 + 0x1c);
  *(undefined8 *)(param_1 + 0xdc) = *(undefined8 *)(param_1 + 0x1c);
  *(undefined8 *)(param_1 + 0xe4) = *(undefined8 *)(param_1 + 0x24);
  *(undefined8 *)(param_1 + 0xec) = *(undefined8 *)(param_1 + 0x2c);
  *(undefined8 *)(param_1 + 0xf4) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0xfc) = *(undefined8 *)(param_1 + 0x3c);
  *(undefined8 *)(param_1 + 0x104) = *(undefined8 *)(param_1 + 0x44);
  *(undefined8 *)(param_1 + 0x10c) = *(undefined8 *)(param_1 + 0x4c);
  *(undefined8 *)(param_1 + 0x114) = *(undefined8 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x16c) = 0xffffffff;
  *(long *)(param_1 + 0x180) = lVar1;
  *(undefined4 *)(param_1 + 0x188) = 0;
  return;
}

