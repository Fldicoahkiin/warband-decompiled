// hkpCylinderShape::presetPerpendicularVector()  macOS 0x1008aa4f0

void FUN_1008aa4f0(long param_1)

{
  ulong uVar1;
  float fVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 local_18 [24];
  
  fVar4 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x30);
  fVar7 = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x34);
  fVar8 = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x38);
  fVar5 = fVar8 * fVar8 + fVar7 * fVar7 + fVar4 * fVar4;
  fVar2 = 0.0;
  fVar6 = 0.0;
  if (0.0 < fVar5) {
    fVar6 = fVar5 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
    fVar6 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
  }
  fVar4 = fVar6 * fVar4;
  fVar7 = fVar6 * fVar7;
  fVar6 = fVar6 * fVar8;
  fVar8 = ABS(fVar4);
  fVar9 = ABS(fVar7);
  fVar5 = fVar9;
  if (fVar8 <= fVar9) {
    fVar5 = fVar8;
  }
  uVar1 = (ulong)(fVar9 < fVar8) ^ 1;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  uVar3 = 2;
  if (ABS(fVar6) < fVar5) {
    uVar3 = (ulong)(fVar9 < fVar8);
  }
  *(undefined4 *)(param_1 + 0x50 + uVar1 * 4) = *(undefined4 *)(uVar3 * 4 | (ulong)local_18);
  *(uint *)(param_1 + 0x50 + uVar3 * 4) = *(uint *)(uVar1 << 2 | (ulong)local_18) ^ 0x80000000;
  fVar5 = *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) +
          *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54) +
          *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50);
  if (0.0 < fVar5) {
    fVar8 = fVar5 * 0.5;
    fVar2 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar8 * fVar2;
    fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar8 * fVar2;
    fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar8 * fVar2;
  }
  fVar5 = fVar2 * *(float *)(param_1 + 0x50);
  fVar8 = fVar2 * *(float *)(param_1 + 0x54);
  fVar9 = fVar2 * *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 0x50) = fVar5;
  *(float *)(param_1 + 0x54) = fVar8;
  *(float *)(param_1 + 0x58) = fVar9;
  *(float *)(param_1 + 0x5c) = fVar2 * *(float *)(param_1 + 0x5c);
  *(float *)(param_1 + 0x60) = fVar7 * fVar9 - fVar6 * fVar8;
  *(float *)(param_1 + 100) = fVar6 * fVar5 - fVar9 * fVar4;
  *(float *)(param_1 + 0x68) = fVar8 * fVar4 - fVar5 * fVar7;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}

