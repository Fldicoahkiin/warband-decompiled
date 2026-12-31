// FUN_10089ca00  macOS 0x10089ca00

void FUN_10089ca00(long param_1,float *param_2,float *param_3)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar7 = fVar4 * *(float *)(param_1 + 0x28) +
          fVar3 * *(float *)(param_1 + 0x24) + fVar2 * *(float *)(param_1 + 0x20);
  fVar8 = fVar4 * *(float *)(param_1 + 0x38) +
          fVar3 * *(float *)(param_1 + 0x34) + fVar2 * *(float *)(param_1 + 0x30);
  uVar6 = 2;
  if (fVar4 * *(float *)(param_1 + 0x48) +
      fVar3 * *(float *)(param_1 + 0x44) + fVar2 * *(float *)(param_1 + 0x40) <
      (float)(~-(uint)(fVar8 < fVar7) & (uint)fVar8 | -(uint)(fVar8 < fVar7) & (uint)fVar7)) {
    uVar6 = (uint)(fVar7 <= fVar8);
  }
  puVar1 = (undefined8 *)((ulong)uVar6 * 0x10 + 0x20 + param_1);
  uVar5 = puVar1[1];
  *(undefined8 *)param_3 = *puVar1;
  *(undefined8 *)(param_3 + 2) = uVar5;
  if (0.0 < param_2[2] * *(float *)(param_1 + 0x58) +
            param_2[1] * *(float *)(param_1 + 0x54) + *param_2 * *(float *)(param_1 + 0x50)) {
    uVar6 = uVar6 + 3;
    *param_3 = *(float *)(param_1 + 0x50) + *param_3;
    param_3[1] = param_3[1] + *(float *)(param_1 + 0x54);
    param_3[2] = param_3[2] + *(float *)(param_1 + 0x58);
    param_3[3] = param_3[3] + *(float *)(param_1 + 0x5c);
  }
  param_3[3] = (float)(uVar6 | 0x3f000000);
  return;
}

