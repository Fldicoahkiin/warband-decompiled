// _hkStabilizedBallSocketChainBuildJacobian  Linux 0x140c7d0

void hkStabilizedBallSocketChainBuildJacobian
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               uint param_5,float *param_6,long param_7,long param_8,undefined8 param_9,
               float *param_10,long *param_11)

{
  undefined1 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar11 = (ulong)(param_5 & 0xffff) + 1;
  puVar1 = (undefined1 *)*param_11;
  *puVar1 = 0x2a;
  *(short *)(puVar1 + 4) = (short)param_5;
  *(uint *)(puVar1 + 8) =
       ((int)lVar11 * 4 - (int)puVar1) + 0xf +
       (int)(puVar1 + lVar11 * 0x10 + (ulong)(param_5 & 0xffff) * 0x40 + 0x30) & 0xfffffff0;
  lVar12 = 0;
  if (-1 < (int)param_5) {
    do {
      *(undefined4 *)(puVar1 + lVar11 * 0x10 + (ulong)(param_5 & 0xffff) * 0x40 + 0x30 + lVar12 * 4)
           = *(undefined4 *)(param_7 + lVar12 * 4);
      lVar12 = lVar12 + 1;
    } while ((int)lVar12 <= (int)param_5);
  }
  *(undefined4 *)(puVar1 + 0x14) = param_3;
  *(undefined4 *)(puVar1 + 0x10) = param_2;
  *(undefined4 *)(puVar1 + 0xc) = param_1;
  fVar15 = param_10[9];
  *(undefined4 *)(puVar1 + 0x18) = param_4;
  *(float *)(puVar1 + 0x1c) = fVar15;
  fVar15 = *param_10;
  fVar13 = fVar15 * *param_6;
  fVar14 = fVar15 * param_6[1];
  fVar15 = fVar15 * param_6[2];
  param_8 = param_8 + (ulong)*(uint *)(param_7 + 4);
  fVar2 = *(float *)(param_8 + 0x44);
  fVar3 = *(float *)(param_8 + 0x48);
  fVar4 = *(float *)(param_8 + 0x4c);
  fVar5 = *(float *)(param_8 + 0x54);
  fVar6 = *(float *)(param_8 + 0x58);
  fVar7 = *(float *)(param_8 + 0x5c);
  fVar8 = *(float *)(param_8 + 100);
  fVar9 = *(float *)(param_8 + 0x68);
  fVar10 = *(float *)(param_8 + 0x6c);
  *(float *)(puVar1 + 0x20) =
       fVar13 * *(float *)(param_8 + 0x40) + fVar14 * *(float *)(param_8 + 0x50) +
       fVar15 * *(float *)(param_8 + 0x60);
  *(float *)(puVar1 + 0x24) = fVar13 * fVar2 + fVar14 * fVar5 + fVar15 * fVar8;
  *(float *)(puVar1 + 0x28) = fVar13 * fVar3 + fVar14 * fVar6 + fVar15 * fVar9;
  *(float *)(puVar1 + 0x2c) = fVar13 * fVar4 + fVar14 * fVar7 + fVar15 * fVar10;
  *param_11 = *param_11 + (ulong)*(uint *)(puVar1 + 8);
  return;
}

