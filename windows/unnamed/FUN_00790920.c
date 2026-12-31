// FUN_00790920  Windows 0x790920

void FUN_00790920(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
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
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  float *pfVar23;
  int *piVar24;
  uint local_148;
  float *local_144;
  
  uVar21 = (uint)*(ushort *)(param_4 + 2);
  iVar1 = uVar21 * 0x40 + 0x14 + param_4;
  pfVar20 = (float *)(uVar21 * 0x30 + 0x10 + param_4);
  pfVar2 = (float *)(param_4 + 0x14 + uVar21 * 0x3c);
  pfVar2[-1] = 0.0;
  if (uVar21 != 0) {
    pfVar19 = (float *)(param_4 + 0x28);
    pfVar23 = pfVar2;
    local_148 = uVar21;
    local_144 = pfVar20;
    while( true ) {
      iVar22 = *(int *)((iVar1 - (int)pfVar2) + (int)pfVar23);
      iVar17 = iVar22 + param_3;
      iVar18 = *(int *)((iVar1 - (int)pfVar2) + 4 + (int)pfVar23) + param_3;
      local_148 = local_148 - 1;
      fVar4 = *(float *)(param_4 + 8) * *(float *)(param_1 + 0x40);
      fVar3 = *(float *)(param_4 + 0xc);
      *pfVar23 = ((*(float *)(param_4 + 8) * pfVar19[-3] -
                  ((*(float *)(iVar18 + 0x54) * pfVar19[3] + *(float *)(iVar17 + 0x54) * pfVar19[-1]
                   + (*(float *)(iVar17 + 0x44) - *(float *)(iVar18 + 0x44)) * pfVar19[-5]) * fVar4
                   + ((*(float *)(iVar18 + 0x24) - *(float *)(iVar18 + 0x54)) * pfVar19[3] +
                      (*(float *)(iVar17 + 0x24) - *(float *)(iVar17 + 0x54)) * pfVar19[-1] +
                     ((*(float *)(iVar17 + 0x14) - *(float *)(iVar17 + 0x44)) -
                     (*(float *)(iVar18 + 0x14) - *(float *)(iVar18 + 0x44))) * pfVar19[-5]) * fVar3
                   + fVar4 * (*(float *)(iVar18 + 0x50) * pfVar19[2] +
                              *(float *)(iVar17 + 0x50) * pfVar19[-2] +
                             (*(float *)(iVar17 + 0x40) - *(float *)(iVar18 + 0x40)) * pfVar19[-6])
                     + fVar3 * ((*(float *)(iVar18 + 0x20) - *(float *)(iVar18 + 0x50)) * pfVar19[2]
                                + (*(float *)(iVar17 + 0x20) - *(float *)(iVar17 + 0x50)) *
                                  pfVar19[-2] +
                               ((*(float *)(iVar22 + 0x10 + param_3) - *(float *)(iVar17 + 0x40)) -
                               (*(float *)(iVar18 + 0x10) - *(float *)(iVar18 + 0x40))) *
                               pfVar19[-6]) +
                  fVar4 * (*(float *)(iVar18 + 0x58) * pfVar19[4] +
                           *(float *)(iVar17 + 0x58) * *pfVar19 +
                          (*(float *)(iVar17 + 0x48) - *(float *)(iVar18 + 0x48)) * pfVar19[-4]) +
                  fVar3 * ((*(float *)(iVar18 + 0x28) - *(float *)(iVar18 + 0x58)) * pfVar19[4] +
                           (*(float *)(iVar17 + 0x28) - *(float *)(iVar17 + 0x58)) * *pfVar19 +
                          ((*(float *)(iVar17 + 0x18) - *(float *)(iVar17 + 0x48)) -
                          (*(float *)(iVar18 + 0x18) - *(float *)(iVar18 + 0x48))) * pfVar19[-4])))
                 - pfVar23[-1] * *local_144) / local_144[1];
      if (local_148 == 0) break;
      pfVar19 = pfVar19 + 0xc;
      pfVar23 = pfVar23 + 1;
      local_144 = local_144 + 3;
    }
  }
  iVar22 = uVar21 - 1;
  if (-1 < iVar22) {
    fVar3 = 0.0;
    local_144 = pfVar20 + iVar22 * 3 + 2;
    piVar24 = (int *)(iVar1 + iVar22 * 4);
    pfVar20 = (float *)(iVar22 * 0x30 + 0x28 + param_4);
    while( true ) {
      iVar17 = *piVar24 + param_3;
      iVar18 = piVar24[1] + param_3;
      fVar3 = *(float *)(((int)pfVar2 - iVar1) + (int)piVar24) - *local_144 * fVar3;
      fVar4 = *(float *)(iVar17 + 0x30);
      fVar5 = *(float *)(iVar17 + 0x34);
      fVar6 = *(float *)(iVar17 + 0x38);
      fVar16 = *(float *)(iVar17 + 0x3c) * fVar3;
      fVar7 = *(float *)(iVar18 + 0x30);
      fVar8 = *(float *)(iVar18 + 0x34);
      fVar9 = *(float *)(iVar18 + 0x38);
      fVar15 = *(float *)(iVar18 + 0x3c) * fVar3;
      fVar10 = pfVar20[-5];
      fVar11 = pfVar20[-4];
      fVar12 = pfVar20[-6];
      fVar13 = pfVar20[-5];
      fVar14 = pfVar20[-4];
      *(float *)(iVar17 + 0x10) = *(float *)(iVar17 + 0x10) + fVar16 * pfVar20[-6];
      *(float *)(iVar17 + 0x14) = *(float *)(iVar17 + 0x14) + fVar16 * fVar10;
      *(float *)(iVar17 + 0x18) = fVar16 * fVar11 + *(float *)(iVar17 + 0x18);
      *(float *)(iVar18 + 0x10) = *(float *)(iVar18 + 0x10) - fVar15 * fVar12;
      *(float *)(iVar18 + 0x14) = *(float *)(iVar18 + 0x14) - fVar15 * fVar13;
      *(float *)(iVar18 + 0x18) = *(float *)(iVar18 + 0x18) - fVar15 * fVar14;
      fVar10 = pfVar20[-1];
      fVar11 = *pfVar20;
      local_144 = local_144 + -3;
      fVar12 = pfVar20[2];
      iVar22 = iVar22 + -1;
      piVar24 = piVar24 + -1;
      fVar13 = pfVar20[3];
      fVar14 = pfVar20[4];
      *(float *)(iVar17 + 0x20) = *(float *)(iVar17 + 0x20) + pfVar20[-2] * fVar3 * fVar4;
      *(float *)(iVar17 + 0x24) = fVar10 * fVar5 * fVar3 + *(float *)(iVar17 + 0x24);
      *(float *)(iVar17 + 0x28) = *(float *)(iVar17 + 0x28) + fVar6 * fVar3 * fVar11;
      *(float *)(iVar18 + 0x20) = *(float *)(iVar18 + 0x20) + fVar12 * fVar7 * fVar3;
      *(float *)(iVar18 + 0x24) = *(float *)(iVar18 + 0x24) + fVar13 * fVar8 * fVar3;
      *(float *)(iVar18 + 0x28) = fVar14 * fVar9 * fVar3 + *(float *)(iVar18 + 0x28);
      *(float *)((param_5 - iVar1) + 4 + (int)piVar24) =
           fVar3 + *(float *)((param_5 - iVar1) + 4 + (int)piVar24);
      if (iVar22 < 0) break;
      pfVar20 = pfVar20 + -0xc;
    }
  }
  return;
}

