// FUN_00751e60  Windows 0x751e60

void __thiscall FUN_00751e60(int param_1,int *param_2,int param_3)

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
  char *pcVar14;
  uint uVar15;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  float10 fVar22;
  int local_148;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0 [8];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_30;
  float local_2c [4];
  undefined4 local_1c;
  
  *(undefined1 *)(param_1 + 400) = 1;
  iVar17 = (int)*(char *)(param_1 + 0x20);
  iVar20 = 0;
  if (0 < iVar17) {
    pcVar14 = (char *)(*(int *)(param_1 + 0x8c) + 0x24);
    do {
      if (iVar20 < *pcVar14 + 1) {
        iVar20 = *pcVar14 + 1;
      }
      pcVar14 = pcVar14 + 0x28;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  if (*(int *)(param_1 + 0x9c) < iVar20) {
    uVar15 = *(uint *)(param_1 + 0xa0) & 0x3fffffff;
    if ((int)uVar15 < iVar20) {
      iVar17 = uVar15 * 2;
      if (iVar17 <= iVar20) {
        iVar17 = iVar20;
      }
      FUN_00645390(param_1 + 0x98,iVar17,1);
    }
    *(int *)(param_1 + 0x9c) = iVar20;
  }
  iVar20 = 0;
  if (0 < *(int *)(param_1 + 0x9c)) {
    do {
      *(undefined1 *)(iVar20 + *(int *)(param_1 + 0x98)) = 0;
      iVar20 = iVar20 + 1;
    } while (iVar20 < *(int *)(param_1 + 0x9c));
  }
  iVar20 = 0;
  if ('\0' < *(char *)(param_1 + 0x20)) {
    iVar17 = 0;
    do {
      pcVar14 = (char *)((int)*(char *)(iVar17 + 0x24 + *(int *)(param_1 + 0x8c)) +
                        *(int *)(param_1 + 0x98));
      *pcVar14 = *pcVar14 + '\x01';
      iVar20 = iVar20 + 1;
      iVar17 = iVar17 + 0x28;
    } while (iVar20 < *(char *)(param_1 + 0x20));
  }
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x38);
  fVar4 = *(float *)(param_1 + 0x40);
  fVar5 = *(float *)(param_1 + 0x44);
  fVar6 = *(float *)(param_1 + 0x48);
  fVar7 = *(float *)(param_1 + 0x50);
  fVar8 = *(float *)(param_1 + 0x54);
  fVar9 = *(float *)(param_1 + 0x58);
  fVar11 = *(float *)(param_1 + 0x68) / *(float *)(param_1 + 0x74);
  fVar12 = *(float *)(param_1 + 0x60) / *(float *)(param_1 + 0x78);
  fVar13 = *(float *)(param_1 + 100) / *(float *)(param_1 + 0x7c);
  fVar22 = (float10)FUN_006b91d0();
  fVar10 = (float)((float10)1 / fVar22);
  *(float *)(param_1 + 0x180) =
       fVar10 * (fVar13 * ABS(fVar7) + fVar12 * ABS(fVar4) + fVar11 * ABS(fVar1));
  *(float *)(param_1 + 0x184) =
       (ABS(fVar8) * fVar13 + ABS(fVar5) * fVar12 + ABS(fVar2) * fVar11) * fVar10;
  *(float *)(param_1 + 0x188) =
       (fVar13 * ABS(fVar9) + fVar12 * ABS(fVar6) + fVar11 * ABS(fVar3)) * fVar10;
  *(float *)(param_1 + 0x18c) = fVar10;
  local_a0 = *(undefined4 *)(param_3 + 0x170);
  local_9c = *(undefined4 *)(param_3 + 0x174);
  local_98 = *(undefined4 *)(param_3 + 0x178);
  local_94 = *(undefined4 *)(param_3 + 0x17c);
  local_e4 = *(float *)(param_1 + 0x180);
  local_f0 = local_e4 * *(float *)(param_3 + 0xf0);
  local_ec = *(float *)(param_3 + 0xf4) * local_e4;
  local_e8 = *(float *)(param_3 + 0xf8) * local_e4;
  local_e4 = local_e4 * *(float *)(param_3 + 0xfc);
  local_d4 = *(float *)(param_1 + 0x184);
  local_e0 = local_d4 * *(float *)(param_3 + 0x100);
  local_dc = *(float *)(param_3 + 0x104) * local_d4;
  local_d8 = *(float *)(param_3 + 0x108) * local_d4;
  local_d4 = local_d4 * *(float *)(param_3 + 0x10c);
  local_c4 = *(float *)(param_1 + 0x188);
  local_d0 = local_c4 * *(float *)(param_3 + 0x110);
  local_cc = *(float *)(param_3 + 0x114) * local_c4;
  local_c8 = *(float *)(param_3 + 0x118) * local_c4;
  local_c4 = local_c4 * *(float *)(param_3 + 0x11c);
  FUN_0064f0e0(&local_f0,(float *)(param_3 + 0xf0));
  local_30 = *(undefined4 *)(param_3 + 0x1ac);
  local_148 = (int)*(char *)(param_1 + 0x20);
  iVar20 = 0;
  local_70 = ABS(*(float *)(param_1 + 0x30));
  local_6c = ABS(*(float *)(param_1 + 0x34));
  local_68 = ABS(*(float *)(param_1 + 0x38));
  local_64 = ABS(*(float *)(param_1 + 0x3c));
  local_80 = ABS(*(float *)(param_1 + 0x40));
  local_7c = ABS(*(float *)(param_1 + 0x44));
  local_78 = ABS(*(float *)(param_1 + 0x48));
  local_74 = ABS(*(float *)(param_1 + 0x4c));
  local_90 = ABS(*(float *)(param_1 + 0x50));
  local_8c = ABS(*(float *)(param_1 + 0x54));
  local_88 = ABS(*(float *)(param_1 + 0x58));
  local_84 = ABS(*(float *)(param_1 + 0x5c));
  local_1c = *(undefined4 *)(param_1 + 0x80);
  local_2c[0] = 0.0;
  local_2c[1] = 0.0;
  if (3 < local_148) {
    iVar17 = (local_148 - 4U >> 2) + 1;
    iVar20 = iVar17 * 4;
    pfVar16 = (float *)(*param_2 + 0x10);
    pfVar18 = (float *)(*(int *)(param_1 + 0x8c) + 4);
    do {
      iVar21 = (int)*(char *)(pfVar18 + 8);
      local_2c[iVar21 + 2] = pfVar18[-1];
      fVar1 = pfVar16[4];
      local_c0[iVar21 * 4] = pfVar16[-4] + fVar1 * *pfVar16;
      local_c0[iVar21 * 4 + 1] = pfVar16[1] * fVar1 + pfVar16[-3];
      local_c0[iVar21 * 4 + 2] = pfVar16[2] * fVar1 + pfVar16[-2];
      local_c0[iVar21 * 4 + 3] = fVar1 * pfVar16[3] + pfVar16[-1];
      local_2c[iVar21] = *pfVar18 * pfVar18[-1] + local_2c[iVar21];
      iVar21 = (int)*(char *)(pfVar18 + 0x12);
      local_2c[iVar21 + 2] = pfVar18[9];
      fVar1 = pfVar16[0x10];
      local_c0[iVar21 * 4] = pfVar16[8] + fVar1 * pfVar16[0xc];
      local_c0[iVar21 * 4 + 1] = pfVar16[0xd] * fVar1 + pfVar16[9];
      local_c0[iVar21 * 4 + 2] = pfVar16[0xe] * fVar1 + pfVar16[10];
      local_c0[iVar21 * 4 + 3] = fVar1 * pfVar16[0xf] + pfVar16[0xb];
      local_2c[iVar21] = pfVar18[10] * pfVar18[9] + local_2c[iVar21];
      iVar21 = (int)*(char *)(pfVar18 + 0x1c);
      local_2c[iVar21 + 2] = pfVar18[0x13];
      fVar1 = pfVar16[0x1c];
      local_c0[iVar21 * 4] = pfVar16[0x14] + fVar1 * pfVar16[0x18];
      local_c0[iVar21 * 4 + 1] = pfVar16[0x19] * fVar1 + pfVar16[0x15];
      local_c0[iVar21 * 4 + 2] = pfVar16[0x1a] * fVar1 + pfVar16[0x16];
      local_c0[iVar21 * 4 + 3] = fVar1 * pfVar16[0x1b] + pfVar16[0x17];
      local_2c[iVar21] = pfVar18[0x14] * pfVar18[0x13] + local_2c[iVar21];
      iVar21 = (int)*(char *)(pfVar18 + 0x26);
      iVar17 = iVar17 + -1;
      local_2c[iVar21 + 2] = pfVar18[0x1d];
      fVar1 = pfVar16[0x28];
      local_c0[iVar21 * 4] = pfVar16[0x20] + fVar1 * pfVar16[0x24];
      local_c0[iVar21 * 4 + 1] = pfVar16[0x25] * fVar1 + pfVar16[0x21];
      local_c0[iVar21 * 4 + 2] = pfVar16[0x26] * fVar1 + pfVar16[0x22];
      local_c0[iVar21 * 4 + 3] = fVar1 * pfVar16[0x27] + pfVar16[0x23];
      local_2c[iVar21] = pfVar18[0x1e] * pfVar18[0x1d] + local_2c[iVar21];
      pfVar16 = pfVar16 + 0x30;
      pfVar18 = pfVar18 + 0x28;
    } while (iVar17 != 0);
  }
  if (iVar20 < local_148) {
    pfVar19 = (float *)(*param_2 + iVar20 * 0x30);
    local_148 = local_148 - iVar20;
    pfVar16 = pfVar19 + 6;
    pfVar18 = (float *)(*(int *)(param_1 + 0x8c) + iVar20 * 0x28);
    do {
      iVar20 = (int)*(char *)(pfVar18 + 9);
      local_2c[iVar20 + 2] = *pfVar18;
      fVar1 = pfVar16[2];
      local_148 = local_148 + -1;
      local_c0[iVar20 * 4] = *pfVar19 + fVar1 * pfVar16[-2];
      local_c0[iVar20 * 4 + 1] = pfVar16[-1] * fVar1 + pfVar16[-5];
      local_c0[iVar20 * 4 + 2] = fVar1 * *pfVar16 + pfVar16[-4];
      local_c0[iVar20 * 4 + 3] = fVar1 * pfVar16[1] + pfVar16[-3];
      local_2c[iVar20] = pfVar18[1] * *pfVar18 + local_2c[iVar20];
      pfVar16 = pfVar16 + 0xc;
      pfVar18 = pfVar18 + 10;
      pfVar19 = pfVar19 + 0xc;
    } while (local_148 != 0);
  }
  FUN_007aec30(local_c0,param_1 + 0xa4);
  return;
}

