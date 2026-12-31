// FUN_100435490  macOS 0x100435490

/* WARNING: Removing unreachable block (ram,0x0001004355b0) */

void FUN_100435490(float *param_1,float *param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 local_18 [24];
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar8 = fVar2 * param_2[2] - fVar3 * param_2[1];
  fVar7 = fVar3 * *param_2 - param_2[2] * fVar1;
  fVar11 = param_2[1] * fVar1 - *param_2 * fVar2;
  fVar9 = fVar11 * fVar11 + fVar7 * fVar7 + fVar8 * fVar8;
  if (1.4210855e-14 <= fVar9) {
    fVar10 = 0.0;
    if (0.0 < fVar9) {
      fVar10 = fVar9 * 0.5;
      fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
      fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar10 * fVar9;
      fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar10 * fVar9;
      fVar10 = fVar9 * 1.5 - fVar9 * fVar9 * fVar10 * fVar9;
    }
    fVar8 = fVar8 * fVar10;
    fVar7 = fVar7 * fVar10;
    fVar11 = fVar11 * fVar10;
    uVar4 = *(undefined8 *)(param_1 + 2);
    *param_3 = *(undefined8 *)param_1;
    param_3[1] = uVar4;
    *(float *)(param_3 + 2) = fVar3 * fVar7 - fVar2 * fVar11;
    *(float *)((long)param_3 + 0x14) = fVar11 * fVar1 - fVar3 * fVar8;
    *(float *)(param_3 + 3) = fVar2 * fVar8 - fVar1 * fVar7;
    *(undefined4 *)((long)param_3 + 0x1c) = 0;
    *(float *)(param_3 + 4) = fVar8;
    *(float *)((long)param_3 + 0x24) = fVar7;
    *(float *)(param_3 + 5) = fVar11;
    *(float *)((long)param_3 + 0x2c) = fVar10 * 0.0;
    return;
  }
  fVar8 = ABS(fVar1);
  fVar11 = ABS(fVar2);
  fVar7 = fVar11;
  if (fVar8 <= fVar11) {
    fVar7 = fVar8;
  }
  uVar5 = (ulong)(fVar11 < fVar8) ^ 1;
  uVar6 = 2;
  if (ABS(fVar3) < fVar7) {
    uVar6 = (ulong)(fVar11 < fVar8);
  }
  *(float *)(uVar5 * 4 | (ulong)local_18) = param_1[uVar6];
  *(float *)(uVar6 << 2 | (ulong)local_18) = -param_1[uVar5];
  uVar4 = *(undefined8 *)(param_1 + 2);
  *param_3 = *(undefined8 *)param_1;
  param_3[1] = uVar4;
  param_3[2] = 0;
  param_3[3] = 0;
  *(float *)(param_3 + 4) = fVar2 * 0.0 - fVar3 * 0.0;
  *(float *)((long)param_3 + 0x24) = fVar3 * 0.0 - fVar1 * 0.0;
  *(float *)(param_3 + 5) = fVar1 * 0.0 - fVar2 * 0.0;
  *(undefined4 *)((long)param_3 + 0x2c) = 0;
  return;
}

