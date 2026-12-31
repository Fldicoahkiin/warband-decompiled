// FUN_0044f900  Windows 0x44f900

void FUN_0044f900(int param_1,int param_2)

{
  uint *puVar1;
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
  undefined4 uVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int local_90;
  uint local_8c;
  int local_88;
  undefined4 local_60 [12];
  float afStack_30 [12];
  
  FUN_00420370();
  if (*(int *)(param_2 + 0x338) == 0) {
    uVar12 = FUN_00623e32();
    *(undefined4 *)(param_2 + 0x338) = uVar12;
  }
  iVar21 = *(int *)(param_2 + 0x338);
  local_8c = 0;
  if (0 < *(int *)(param_2 + 0x33c)) {
    local_88 = 0;
    local_90 = 0;
    pfVar17 = (float *)(iVar21 + 0x20);
    do {
      iVar15 = local_90 + *(int *)(param_1 + 4);
      pfVar13 = (float *)FUN_0044d440((void *)(iVar15 + 4),local_60);
      pfVar13 = (float *)FUN_004177d0((void *)(iVar15 + 0x84),afStack_30,pfVar13);
      pfVar18 = pfVar17 + -8;
      for (iVar15 = 0xc; iVar15 != 0; iVar15 = iVar15 + -1) {
        *pfVar18 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        pfVar18 = pfVar18 + 1;
      }
      iVar15 = *(int *)(param_1 + 4);
      pfVar17[4] = *(float *)(local_90 + 0xb4 + iVar15);
      pfVar17[5] = *(float *)(local_90 + 0xb8 + iVar15);
      pfVar17[6] = *(float *)(local_90 + 0xbc + iVar15);
      pfVar17[7] = *(float *)(local_90 + iVar15 + 0xc0);
      pfVar13 = (float *)(*(int *)(*(int *)(param_1 + 8) + 0xac) + local_88);
      fVar2 = -*pfVar13;
      fVar3 = -pfVar13[1];
      fVar4 = -pfVar13[2];
      pfVar17[4] = pfVar17[4] + fVar4 * *pfVar17 + fVar3 * pfVar17[-4] + fVar2 * pfVar17[-8];
      pfVar17[5] = pfVar17[1] * fVar4 + pfVar17[-7] * fVar2 + pfVar17[-3] * fVar3 + pfVar17[5];
      pfVar17[6] = fVar4 * pfVar17[2] + pfVar17[-2] * fVar3 + pfVar17[-6] * fVar2 + pfVar17[6];
      pfVar17[-5] = 0.0;
      pfVar17[-1] = 0.0;
      local_8c = local_8c + 1;
      pfVar17[3] = 0.0;
      local_90 = local_90 + 0x21c;
      local_88 = local_88 + 0x10;
      pfVar17[7] = 1.0;
      pfVar17 = pfVar17 + 0x10;
    } while ((int)local_8c < *(int *)(param_2 + 0x33c));
  }
  if ((*(uint *)(*(int *)(*(int *)(param_2 + 0x134) + 0x14c) + 0xa0) & 0x80000000) == 0) {
    FUN_0041c530();
    if (*(char *)(param_2 + 0x1e9) == '\0') {
      iVar15 = FUN_0041ef20();
    }
    else {
      iVar15 = param_2 + 0x1a8;
    }
    iVar16 = *(int *)(param_2 + 0x1a0) - *(int *)(param_2 + 0x19c);
    iVar20 = iVar16 >> 0x1f;
    local_8c = 0;
    if (iVar16 / 0x48 + iVar20 != iVar20) {
      local_90 = 0;
      iVar20 = 0;
      do {
        pfVar17 = (float *)(*(int *)(param_2 + 0x19c) + iVar20);
        pfVar13 = (float *)(*(int *)(param_2 + 0x1bc) +
                           (uint)*(ushort *)(*(int *)(param_2 + 0x19c) + 0x38 + iVar20) * 0x18);
        pfVar18 = (float *)(*(int *)(iVar15 + 4) + local_90);
        pfVar13[3] = 0.0;
        pfVar13[4] = 0.0;
        pfVar13[5] = 0.0;
        pfVar17[9] = 0.0;
        pfVar17[10] = 0.0;
        pfVar17[0xb] = 0.0;
        if (1e-05 < *pfVar18) {
          pfVar14 = (float *)(*(char *)(pfVar18 + 4) * 0x40 + iVar21);
          fVar2 = pfVar14[1];
          fVar3 = pfVar14[5];
          fVar4 = pfVar14[9];
          fVar5 = pfVar14[0xd];
          fVar6 = pfVar14[2];
          fVar7 = pfVar14[6];
          fVar8 = pfVar14[10];
          fVar9 = pfVar14[0xe];
          fVar10 = *pfVar18;
          fVar11 = *pfVar18;
          pfVar13[3] = pfVar13[3] +
                       *pfVar18 *
                       (pfVar14[8] * pfVar13[2] + *pfVar13 * *pfVar14 + pfVar14[4] * pfVar13[1] +
                       pfVar14[0xc]);
          pfVar13[4] = fVar10 * (fVar4 * pfVar13[2] + fVar3 * pfVar13[1] + fVar2 * *pfVar13 + fVar5)
                       + pfVar13[4];
          pfVar13[5] = fVar11 * (fVar8 * pfVar13[2] + fVar7 * pfVar13[1] + fVar6 * *pfVar13 + fVar9)
                       + pfVar13[5];
          fVar2 = pfVar14[5];
          fVar3 = pfVar14[1];
          fVar4 = pfVar14[9];
          fVar5 = pfVar14[6];
          fVar6 = pfVar14[2];
          fVar7 = pfVar14[10];
          fVar8 = *pfVar18;
          fVar9 = *pfVar18;
          pfVar17[9] = pfVar17[9] +
                       *pfVar18 *
                       (pfVar14[8] * pfVar17[2] + *pfVar14 * *pfVar17 + pfVar14[4] * pfVar17[1]);
          pfVar17[10] = pfVar17[10] +
                        fVar8 * (fVar4 * pfVar17[2] + fVar3 * *pfVar17 + fVar2 * pfVar17[1]);
          pfVar17[0xb] = fVar9 * (fVar7 * pfVar17[2] + fVar6 * *pfVar17 + fVar5 * pfVar17[1]) +
                         pfVar17[0xb];
        }
        if (1e-05 < pfVar18[1]) {
          pfVar14 = (float *)(*(char *)((int)pfVar18 + 0x11) * 0x40 + iVar21);
          fVar2 = pfVar14[1];
          fVar3 = pfVar14[5];
          fVar4 = pfVar14[9];
          fVar5 = pfVar14[0xd];
          fVar6 = pfVar14[2];
          fVar7 = pfVar14[6];
          fVar8 = pfVar14[10];
          fVar9 = pfVar14[0xe];
          fVar10 = pfVar18[1];
          fVar11 = pfVar18[1];
          pfVar13[3] = pfVar13[3] +
                       (pfVar14[8] * pfVar13[2] + *pfVar13 * *pfVar14 + pfVar14[4] * pfVar13[1] +
                       pfVar14[0xc]) * pfVar18[1];
          pfVar13[4] = (fVar4 * pfVar13[2] + fVar3 * pfVar13[1] + fVar2 * *pfVar13 + fVar5) * fVar10
                       + pfVar13[4];
          pfVar13[5] = (fVar8 * pfVar13[2] + fVar7 * pfVar13[1] + fVar6 * *pfVar13 + fVar9) * fVar11
                       + pfVar13[5];
          fVar2 = pfVar14[5];
          fVar3 = pfVar14[1];
          fVar4 = pfVar14[9];
          fVar5 = pfVar14[6];
          fVar6 = pfVar14[2];
          fVar7 = pfVar14[10];
          fVar8 = pfVar18[1];
          fVar9 = pfVar18[1];
          pfVar17[9] = pfVar17[9] +
                       (pfVar14[8] * pfVar17[2] + *pfVar14 * *pfVar17 + pfVar14[4] * pfVar17[1]) *
                       pfVar18[1];
          pfVar17[10] = pfVar17[10] +
                        (fVar4 * pfVar17[2] + fVar3 * *pfVar17 + fVar2 * pfVar17[1]) * fVar8;
          pfVar17[0xb] = (fVar7 * pfVar17[2] + fVar6 * *pfVar17 + fVar5 * pfVar17[1]) * fVar9 +
                         pfVar17[0xb];
        }
        if (1e-05 < pfVar18[2]) {
          pfVar14 = (float *)(*(char *)((int)pfVar18 + 0x12) * 0x40 + iVar21);
          fVar2 = pfVar14[1];
          fVar3 = pfVar14[5];
          fVar4 = pfVar14[9];
          fVar5 = pfVar14[0xd];
          fVar6 = pfVar14[2];
          fVar7 = pfVar14[6];
          fVar8 = pfVar14[10];
          fVar9 = pfVar14[0xe];
          fVar10 = pfVar18[2];
          fVar11 = pfVar18[2];
          pfVar13[3] = pfVar13[3] +
                       (pfVar14[8] * pfVar13[2] + *pfVar13 * *pfVar14 + pfVar14[4] * pfVar13[1] +
                       pfVar14[0xc]) * pfVar18[2];
          pfVar13[4] = (fVar4 * pfVar13[2] + fVar3 * pfVar13[1] + fVar2 * *pfVar13 + fVar5) * fVar10
                       + pfVar13[4];
          pfVar13[5] = (fVar8 * pfVar13[2] + fVar7 * pfVar13[1] + fVar6 * *pfVar13 + fVar9) * fVar11
                       + pfVar13[5];
          fVar2 = pfVar14[5];
          fVar3 = pfVar14[1];
          fVar4 = pfVar14[9];
          fVar5 = pfVar14[6];
          fVar6 = pfVar14[2];
          fVar7 = pfVar14[10];
          fVar8 = pfVar18[2];
          fVar9 = pfVar18[2];
          pfVar17[9] = pfVar17[9] +
                       (pfVar14[8] * pfVar17[2] + *pfVar14 * *pfVar17 + pfVar14[4] * pfVar17[1]) *
                       pfVar18[2];
          pfVar17[10] = pfVar17[10] +
                        (fVar4 * pfVar17[2] + fVar3 * *pfVar17 + fVar2 * pfVar17[1]) * fVar8;
          pfVar17[0xb] = (fVar7 * pfVar17[2] + fVar6 * *pfVar17 + fVar5 * pfVar17[1]) * fVar9 +
                         pfVar17[0xb];
        }
        if (1e-05 < pfVar18[3]) {
          pfVar14 = (float *)(*(char *)((int)pfVar18 + 0x13) * 0x40 + iVar21);
          fVar2 = pfVar14[1];
          fVar3 = pfVar14[5];
          fVar4 = pfVar14[9];
          fVar5 = pfVar14[0xd];
          fVar6 = pfVar14[2];
          fVar7 = pfVar14[6];
          fVar8 = pfVar14[10];
          fVar9 = pfVar14[0xe];
          fVar10 = pfVar18[3];
          fVar11 = pfVar18[3];
          pfVar13[3] = pfVar13[3] +
                       (pfVar14[8] * pfVar13[2] + *pfVar13 * *pfVar14 + pfVar14[4] * pfVar13[1] +
                       pfVar14[0xc]) * pfVar18[3];
          pfVar13[4] = (fVar4 * pfVar13[2] + fVar3 * pfVar13[1] + fVar2 * *pfVar13 + fVar5) * fVar10
                       + pfVar13[4];
          pfVar13[5] = (fVar8 * pfVar13[2] + fVar7 * pfVar13[1] + fVar6 * *pfVar13 + fVar9) * fVar11
                       + pfVar13[5];
          fVar2 = pfVar14[5];
          fVar3 = pfVar14[1];
          fVar4 = pfVar14[9];
          fVar5 = pfVar14[6];
          fVar6 = pfVar14[2];
          fVar7 = pfVar14[10];
          fVar8 = pfVar18[3];
          fVar9 = pfVar18[3];
          pfVar17[9] = pfVar17[9] +
                       (pfVar14[8] * pfVar17[2] + *pfVar14 * *pfVar17 + pfVar14[4] * pfVar17[1]) *
                       pfVar18[3];
          pfVar17[10] = pfVar17[10] +
                        (fVar4 * pfVar17[2] + fVar3 * *pfVar17 + fVar2 * pfVar17[1]) * fVar8;
          pfVar17[0xb] = (fVar7 * pfVar17[2] + fVar6 * *pfVar17 + fVar5 * pfVar17[1]) * fVar9 +
                         pfVar17[0xb];
        }
        local_90 = local_90 + 0x14;
        local_8c = local_8c + 1;
        iVar20 = iVar20 + 0x48;
      } while (local_8c < (uint)((*(int *)(param_2 + 0x1a0) - *(int *)(param_2 + 0x19c)) / 0x48));
    }
    uVar19 = 0;
    puVar1 = (uint *)(*(int *)(param_2 + 0x134) + 0xa4);
    *puVar1 = *puVar1 | 0x800;
    if (((*(uint *)(*(int *)(param_2 + 0x134) + 0xa4) & 0x800) == 0) &&
       (iVar15 = *(int *)(param_2 + 0x1a0) - *(int *)(param_2 + 0x19c), iVar21 = iVar15 >> 0x1f,
       iVar15 / 0x48 + iVar21 != iVar21)) {
      iVar21 = 0;
      do {
        FUN_0040f340((float *)(*(int *)(param_2 + 0x19c) + 0x24 + iVar21));
        uVar19 = uVar19 + 1;
        iVar21 = iVar21 + 0x48;
      } while (uVar19 < (uint)((*(int *)(param_2 + 0x1a0) - *(int *)(param_2 + 0x19c)) / 0x48));
    }
    *(undefined1 *)(param_2 + 0x26c) = 1;
  }
  return;
}

