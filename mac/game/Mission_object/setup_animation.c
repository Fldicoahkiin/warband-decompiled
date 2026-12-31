// Mission_object::setup_animation(rglMatrix_frame const&, float const&, int const&, float const&)  macOS 0x100a1284e

void FUN_100a1284e(long param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4,
                  float *param_5)

{
  undefined8 uVar1;
  float fVar2;
  undefined4 uVar3;
  
  FUN_100a21048(0);
  if (-1 < *(int *)(param_1 + 0x16c)) {
    fVar2 = (float)((&DAT_101843d90)[*(int *)(param_1 + 0x178)] - *(long *)(param_1 + 0x180)) /
            100000.0;
    if (fVar2 < *(float *)(param_1 + 0x170)) {
      fVar2 = (fVar2 / *(float *)(param_1 + 0x170)) * *(float *)(param_1 + 0x18c);
      *(float *)(param_1 + 0x198) = *(float *)(param_1 + 0x19c) + fVar2;
      *(float *)(param_1 + 400) = fVar2 + *(float *)(param_1 + 400);
    }
  }
  if ((*param_5 != 0.0) || (NAN(*param_5))) {
    *(undefined1 *)(param_1 + 0x194) = 1;
    uVar3 = *(undefined4 *)(param_1 + 0x198);
  }
  else {
    *(undefined1 *)(param_1 + 0x194) = 0;
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0x19c) = uVar3;
  *(undefined8 *)(param_1 + 0x154) = *(undefined8 *)(param_1 + 0x54);
  *(undefined8 *)(param_1 + 0x14c) = *(undefined8 *)(param_1 + 0x4c);
  *(undefined8 *)(param_1 + 0x144) = *(undefined8 *)(param_1 + 0x44);
  *(undefined8 *)(param_1 + 0x13c) = *(undefined8 *)(param_1 + 0x3c);
  *(undefined8 *)(param_1 + 0x134) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 300) = *(undefined8 *)(param_1 + 0x2c);
  *(undefined8 *)(param_1 + 0x124) = *(undefined8 *)(param_1 + 0x24);
  *(undefined8 *)(param_1 + 0x11c) = *(undefined8 *)(param_1 + 0x1c);
  *(undefined8 *)(param_1 + 0x114) = param_2[7];
  *(undefined8 *)(param_1 + 0x10c) = param_2[6];
  *(undefined8 *)(param_1 + 0x104) = param_2[5];
  *(undefined8 *)(param_1 + 0xfc) = param_2[4];
  *(undefined8 *)(param_1 + 0xf4) = param_2[3];
  *(undefined8 *)(param_1 + 0xec) = param_2[2];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0xe4) = param_2[1];
  *(undefined8 *)(param_1 + 0xdc) = uVar1;
  *(undefined4 *)(param_1 + 0x16c) = *param_4;
  *(undefined4 *)(param_1 + 0x170) = *param_3;
  *(undefined8 *)(param_1 + 0x180) = (&DAT_101843d90)[*(int *)(param_1 + 0x178)];
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(float *)(param_1 + 0x18c) = *param_5;
  return;
}

