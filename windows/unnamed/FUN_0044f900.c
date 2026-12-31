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
  int iVar12;
  undefined4 uVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  int iVar21;
  int local_90;
  uint local_8c;
  int local_88;
  undefined1 local_60 [48];
  undefined1 auStack_30 [48];
  
  FUN_00420370();
  if (*(int *)(param_2 + 0x338) == 0) {
    uVar13 = FUN_00623e32(0x800);
    *(undefined4 *)(param_2 + 0x338) = uVar13;
  }
  iVar12 = *(int *)(param_2 + 0x338);
  local_8c = 0;
  if (0 < *(int *)(param_2 + 0x33c)) {
    local_88 = 0;
    local_90 = 0;
    pfVar18 = (float *)(iVar12 + 0x20);
    do {
      uVar13 = FUN_0044d440(local_60);
      pfVar14 = (float *)FUN_004177d0(auStack_30,uVar13);
      pfVar19 = pfVar18 + -8;
      for (iVar16 = 0xc; iVar16 != 0; iVar16 = iVar16 + -1) {
        *pfVar19 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        pfVar19 = pfVar19 + 1;
      }
      iVar16 = *(int *)(param_1 + 4);
      pfVar18[4] = *(float *)(local_90 + 0xb4 + iVar16);
      pfVar18[5] = *(float *)(local_90 + 0xb8 + iVar16);
      pfVar18[6] = *(float *)(local_90 + 0xbc + iVar16);
      pfVar18[7] = *(float *)(local_90 + iVar16 + 0xc0);
      pfVar14 = (float *)(*(int *)(*(int *)(param_1 + 8) + 0xac) + local_88);
      fVar2 = -*pfVar14;
      fVar3 = -pfVar14[1];
      fVar4 = -pfVar14[2];
      pfVar18[4] = pfVar18[4] + fVar4 * *pfVar18 + fVar3 * pfVar18[-4] + fVar2 * pfVar18[-8];
      pfVar18[5] = pfVar18[1] * fVar4 + pfVar18[-7] * fVar2 + pfVar18[-3] * fVar3 + pfVar18[5];
      pfVar18[6] = fVar4 * pfVar18[2] + pfVar18[-2] * fVar3 + pfVar18[-6] * fVar2 + pfVar18[6];
      pfVar18[-5] = 0.0;
      pfVar18[-1] = 0.0;
      local_8c = local_8c + 1;
      pfVar18[3] = 0.0;
      local_90 = local_90 + 0x21c;
      local_88 = local_88 + 0x10;
      pfVar18[7] = 1.0;
      pfVar18 = pfVar18 + 0x10;
    } while ((int)local_8c < *(int *)(param_2 + 0x33c));
  }
  if ((*(uint *)(*(int *)(*(int *)(param_2 + 0x134) + 0x14c) + 0xa0) & 0x80000000) == 0) {
    FUN_0041c530();
    if (*(char *)(param_2 + 0x1e9) == '\0') {
      iVar16 = FUN_0041ef20();
    }
    else {
      iVar16 = param_2 + 0x1a8;
    }
    iVar17 = *(int *)(param_2 + 0x1a0) - *(int *)(param_2 + 0x19c);
    iVar21 = iVar17 >> 0x1f;
    local_8c = 0;
    if (iVar17 / 0x48 + iVar21 != iVar21) {
      local_90 = 0;
      iVar21 = 0;
      do {
        pfVar18 = (float *)(*(int *)(param_2 + 0x19c) + iVar21);
        pfVar14 = (float *)(*(int *)(param_2 + 0x1bc) +
                           (uint)*(ushort *)(*(int *)(param_2 + 0x19c) + 0x38 + iVar21) * 0x18);
        pfVar19 = (float *)(*(int *)(iVar16 + 4) + local_90);
        pfVar14[3] = 0.0;
        pfVar14[4] = 0.0;
        pfVar14[5] = 0.0;
        pfVar18[9] = 0.0;
        pfVar18[10] = 0.0;
        pfVar18[0xb] = 0.0;
        if (1e-05 < *pfVar19) {
          pfVar15 = (float *)(*(char *)(pfVar19 + 4) * 0x40 + iVar12);
          fVar2 = pfVar15[1];
          fVar3 = pfVar15[5];
          fVar4 = pfVar15[9];
          fVar5 = pfVar15[0xd];
          fVar6 = pfVar15[2];
          fVar7 = pfVar15[6];
          fVar8 = pfVar15[10];
          fVar9 = pfVar15[0xe];
          fVar10 = *pfVar19;
          fVar11 = *pfVar19;
          pfVar14[3] = pfVar14[3] +
                       *pfVar19 *
                       (pfVar15[8] * pfVar14[2] + *pfVar14 * *pfVar15 + pfVar15[4] * pfVar14[1] +
                       pfVar15[0xc]);
          pfVar14[4] = fVar10 * (fVar4 * pfVar14[2] + fVar3 * pfVar14[1] + fVar2 * *pfVar14 + fVar5)
                       + pfVar14[4];
          pfVar14[5] = fVar11 * (fVar8 * pfVar14[2] + fVar7 * pfVar14[1] + fVar6 * *pfVar14 + fVar9)
                       + pfVar14[5];
          fVar2 = pfVar15[5];
          fVar3 = pfVar15[1];
          fVar4 = pfVar15[9];
          fVar5 = pfVar15[6];
          fVar6 = pfVar15[2];
          fVar7 = pfVar15[10];
          fVar8 = *pfVar19;
          fVar9 = *pfVar19;
          pfVar18[9] = pfVar18[9] +
                       *pfVar19 *
                       (pfVar15[8] * pfVar18[2] + *pfVar15 * *pfVar18 + pfVar15[4] * pfVar18[1]);
          pfVar18[10] = pfVar18[10] +
                        fVar8 * (fVar4 * pfVar18[2] + fVar3 * *pfVar18 + fVar2 * pfVar18[1]);
          pfVar18[0xb] = fVar9 * (fVar7 * pfVar18[2] + fVar6 * *pfVar18 + fVar5 * pfVar18[1]) +
                         pfVar18[0xb];
        }
        if (1e-05 < pfVar19[1]) {
          pfVar15 = (float *)(*(char *)((int)pfVar19 + 0x11) * 0x40 + iVar12);
          fVar2 = pfVar15[1];
          fVar3 = pfVar15[5];
          fVar4 = pfVar15[9];
          fVar5 = pfVar15[0xd];
          fVar6 = pfVar15[2];
          fVar7 = pfVar15[6];
          fVar8 = pfVar15[10];
          fVar9 = pfVar15[0xe];
          fVar10 = pfVar19[1];
          fVar11 = pfVar19[1];
          pfVar14[3] = pfVar14[3] +
                       (pfVar15[8] * pfVar14[2] + *pfVar14 * *pfVar15 + pfVar15[4] * pfVar14[1] +
                       pfVar15[0xc]) * pfVar19[1];
          pfVar14[4] = (fVar4 * pfVar14[2] + fVar3 * pfVar14[1] + fVar2 * *pfVar14 + fVar5) * fVar10
                       + pfVar14[4];
          pfVar14[5] = (fVar8 * pfVar14[2] + fVar7 * pfVar14[1] + fVar6 * *pfVar14 + fVar9) * fVar11
                       + pfVar14[5];
          fVar2 = pfVar15[5];
          fVar3 = pfVar15[1];
          fVar4 = pfVar15[9];
          fVar5 = pfVar15[6];
          fVar6 = pfVar15[2];
          fVar7 = pfVar15[10];
          fVar8 = pfVar19[1];
          fVar9 = pfVar19[1];
          pfVar18[9] = pfVar18[9] +
                       (pfVar15[8] * pfVar18[2] + *pfVar15 * *pfVar18 + pfVar15[4] * pfVar18[1]) *
                       pfVar19[1];
          pfVar18[10] = pfVar18[10] +
                        (fVar4 * pfVar18[2] + fVar3 * *pfVar18 + fVar2 * pfVar18[1]) * fVar8;
          pfVar18[0xb] = (fVar7 * pfVar18[2] + fVar6 * *pfVar18 + fVar5 * pfVar18[1]) * fVar9 +
                         pfVar18[0xb];
        }
        if (1e-05 < pfVar19[2]) {
          pfVar15 = (float *)(*(char *)((int)pfVar19 + 0x12) * 0x40 + iVar12);
          fVar2 = pfVar15[1];
          fVar3 = pfVar15[5];
          fVar4 = pfVar15[9];
          fVar5 = pfVar15[0xd];
          fVar6 = pfVar15[2];
          fVar7 = pfVar15[6];
          fVar8 = pfVar15[10];
          fVar9 = pfVar15[0xe];
          fVar10 = pfVar19[2];
          fVar11 = pfVar19[2];
          pfVar14[3] = pfVar14[3] +
                       (pfVar15[8] * pfVar14[2] + *pfVar14 * *pfVar15 + pfVar15[4] * pfVar14[1] +
                       pfVar15[0xc]) * pfVar19[2];
          pfVar14[4] = (fVar4 * pfVar14[2] + fVar3 * pfVar14[1] + fVar2 * *pfVar14 + fVar5) * fVar10
                       + pfVar14[4];
          pfVar14[5] = (fVar8 * pfVar14[2] + fVar7 * pfVar14[1] + fVar6 * *pfVar14 + fVar9) * fVar11
                       + pfVar14[5];
          fVar2 = pfVar15[5];
          fVar3 = pfVar15[1];
          fVar4 = pfVar15[9];
          fVar5 = pfVar15[6];
          fVar6 = pfVar15[2];
          fVar7 = pfVar15[10];
          fVar8 = pfVar19[2];
          fVar9 = pfVar19[2];
          pfVar18[9] = pfVar18[9] +
                       (pfVar15[8] * pfVar18[2] + *pfVar15 * *pfVar18 + pfVar15[4] * pfVar18[1]) *
                       pfVar19[2];
          pfVar18[10] = pfVar18[10] +
                        (fVar4 * pfVar18[2] + fVar3 * *pfVar18 + fVar2 * pfVar18[1]) * fVar8;
          pfVar18[0xb] = (fVar7 * pfVar18[2] + fVar6 * *pfVar18 + fVar5 * pfVar18[1]) * fVar9 +
                         pfVar18[0xb];
        }
        if (1e-05 < pfVar19[3]) {
          pfVar15 = (float *)(*(char *)((int)pfVar19 + 0x13) * 0x40 + iVar12);
          fVar2 = pfVar15[1];
          fVar3 = pfVar15[5];
          fVar4 = pfVar15[9];
          fVar5 = pfVar15[0xd];
          fVar6 = pfVar15[2];
          fVar7 = pfVar15[6];
          fVar8 = pfVar15[10];
          fVar9 = pfVar15[0xe];
          fVar10 = pfVar19[3];
          fVar11 = pfVar19[3];
          pfVar14[3] = pfVar14[3] +
                       (pfVar15[8] * pfVar14[2] + *pfVar14 * *pfVar15 + pfVar15[4] * pfVar14[1] +
                       pfVar15[0xc]) * pfVar19[3];
          pfVar14[4] = (fVar4 * pfVar14[2] + fVar3 * pfVar14[1] + fVar2 * *pfVar14 + fVar5) * fVar10
                       + pfVar14[4];
          pfVar14[5] = (fVar8 * pfVar14[2] + fVar7 * pfVar14[1] + fVar6 * *pfVar14 + fVar9) * fVar11
                       + pfVar14[5];
          fVar2 = pfVar15[5];
          fVar3 = pfVar15[1];
          fVar4 = pfVar15[9];
          fVar5 = pfVar15[6];
          fVar6 = pfVar15[2];
          fVar7 = pfVar15[10];
          fVar8 = pfVar19[3];
          fVar9 = pfVar19[3];
          pfVar18[9] = pfVar18[9] +
                       (pfVar15[8] * pfVar18[2] + *pfVar15 * *pfVar18 + pfVar15[4] * pfVar18[1]) *
                       pfVar19[3];
          pfVar18[10] = pfVar18[10] +
                        (fVar4 * pfVar18[2] + fVar3 * *pfVar18 + fVar2 * pfVar18[1]) * fVar8;
          pfVar18[0xb] = (fVar7 * pfVar18[2] + fVar6 * *pfVar18 + fVar5 * pfVar18[1]) * fVar9 +
                         pfVar18[0xb];
        }
        local_90 = local_90 + 0x14;
        local_8c = local_8c + 1;
        iVar21 = iVar21 + 0x48;
      } while (local_8c < (uint)((*(int *)(param_2 + 0x1a0) - *(int *)(param_2 + 0x19c)) / 0x48));
    }
    uVar20 = 0;
    puVar1 = (uint *)(*(int *)(param_2 + 0x134) + 0xa4);
    *puVar1 = *puVar1 | 0x800;
    if (((*(uint *)(*(int *)(param_2 + 0x134) + 0xa4) & 0x800) == 0) &&
       (iVar16 = *(int *)(param_2 + 0x1a0) - *(int *)(param_2 + 0x19c), iVar12 = iVar16 >> 0x1f,
       iVar16 / 0x48 + iVar12 != iVar12)) {
      do {
        FUN_0040f340();
        uVar20 = uVar20 + 1;
      } while (uVar20 < (uint)((*(int *)(param_2 + 0x1a0) - *(int *)(param_2 + 0x19c)) / 0x48));
    }
    *(undefined1 *)(param_2 + 0x26c) = 1;
  }
  return;
}

