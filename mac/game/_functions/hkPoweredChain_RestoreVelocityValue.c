// _hkPoweredChain_RestoreVelocityValue  macOS 0x1008319d0

void FUN_1008319d0(int param_1,int param_2,long *param_3,long param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  float fVar22;
  
  lVar19 = (long)param_1;
  lVar14 = param_3[6];
  uVar20 = (ulong)*(uint *)(param_3[5] + lVar19 * 4);
  uVar21 = (ulong)*(uint *)(param_3[5] + (long)(param_1 + 1) * 4);
  lVar15 = param_3[4];
  lVar18 = (long)(param_1 * 3 + param_2) * 0x20;
  fVar1 = *(float *)(uVar20 + 0x50 + lVar14);
  fVar2 = *(float *)(uVar20 + 0x54 + lVar14);
  fVar3 = *(float *)(uVar20 + 0x58 + lVar14);
  fVar4 = *(float *)(uVar21 + 0x50 + lVar14);
  fVar5 = *(float *)(uVar21 + 0x54 + lVar14);
  fVar6 = *(float *)(uVar21 + 0x58 + lVar14);
  fVar7 = *(float *)(lVar15 + 4 + lVar18);
  fVar8 = *(float *)(lVar15 + 8 + lVar18);
  fVar9 = *(float *)(lVar15 + 0x10 + lVar18);
  fVar10 = *(float *)(lVar15 + 0x14 + lVar18);
  fVar11 = *(float *)(lVar15 + 0x18 + lVar18);
  lVar16 = (long)param_2;
  lVar17 = lVar19 * 0x40 + param_3[8];
  fVar12 = *(float *)(lVar17 + 0x10 + lVar16 * 0x14);
  fVar22 = *(float *)(*param_3 + 0x40) * fVar12;
  fVar13 = *(float *)(lVar17 + 0x14 + lVar16 * 0x14);
  *(float *)(lVar19 * 0x20 + param_4 + 0x10 + lVar16 * 4) =
       fVar12 * *(float *)(lVar15 + 0x1c + lVar18) -
       (fVar13 * ((*(float *)(uVar21 + 0x24 + lVar14) - fVar5) * fVar10 +
                 (*(float *)(uVar20 + 0x24 + lVar14) - fVar2) * fVar7) +
        fVar22 * (fVar5 * fVar10 + fVar2 * fVar7) +
        fVar13 * ((*(float *)(uVar21 + 0x20 + lVar14) - fVar4) * fVar9 +
                 (*(float *)(uVar20 + 0x20 + lVar14) - fVar1) * *(float *)(lVar15 + lVar18)) +
        fVar22 * (fVar4 * fVar9 + fVar1 * *(float *)(lVar15 + lVar18)) +
       fVar13 * ((*(float *)(uVar21 + 0x28 + lVar14) - fVar6) * fVar11 +
                (*(float *)(uVar20 + 0x28 + lVar14) - fVar3) * fVar8) +
       fVar22 * (fVar6 * fVar11 + fVar3 * fVar8));
  return;
}

