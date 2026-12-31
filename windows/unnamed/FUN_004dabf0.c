// FUN_004dabf0  Windows 0x4dabf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004dabf0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined1 auStack_30 [32];
  undefined4 uStack_10;
  undefined8 uStack_8;
  
  DAT_008b7f90 = 0;
  DAT_008b7f94 = 0;
  *(undefined4 *)(param_1 + 0x5a10) = 0;
  if (*(int *)(param_1 + 0x30) != 1) {
    *(undefined4 *)(param_1 + 0x5a14) = 0;
    return;
  }
  fVar1 = *(float *)(param_1 + 0x8b8) - *param_2 * 0.002;
  *(float *)(param_1 + 0x8b8) = fVar1;
  if (1.0 < fVar1) {
    *(float *)(param_1 + 0x8b8) = fVar1 - *param_2 * 0.05;
  }
  if (*(float *)(param_1 + 0x8b8) < 0.5) {
    *(undefined4 *)(param_1 + 0x8b8) = 0x3f000000;
  }
  if (*(float *)(param_1 + 0x8a4) < 9.0) {
    *(float *)(param_1 + 0x8a4) = *(float *)(param_1 + 0x8a4) + *param_2;
  }
  if (*(float *)(param_1 + 0x8e0) <
      (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x8d0) * 2] -
                                *(int *)(param_1 + 0x8dc)) -
                                (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x8d0) * 2] <
                                      *(uint *)(param_1 + 0x8d8)),
                                (&DAT_008b84c8)[*(int *)(param_1 + 0x8d0) * 2] -
                                *(uint *)(param_1 + 0x8d8)) / (float10)100000.0)) {
    *(undefined4 *)(param_1 + 0x8d8) = (&DAT_008b84c8)[*(int *)(param_1 + 0x8d0) * 2];
    *(undefined4 *)(param_1 + 0x8dc) = (&DAT_008b84cc)[*(int *)(param_1 + 0x8d0) * 2];
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    fVar1 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    *(float *)(param_1 + 0x8e0) = fVar1 + fVar1 + 5.0;
    FUN_004d9790();
  }
  if (*(float *)(param_1 + 0x910) <
      (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x918) * 2] -
                                *(int *)(param_1 + 0x924)) -
                                (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x918) * 2] <
                                      *(uint *)(param_1 + 0x920)),
                                (&DAT_008b84c8)[*(int *)(param_1 + 0x918) * 2] -
                                *(uint *)(param_1 + 0x920)) / (float10)100000.0)) {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    *(uint *)(param_1 + 24000) = DAT_0085f3a0 >> 0x10 & 0x7fff;
    FUN_004d5490();
    *(undefined4 *)(param_1 + 0x920) = (&DAT_008b84c8)[*(int *)(param_1 + 0x918) * 2];
    *(undefined4 *)(param_1 + 0x924) = (&DAT_008b84cc)[*(int *)(param_1 + 0x918) * 2];
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    *(float *)(param_1 + 0x910) =
         ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.5) * _DAT_00860c90;
  }
  fVar1 = (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x928) * 2] -
                                    *(int *)(param_1 + 0x934)) -
                                    (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x928) * 2] <
                                          *(uint *)(param_1 + 0x930)),
                                    (&DAT_008b84c8)[*(int *)(param_1 + 0x928) * 2] -
                                    *(uint *)(param_1 + 0x930)) / (float10)100000.0);
  fVar2 = *(float *)(param_1 + 0x938);
  if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
    FUN_004bef20();
    DAT_008b7f98 = *(undefined4 *)(param_1 + 0x5a1c);
    *(undefined4 *)(param_1 + 0x5a10) = 0;
    *(undefined4 *)(param_1 + 0x5a14) = 0;
    *(undefined4 *)(param_1 + 0x5a1c) = 0;
    FUN_004c5e90();
    *(undefined4 *)(param_1 + 0x930) = (&DAT_008b84c8)[*(int *)(param_1 + 0x928) * 2];
    *(undefined4 *)(param_1 + 0x934) = (&DAT_008b84cc)[*(int *)(param_1 + 0x928) * 2];
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    uStack_10 = *(undefined4 *)(param_1 + 0x5a1c);
    *(float *)(param_1 + 0x938) =
         ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.03 +
         (float)DAT_00861928 * 0.02 +
         0.2 / (float)(*(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2c8 +
                               *(int *)(DAT_008b82a0 + 0x140f0)) + 10) + 0.05;
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    uStack_8 = FUN_006248a6();
    *(uint *)(param_1 + 0x5a14) = *(uint *)(param_1 + 0x5a14) | DAT_008b7f90;
    *(uint *)(param_1 + 0x5a10) = *(uint *)(param_1 + 0x5a10) | DAT_008b7f94;
    FUN_00456730(auStack_30);
  }
  return;
}

