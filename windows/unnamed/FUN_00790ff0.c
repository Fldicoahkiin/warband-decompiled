// FUN_00790ff0  Windows 0x790ff0

void FUN_00790ff0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *local_3a4;
  int local_334;
  
  uVar18 = (uint)*(ushort *)(param_4 + 2);
  iVar1 = uVar18 * 0x130 + 0x20 + param_4;
  iVar20 = uVar18 * 0x120 + 0x20 + param_4;
  *(undefined4 *)(iVar20 + -4) = 0;
  iVar22 = uVar18 * 0x90 + 0x10 + param_4;
  *(undefined4 *)(iVar20 + -8) = 0;
  *(undefined4 *)(iVar20 + -0xc) = 0;
  *(undefined4 *)(iVar20 + -0x10) = 0;
  local_334 = 0;
  if (uVar18 != 0) {
    pfVar23 = (float *)(param_4 + 0x58);
    pfVar24 = (float *)(iVar22 + 0x50);
    pfVar25 = (float *)(iVar20 + -8);
    local_3a4 = (float *)(param_4 + 0x10);
    do {
      iVar19 = *(int *)(iVar1 + local_334 * 4) + param_3;
      iVar21 = *(int *)(iVar1 + 4 + local_334 * 4) + param_3;
      fVar8 = *(float *)(param_4 + 8) * *(float *)(param_1 + 0x40);
      fVar2 = *(float *)(param_4 + 0xc);
      fVar9 = *(float *)(param_4 + 8) * *(float *)(param_1 + 0x40);
      fVar3 = *(float *)(param_4 + 0xc);
      fVar10 = *(float *)(param_4 + 8) * *(float *)(param_1 + 0x40);
      fVar4 = *(float *)(param_4 + 0xc);
      fVar5 = pfVar25[-2];
      fVar6 = pfVar25[-1];
      fVar7 = *pfVar25;
      fVar2 = (*(float *)(param_4 + 8) * pfVar23[-0xf] -
              ((pfVar23[-9] * *(float *)(iVar21 + 0x54) + pfVar23[-0xd] * *(float *)(iVar19 + 0x54)
               + pfVar23[-0x11] * (*(float *)(iVar19 + 0x44) - *(float *)(iVar21 + 0x44))) * fVar8 +
               (pfVar23[-9] * (*(float *)(iVar21 + 0x24) - *(float *)(iVar21 + 0x54)) +
                pfVar23[-0xd] * (*(float *)(iVar19 + 0x24) - *(float *)(iVar19 + 0x54)) +
               pfVar23[-0x11] *
               ((*(float *)(iVar19 + 0x14) - *(float *)(iVar19 + 0x44)) -
               (*(float *)(iVar21 + 0x14) - *(float *)(iVar21 + 0x44)))) * fVar2 +
               fVar8 * (pfVar23[-10] * *(float *)(iVar21 + 0x50) +
                        pfVar23[-0xe] * *(float *)(iVar19 + 0x50) +
                       *local_3a4 * (*(float *)(iVar19 + 0x40) - *(float *)(iVar21 + 0x40))) +
               fVar2 * (pfVar23[-10] * (*(float *)(iVar21 + 0x20) - *(float *)(iVar21 + 0x50)) +
                        pfVar23[-0xe] * (*(float *)(iVar19 + 0x20) - *(float *)(iVar19 + 0x50)) +
                       *local_3a4 *
                       ((*(float *)(iVar19 + 0x10) - *(float *)(iVar19 + 0x40)) -
                       (*(float *)(iVar21 + 0x10) - *(float *)(iVar21 + 0x40)))) +
              fVar8 * (pfVar23[-8] * *(float *)(iVar21 + 0x58) +
                       pfVar23[-0xc] * *(float *)(iVar19 + 0x58) +
                      pfVar23[-0x10] * (*(float *)(iVar19 + 0x48) - *(float *)(iVar21 + 0x48))) +
              fVar2 * (pfVar23[-8] * (*(float *)(iVar21 + 0x28) - *(float *)(iVar21 + 0x58)) +
                       pfVar23[-0xc] * (*(float *)(iVar19 + 0x28) - *(float *)(iVar19 + 0x58)) +
                      pfVar23[-0x10] *
                      ((*(float *)(iVar19 + 0x18) - *(float *)(iVar19 + 0x48)) -
                      (*(float *)(iVar21 + 0x18) - *(float *)(iVar21 + 0x48)))))) -
              (fVar5 * pfVar24[-0x14] + fVar6 * pfVar24[-0x10] + fVar7 * pfVar24[-0xc]);
      fVar3 = (*(float *)(param_4 + 8) * pfVar23[-3] -
              ((pfVar23[3] * *(float *)(iVar21 + 0x54) + pfVar23[-1] * *(float *)(iVar19 + 0x54) +
               pfVar23[-5] * (*(float *)(iVar19 + 0x44) - *(float *)(iVar21 + 0x44))) * fVar9 +
               (pfVar23[3] * (*(float *)(iVar21 + 0x24) - *(float *)(iVar21 + 0x54)) +
                pfVar23[-1] * (*(float *)(iVar19 + 0x24) - *(float *)(iVar19 + 0x54)) +
               pfVar23[-5] *
               ((*(float *)(iVar19 + 0x14) - *(float *)(iVar19 + 0x44)) -
               (*(float *)(iVar21 + 0x14) - *(float *)(iVar21 + 0x44)))) * fVar3 +
               fVar9 * (pfVar23[2] * *(float *)(iVar21 + 0x50) +
                        pfVar23[-2] * *(float *)(iVar19 + 0x50) +
                       pfVar23[-6] * (*(float *)(iVar19 + 0x40) - *(float *)(iVar21 + 0x40))) +
               fVar3 * (pfVar23[2] * (*(float *)(iVar21 + 0x20) - *(float *)(iVar21 + 0x50)) +
                        pfVar23[-2] * (*(float *)(iVar19 + 0x20) - *(float *)(iVar19 + 0x50)) +
                       pfVar23[-6] *
                       ((*(float *)(iVar19 + 0x10) - *(float *)(iVar19 + 0x40)) -
                       (*(float *)(iVar21 + 0x10) - *(float *)(iVar21 + 0x40)))) +
              fVar9 * (pfVar23[4] * *(float *)(iVar21 + 0x58) + *(float *)(iVar19 + 0x58) * *pfVar23
                      + pfVar23[-4] * (*(float *)(iVar19 + 0x48) - *(float *)(iVar21 + 0x48))) +
              fVar3 * (pfVar23[4] * (*(float *)(iVar21 + 0x28) - *(float *)(iVar21 + 0x58)) +
                       (*(float *)(iVar19 + 0x28) - *(float *)(iVar19 + 0x58)) * *pfVar23 +
                      pfVar23[-4] *
                      ((*(float *)(iVar19 + 0x18) - *(float *)(iVar19 + 0x48)) -
                      (*(float *)(iVar21 + 0x18) - *(float *)(iVar21 + 0x48)))))) -
              (pfVar24[-0xb] * fVar7 + pfVar24[-0xf] * fVar6 + pfVar24[-0x13] * fVar5);
      fVar4 = (*(float *)(param_4 + 8) * pfVar23[9] -
              (fVar10 * (*(float *)(iVar21 + 0x50) * pfVar23[0xe] +
                         *(float *)(iVar19 + 0x50) * pfVar23[10] +
                        (*(float *)(iVar19 + 0x40) - *(float *)(iVar21 + 0x40)) * pfVar23[6]) +
               fVar4 * ((*(float *)(iVar21 + 0x20) - *(float *)(iVar21 + 0x50)) * pfVar23[0xe] +
                        (*(float *)(iVar19 + 0x20) - *(float *)(iVar19 + 0x50)) * pfVar23[10] +
                       ((*(float *)(iVar19 + 0x10) - *(float *)(iVar19 + 0x40)) -
                       (*(float *)(iVar21 + 0x10) - *(float *)(iVar21 + 0x40))) * pfVar23[6]) +
               fVar10 * (pfVar23[0xf] * *(float *)(iVar21 + 0x54) +
                         pfVar23[0xb] * *(float *)(iVar19 + 0x54) +
                        pfVar23[7] * (*(float *)(iVar19 + 0x44) - *(float *)(iVar21 + 0x44))) +
               fVar4 * (pfVar23[0xf] * (*(float *)(iVar21 + 0x24) - *(float *)(iVar21 + 0x54)) +
                        pfVar23[0xb] * (*(float *)(iVar19 + 0x24) - *(float *)(iVar19 + 0x54)) +
                       pfVar23[7] *
                       ((*(float *)(iVar19 + 0x14) - *(float *)(iVar19 + 0x44)) -
                       (*(float *)(iVar21 + 0x14) - *(float *)(iVar21 + 0x44)))) +
              fVar10 * (pfVar23[0x10] * *(float *)(iVar21 + 0x58) +
                        pfVar23[0xc] * *(float *)(iVar19 + 0x58) +
                       pfVar23[8] * (*(float *)(iVar19 + 0x48) - *(float *)(iVar21 + 0x48))) +
              fVar4 * (pfVar23[0x10] * (*(float *)(iVar21 + 0x28) - *(float *)(iVar21 + 0x58)) +
                       pfVar23[0xc] * (*(float *)(iVar19 + 0x28) - *(float *)(iVar19 + 0x58)) +
                      pfVar23[8] *
                      ((*(float *)(iVar19 + 0x18) - *(float *)(iVar19 + 0x48)) -
                      (*(float *)(iVar21 + 0x18) - *(float *)(iVar21 + 0x48)))))) -
              (fVar7 * pfVar24[-10] + pfVar24[-0x12] * fVar5 + pfVar24[-0xe] * fVar6);
      local_3a4 = local_3a4 + 0x24;
      local_334 = local_334 + 1;
      pfVar23 = pfVar23 + 0x24;
      pfVar25[2] = fVar4 * *pfVar24 + fVar3 * pfVar24[-4] + fVar2 * pfVar24[-8];
      pfVar25[3] = pfVar24[1] * fVar4 + pfVar24[-7] * fVar2 + pfVar24[-3] * fVar3;
      pfVar25[4] = fVar4 * pfVar24[2] + pfVar24[-2] * fVar3 + pfVar24[-6] * fVar2;
      pfVar25[5] = 0.0;
      pfVar24 = pfVar24 + 0x24;
      pfVar25 = pfVar25 + 4;
    } while (local_334 < (int)uVar18);
  }
  local_334 = uVar18 - 1;
  if (-1 < local_334) {
    fVar2 = 0.0;
    fVar3 = 0.0;
    fVar4 = 0.0;
    local_3a4 = (float *)(local_334 * 0x10 + 8 + iVar20);
    pfVar25 = (float *)(local_334 * 0x90 + 0x80 + iVar22);
    pfVar24 = (float *)(param_4 + 0x10) + local_334 * 0x24 + 0x12;
    pfVar23 = (float *)(param_5 + 8 + local_334 * 0xc);
    while( true ) {
      iVar20 = *(int *)(iVar1 + local_334 * 4) + param_3;
      iVar22 = *(int *)(iVar1 + 4 + local_334 * 4) + param_3;
      fVar6 = pfVar25[-7] * fVar4;
      fVar7 = fVar4 * pfVar25[-6];
      fVar5 = pfVar25[-2] * fVar3;
      fVar4 = local_3a4[-2] - (fVar2 * *pfVar25 + pfVar25[-4] * fVar3 + pfVar25[-8] * fVar4);
      fVar3 = local_3a4[-1] - (pfVar25[1] * fVar2 + pfVar25[-3] * fVar3 + fVar6);
      fVar2 = *local_3a4 - (fVar7 + fVar5 + pfVar25[2] * fVar2);
      fVar5 = *(float *)(iVar20 + 0x30);
      fVar6 = *(float *)(iVar20 + 0x34);
      fVar7 = *(float *)(iVar20 + 0x38);
      fVar17 = *(float *)(iVar20 + 0x3c) * fVar4;
      fVar8 = *(float *)(iVar22 + 0x30);
      fVar9 = *(float *)(iVar22 + 0x34);
      fVar10 = *(float *)(iVar22 + 0x38);
      fVar16 = *(float *)(iVar22 + 0x3c) * fVar4;
      fVar11 = pfVar24[-0x11];
      fVar12 = pfVar24[-0x10];
      fVar13 = pfVar24[-0x12];
      fVar14 = pfVar24[-0x11];
      fVar15 = pfVar24[-0x10];
      *(float *)(iVar20 + 0x10) = *(float *)(iVar20 + 0x10) + fVar17 * pfVar24[-0x12];
      *(float *)(iVar20 + 0x14) = fVar17 * fVar11 + *(float *)(iVar20 + 0x14);
      *(float *)(iVar20 + 0x18) = fVar17 * fVar12 + *(float *)(iVar20 + 0x18);
      *(float *)(iVar22 + 0x10) = *(float *)(iVar22 + 0x10) - fVar16 * fVar13;
      *(float *)(iVar22 + 0x14) = *(float *)(iVar22 + 0x14) - fVar16 * fVar14;
      *(float *)(iVar22 + 0x18) = *(float *)(iVar22 + 0x18) - fVar16 * fVar15;
      fVar11 = pfVar24[-0xd];
      fVar12 = pfVar24[-0xc];
      fVar13 = pfVar24[-10];
      fVar14 = pfVar24[-9];
      fVar15 = pfVar24[-8];
      *(float *)(iVar20 + 0x20) = pfVar24[-0xe] * fVar4 * fVar5 + *(float *)(iVar20 + 0x20);
      *(float *)(iVar20 + 0x24) = fVar11 * fVar6 * fVar4 + *(float *)(iVar20 + 0x24);
      *(float *)(iVar20 + 0x28) = fVar12 * fVar7 * fVar4 + *(float *)(iVar20 + 0x28);
      *(float *)(iVar22 + 0x20) = fVar13 * fVar8 * fVar4 + *(float *)(iVar22 + 0x20);
      *(float *)(iVar22 + 0x24) = fVar14 * fVar9 * fVar4 + *(float *)(iVar22 + 0x24);
      *(float *)(iVar22 + 0x28) = fVar15 * fVar10 * fVar4 + *(float *)(iVar22 + 0x28);
      pfVar23[-2] = pfVar23[-2] + fVar4;
      fVar5 = *(float *)(iVar20 + 0x30);
      fVar6 = *(float *)(iVar20 + 0x34);
      fVar7 = *(float *)(iVar20 + 0x38);
      fVar17 = *(float *)(iVar20 + 0x3c) * fVar3;
      fVar8 = *(float *)(iVar22 + 0x30);
      fVar9 = *(float *)(iVar22 + 0x34);
      fVar10 = *(float *)(iVar22 + 0x38);
      fVar16 = *(float *)(iVar22 + 0x3c) * fVar3;
      fVar11 = pfVar24[-5];
      fVar12 = pfVar24[-4];
      fVar13 = pfVar24[-6];
      fVar14 = pfVar24[-5];
      fVar15 = pfVar24[-4];
      *(float *)(iVar20 + 0x10) = *(float *)(iVar20 + 0x10) + fVar17 * pfVar24[-6];
      *(float *)(iVar20 + 0x14) = *(float *)(iVar20 + 0x14) + fVar17 * fVar11;
      *(float *)(iVar20 + 0x18) = fVar17 * fVar12 + *(float *)(iVar20 + 0x18);
      *(float *)(iVar22 + 0x10) = *(float *)(iVar22 + 0x10) - fVar16 * fVar13;
      *(float *)(iVar22 + 0x14) = *(float *)(iVar22 + 0x14) - fVar16 * fVar14;
      *(float *)(iVar22 + 0x18) = *(float *)(iVar22 + 0x18) - fVar16 * fVar15;
      fVar11 = pfVar24[-1];
      fVar12 = *pfVar24;
      fVar13 = pfVar24[2];
      fVar14 = pfVar24[3];
      fVar15 = pfVar24[4];
      *(float *)(iVar20 + 0x20) = *(float *)(iVar20 + 0x20) + pfVar24[-2] * fVar3 * fVar5;
      *(float *)(iVar20 + 0x24) = *(float *)(iVar20 + 0x24) + fVar11 * fVar6 * fVar3;
      *(float *)(iVar20 + 0x28) = fVar7 * fVar3 * fVar12 + *(float *)(iVar20 + 0x28);
      *(float *)(iVar22 + 0x20) = fVar13 * fVar3 * fVar8 + *(float *)(iVar22 + 0x20);
      *(float *)(iVar22 + 0x24) = fVar14 * fVar9 * fVar3 + *(float *)(iVar22 + 0x24);
      *(float *)(iVar22 + 0x28) = fVar15 * fVar10 * fVar3 + *(float *)(iVar22 + 0x28);
      pfVar23[-1] = fVar3 + pfVar23[-1];
      fVar5 = *(float *)(iVar20 + 0x30);
      fVar6 = *(float *)(iVar20 + 0x34);
      fVar7 = *(float *)(iVar20 + 0x38);
      fVar17 = *(float *)(iVar20 + 0x3c) * fVar2;
      fVar8 = *(float *)(iVar22 + 0x30);
      fVar9 = *(float *)(iVar22 + 0x34);
      fVar10 = *(float *)(iVar22 + 0x38);
      fVar16 = *(float *)(iVar22 + 0x3c) * fVar2;
      fVar11 = pfVar24[7];
      fVar12 = pfVar24[8];
      fVar13 = pfVar24[6];
      fVar14 = pfVar24[7];
      fVar15 = pfVar24[8];
      *(float *)(iVar20 + 0x10) = fVar17 * pfVar24[6] + *(float *)(iVar20 + 0x10);
      *(float *)(iVar20 + 0x14) = fVar17 * fVar11 + *(float *)(iVar20 + 0x14);
      *(float *)(iVar20 + 0x18) = fVar17 * fVar12 + *(float *)(iVar20 + 0x18);
      *(float *)(iVar22 + 0x10) = *(float *)(iVar22 + 0x10) - fVar16 * fVar13;
      *(float *)(iVar22 + 0x14) = *(float *)(iVar22 + 0x14) - fVar16 * fVar14;
      *(float *)(iVar22 + 0x18) = *(float *)(iVar22 + 0x18) - fVar16 * fVar15;
      fVar11 = pfVar24[0xb];
      fVar12 = pfVar24[0xc];
      fVar13 = pfVar24[0xe];
      fVar14 = pfVar24[0xf];
      fVar15 = pfVar24[0x10];
      *(float *)(iVar20 + 0x20) = *(float *)(iVar20 + 0x20) + pfVar24[10] * fVar2 * fVar5;
      local_3a4 = local_3a4 + -4;
      pfVar24 = pfVar24 + -0x24;
      pfVar25 = pfVar25 + -0x24;
      *(float *)(iVar20 + 0x24) = fVar11 * fVar6 * fVar2 + *(float *)(iVar20 + 0x24);
      *(float *)(iVar20 + 0x28) = fVar12 * fVar7 * fVar2 + *(float *)(iVar20 + 0x28);
      *(float *)(iVar22 + 0x20) = fVar13 * fVar2 * fVar8 + *(float *)(iVar22 + 0x20);
      *(float *)(iVar22 + 0x24) = *(float *)(iVar22 + 0x24) + fVar14 * fVar9 * fVar2;
      *(float *)(iVar22 + 0x28) = fVar15 * fVar10 * fVar2 + *(float *)(iVar22 + 0x28);
      local_334 = local_334 + -1;
      *pfVar23 = *pfVar23 + fVar2;
      if (local_334 < 0) break;
      pfVar23 = pfVar23 + -3;
    }
  }
  return;
}

