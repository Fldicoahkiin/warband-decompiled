// FUN_100a92c58  macOS 0x100a92c58

void FUN_100a92c58(long param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  for (fVar1 = *(float *)(param_1 + 0x9454) - *param_2; 3.1415927 < fVar1;
      fVar1 = fVar1 + -6.2831855) {
  }
  for (; fVar1 < -3.1415927; fVar1 = fVar1 + 6.2831855) {
  }
  *(float *)(param_1 + 0x78) = fVar1 + *(float *)(param_1 + 0x78);
  fVar1 = *param_2;
  fVar2 = -314.15927;
  if ((-314.15927 <= fVar1) && (fVar2 = fVar1, 314.15927 < fVar1)) {
    fVar2 = 314.15927;
  }
  fVar4 = (float)DAT_101843da0;
  fVar5 = 0.5 - (fVar4 / 100000.0 - *(float *)(param_1 + 0x946c));
  fVar5 = fVar5 + fVar5;
  fVar1 = 0.0;
  if (0.0 <= fVar5) {
    fVar1 = fVar5;
  }
  fVar5 = ABS(*(float *)(param_1 + 0x9454) - fVar2) * DAT_1012c2688 +
          fVar1 * *(float *)(param_1 + 0x9468);
  fVar1 = 1.0;
  if (fVar5 <= 1.0) {
    fVar1 = fVar5;
  }
  *(float *)(param_1 + 0x9468) = fVar1;
  *(float *)(param_1 + 0x946c) = fVar4 / 100000.0;
  *(float *)(param_1 + 0x9454) = fVar2;
  if (fVar2 < -3.1415927) {
    do {
      fVar2 = fVar2 + 6.2831855;
    } while (fVar2 < -3.1415927);
    *(float *)(param_1 + 0x9454) = fVar2;
  }
  if (3.1415927 < fVar2) {
    do {
      fVar2 = fVar2 + -6.2831855;
    } while (3.1415927 < fVar2);
    *(float *)(param_1 + 0x9454) = fVar2;
  }
  uVar3 = ___sincosf_stret();
  fVar1 = (float)((ulong)uVar3 >> 0x20);
  *(float *)(param_1 + 0x945c) = (float)uVar3 * 0.0 + fVar1;
  *(float *)(param_1 + 0x9458) = fVar1 * 0.0 - (float)uVar3;
  FUN_1009ba11a(param_1 + 0x9458);
  return;
}

