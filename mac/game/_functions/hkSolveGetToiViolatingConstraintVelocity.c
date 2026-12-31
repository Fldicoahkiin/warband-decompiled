// _hkSolveGetToiViolatingConstraintVelocity  macOS 0x100757370

void FUN_100757370(undefined8 param_1,char *param_2,long param_3,int param_4,float *param_5)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  float *pfVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 local_138;
  undefined4 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (*param_2 == '\0') {
switchD_1007573f0_caseD_0:
    return;
  }
  iVar10 = 0;
  pfVar9 = (float *)(param_2 + 0x20);
  puVar11 = (undefined8 *)((ulong)*(ushort *)(param_2 + 4) * 0x80 + param_3);
  puVar12 = (undefined8 *)((ulong)*(ushort *)(param_2 + 6) * 0x80 + param_3);
switchD_1007573f0_caseD_4:
  fVar15 = 0.0;
  bVar8 = *(byte *)pfVar9;
  switch((ulong)bVar8) {
  case 0:
  case 1:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    goto switchD_1007573f0_caseD_0;
  case 2:
    pfVar9 = (float *)((long)pfVar9 + *(long *)(pfVar9 + 2));
    goto switchD_1007573f0_caseD_4;
  case 3:
  case 8:
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x1d:
  case 0x1e:
    do {
      pbVar1 = (byte *)((ulong)(byte)(&DAT_1012beb30)[bVar8] + (long)pfVar9);
      pfVar9 = (float *)((ulong)(byte)(&DAT_1012beb30)[bVar8] + (long)pfVar9);
    } while (*pbVar1 == bVar8);
  default:
    goto switchD_1007573f0_caseD_4;
  case 5:
  case 6:
    if (param_4 <= iVar10) {
      return;
    }
    *param_5 = *(float *)((long)puVar12 + 0x24) * pfVar9[9] +
               *(float *)((long)puVar11 + 0x24) * pfVar9[5] +
               (*(float *)((long)puVar11 + 0x14) - *(float *)((long)puVar12 + 0x14)) * pfVar9[1] +
               *(float *)(puVar12 + 4) * pfVar9[8] + *(float *)(puVar11 + 4) * pfVar9[4] +
               (*(float *)(puVar11 + 2) - *(float *)(puVar12 + 2)) * *pfVar9 +
               *(float *)(puVar12 + 5) * pfVar9[10] + *(float *)(puVar11 + 5) * pfVar9[6] +
               (*(float *)(puVar11 + 3) - *(float *)(puVar12 + 3)) * pfVar9[2];
    break;
  case 7:
    if (param_4 <= iVar10) {
      return;
    }
    iVar10 = iVar10 + 1;
    *param_5 = *(float *)((long)puVar12 + 0x24) * pfVar9[9] +
               *(float *)((long)puVar11 + 0x24) * pfVar9[5] +
               (*(float *)((long)puVar11 + 0x14) - *(float *)((long)puVar12 + 0x14)) * pfVar9[1] +
               *(float *)(puVar12 + 4) * pfVar9[8] + *(float *)(puVar11 + 4) * pfVar9[4] +
               (*(float *)(puVar11 + 2) - *(float *)(puVar12 + 2)) * *pfVar9 +
               *(float *)(puVar12 + 5) * pfVar9[10] + *(float *)(puVar11 + 5) * pfVar9[6] +
               (*(float *)(puVar11 + 3) - *(float *)(puVar12 + 3)) * pfVar9[2];
    param_5 = param_5 + 1;
    pfVar9 = pfVar9 + 0x10;
    goto switchD_1007573f0_caseD_4;
  case 0x10:
    iVar10 = iVar10 + 3;
    if (param_4 < iVar10) {
      return;
    }
    fVar15 = pfVar9[7];
    fVar13 = *(float *)((long)puVar11 + 0x14);
    fVar2 = *(float *)((long)puVar12 + 0x14);
    fVar3 = *(float *)(puVar11 + 3);
    fVar4 = *(float *)(puVar12 + 3);
    fVar21 = pfVar9[6] * fVar15 * *(float *)((long)puVar11 + 0x24) -
             pfVar9[5] * fVar15 * *(float *)(puVar11 + 5);
    fVar22 = *(float *)(puVar11 + 5) * pfVar9[4] * fVar15 -
             pfVar9[6] * fVar15 * *(float *)(puVar11 + 4);
    fVar16 = pfVar9[5] * fVar15 * *(float *)(puVar11 + 4) -
             pfVar9[4] * fVar15 * *(float *)((long)puVar11 + 0x24);
    fVar20 = fVar15 * pfVar9[10] * *(float *)((long)puVar12 + 0x24) -
             pfVar9[9] * fVar15 * *(float *)(puVar12 + 5);
    fVar24 = *(float *)(puVar12 + 5) * pfVar9[8] * fVar15 -
             fVar15 * pfVar9[10] * *(float *)(puVar12 + 4);
    fVar23 = pfVar9[9] * fVar15 * *(float *)(puVar12 + 4) -
             pfVar9[8] * fVar15 * *(float *)((long)puVar12 + 0x24);
    fVar15 = *(float *)((long)puVar11 + 0x6c);
    fVar14 = fVar15 * fVar15 - 0.5;
    fVar5 = *(float *)(puVar11 + 0xc);
    fVar6 = *(float *)((long)puVar11 + 100);
    fVar7 = *(float *)(puVar11 + 0xd);
    fVar17 = fVar16 * fVar7 + fVar22 * fVar6 + fVar21 * fVar5;
    fVar18 = fVar15 * (fVar22 * fVar7 - fVar16 * fVar6) + fVar5 * fVar17 + fVar14 * fVar21;
    fVar19 = fVar15 * (fVar16 * fVar5 - fVar7 * fVar21) + fVar6 * fVar17 + fVar14 * fVar22;
    fVar22 = fVar15 * (fVar21 * fVar6 - fVar22 * fVar5) + fVar7 * fVar17 + fVar14 * fVar16;
    fVar15 = *(float *)((long)puVar12 + 0x6c);
    fVar14 = fVar15 * fVar15 - 0.5;
    fVar5 = *(float *)(puVar12 + 0xc);
    fVar6 = *(float *)((long)puVar12 + 100);
    fVar7 = *(float *)(puVar12 + 0xd);
    fVar21 = fVar23 * fVar7 + fVar24 * fVar6 + fVar20 * fVar5;
    fVar16 = fVar15 * (fVar24 * fVar7 - fVar23 * fVar6) + fVar5 * fVar21 + fVar14 * fVar20;
    fVar17 = fVar15 * (fVar23 * fVar5 - fVar7 * fVar20) + fVar6 * fVar21 + fVar14 * fVar24;
    fVar15 = fVar15 * (fVar20 * fVar6 - fVar24 * fVar5) + fVar7 * fVar21 + fVar14 * fVar23;
    *param_5 = (fVar18 + fVar18 + (*(float *)(puVar11 + 2) - *(float *)(puVar12 + 2))) -
               (fVar16 + fVar16);
    param_5[1] = (fVar19 + fVar19 + (fVar13 - fVar2)) - (fVar17 + fVar17);
    param_5[2] = (fVar22 + fVar22 + (fVar3 - fVar4)) - (fVar15 + fVar15);
    param_5 = param_5 + 3;
    pfVar9 = pfVar9 + 0x10;
    goto switchD_1007573f0_caseD_4;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
    if (param_4 <= iVar10) {
      return;
    }
    fVar13 = (*(float *)(puVar11 + 3) - *(float *)(puVar12 + 3)) * pfVar9[2] +
             *(float *)(puVar11 + 5) * pfVar9[6] + pfVar9[10] * *(float *)(puVar12 + 5) +
             *(float *)((long)puVar12 + 0x24) * pfVar9[9] +
             *(float *)((long)puVar11 + 0x24) * pfVar9[5] +
             (*(float *)((long)puVar11 + 0x14) - *(float *)((long)puVar12 + 0x14)) * pfVar9[1] +
             *(float *)(puVar12 + 4) * pfVar9[8] + *(float *)(puVar11 + 4) * pfVar9[4] +
             *pfVar9 * (*(float *)(puVar11 + 2) - *(float *)(puVar12 + 2));
    if (0.0 <= fVar13) {
      fVar13 = fVar15;
    }
    *param_5 = fVar13;
    break;
  case 0x18:
  case 0x19:
    iVar10 = iVar10 + 2;
    if (param_4 < iVar10) {
      return;
    }
    fVar13 = (*(float *)(puVar11 + 3) - *(float *)(puVar12 + 3)) * pfVar9[2] +
             *(float *)(puVar11 + 5) * pfVar9[6] + pfVar9[10] * *(float *)(puVar12 + 5) +
             *(float *)((long)puVar12 + 0x24) * pfVar9[9] +
             *(float *)((long)puVar11 + 0x24) * pfVar9[5] +
             (*(float *)((long)puVar11 + 0x14) - *(float *)((long)puVar12 + 0x14)) * pfVar9[1] +
             *(float *)(puVar12 + 4) * pfVar9[8] + *(float *)(puVar11 + 4) * pfVar9[4] +
             *pfVar9 * (*(float *)(puVar11 + 2) - *(float *)(puVar12 + 2));
    if (0.0 <= fVar13) {
      fVar13 = fVar15;
    }
    *param_5 = fVar13;
    fVar13 = (*(float *)(puVar11 + 3) - *(float *)(puVar12 + 3)) * pfVar9[0xe] +
             *(float *)(puVar11 + 5) * pfVar9[0x12] + pfVar9[0x16] * *(float *)(puVar12 + 5) +
             *(float *)((long)puVar12 + 0x24) * pfVar9[0x15] +
             *(float *)((long)puVar11 + 0x24) * pfVar9[0x11] +
             (*(float *)((long)puVar11 + 0x14) - *(float *)((long)puVar12 + 0x14)) * pfVar9[0xd] +
             *(float *)(puVar12 + 4) * pfVar9[0x14] + *(float *)(puVar11 + 4) * pfVar9[0x10] +
             pfVar9[0xc] * (*(float *)(puVar11 + 2) - *(float *)(puVar12 + 2));
    if (0.0 <= fVar13) {
      fVar13 = fVar15;
    }
    param_5[1] = fVar13;
    param_5 = param_5 + 2;
    pfVar9 = pfVar9 + 0x1c;
    goto switchD_1007573f0_caseD_4;
  case 0x1f:
    goto switchD_1007573f0_caseD_1f;
  }
  iVar10 = iVar10 + 1;
  param_5 = param_5 + 1;
  pfVar9 = pfVar9 + 0xc;
  goto switchD_1007573f0_caseD_4;
switchD_1007573f0_caseD_1f:
  local_b0 = *(undefined4 *)(puVar11 + 1);
  local_b8 = *puVar11;
  local_a8 = puVar11[2];
  uStack_a0 = puVar11[3];
  local_98 = puVar11[4];
  uStack_90 = puVar11[5];
  local_88 = puVar11[6];
  uStack_80 = puVar11[7];
  local_78 = puVar11[8];
  uStack_70 = puVar11[9];
  local_68 = puVar11[10];
  uStack_60 = puVar11[0xb];
  local_58 = puVar11[0xc];
  uStack_50 = puVar11[0xd];
  local_48 = puVar11[0xe];
  uStack_40 = puVar11[0xf];
  local_130 = *(undefined4 *)(puVar12 + 1);
  local_138 = *puVar12;
  local_128 = puVar12[2];
  uStack_120 = puVar12[3];
  local_118 = puVar12[4];
  uStack_110 = puVar12[5];
  local_108 = puVar12[6];
  uStack_100 = puVar12[7];
  local_f8 = puVar12[8];
  uStack_f0 = puVar12[9];
  local_e8 = puVar12[10];
  uStack_e0 = puVar12[0xb];
  local_d8 = puVar12[0xc];
  uStack_d0 = puVar12[0xd];
  local_c8 = puVar12[0xe];
  uStack_c0 = puVar12[0xf];
  local_98._4_4_ = (float)((ulong)local_98 >> 0x20);
  uStack_90._0_4_ = (float)puVar11[5];
  local_118._4_4_ = (float)((ulong)local_118 >> 0x20);
  uStack_110._0_4_ = (float)puVar12[5];
  local_68._4_4_ = (float)((ulong)local_68 >> 0x20);
  uStack_60._0_4_ = (float)puVar11[0xb];
  local_e8._4_4_ = (float)((ulong)local_e8 >> 0x20);
  uStack_e0._0_4_ = (float)puVar12[0xb];
  local_a8._4_4_ = (float)((ulong)local_a8 >> 0x20);
  uStack_a0._4_4_ = (float)((ulong)uStack_a0 >> 0x20);
  local_a8 = CONCAT44((float)uStack_90 * pfVar9[9] +
                      local_98._4_4_ * pfVar9[5] + (float)local_98 * pfVar9[1] + local_a8._4_4_,
                      (float)uStack_90 * pfVar9[8] +
                      local_98._4_4_ * pfVar9[4] + (float)local_98 * *pfVar9 + (float)local_a8);
  uStack_a0 = CONCAT44((float)uStack_90 * pfVar9[0xb] +
                       local_98._4_4_ * pfVar9[7] + (float)local_98 * pfVar9[3] + uStack_a0._4_4_,
                       (float)uStack_90 * pfVar9[10] +
                       local_98._4_4_ * pfVar9[6] + (float)local_98 * pfVar9[2] + (float)uStack_a0);
  local_78._4_4_ = (float)((ulong)local_78 >> 0x20);
  uStack_70._4_4_ = (float)((ulong)uStack_70 >> 0x20);
  local_78 = CONCAT44((float)uStack_60 * pfVar9[9] +
                      local_68._4_4_ * pfVar9[5] + (float)local_68 * pfVar9[1] + local_78._4_4_,
                      (float)uStack_60 * pfVar9[8] +
                      local_68._4_4_ * pfVar9[4] + (float)local_68 * *pfVar9 + (float)local_78);
  uStack_70 = CONCAT44((float)uStack_60 * pfVar9[0xb] +
                       local_68._4_4_ * pfVar9[7] + (float)local_68 * pfVar9[3] + uStack_70._4_4_,
                       (float)uStack_60 * pfVar9[10] +
                       local_68._4_4_ * pfVar9[6] + (float)local_68 * pfVar9[2] + (float)uStack_70);
  local_128._4_4_ = (float)((ulong)local_128 >> 0x20);
  uStack_120._4_4_ = (float)((ulong)uStack_120 >> 0x20);
  local_128 = CONCAT44((float)uStack_110 * pfVar9[0x15] +
                       local_118._4_4_ * pfVar9[0x11] + (float)local_118 * pfVar9[0xd] +
                       local_128._4_4_,
                       (float)uStack_110 * pfVar9[0x14] +
                       local_118._4_4_ * pfVar9[0x10] + (float)local_118 * pfVar9[0xc] +
                       (float)local_128);
  uStack_120 = CONCAT44((float)uStack_110 * pfVar9[0x17] +
                        local_118._4_4_ * pfVar9[0x13] + (float)local_118 * pfVar9[0xf] +
                        uStack_120._4_4_,
                        (float)uStack_110 * pfVar9[0x16] +
                        local_118._4_4_ * pfVar9[0x12] + (float)local_118 * pfVar9[0xe] +
                        (float)uStack_120);
  local_f8._4_4_ = (float)((ulong)local_f8 >> 0x20);
  uStack_f0._4_4_ = (float)((ulong)uStack_f0 >> 0x20);
  local_f8 = CONCAT44((float)uStack_e0 * pfVar9[0x15] +
                      local_e8._4_4_ * pfVar9[0x11] + (float)local_e8 * pfVar9[0xd] + local_f8._4_4_
                      ,(float)uStack_e0 * pfVar9[0x14] +
                       local_e8._4_4_ * pfVar9[0x10] + (float)local_e8 * pfVar9[0xc] +
                       (float)local_f8);
  uStack_f0 = CONCAT44((float)uStack_e0 * pfVar9[0x17] +
                       local_e8._4_4_ * pfVar9[0x13] + (float)local_e8 * pfVar9[0xf] +
                       uStack_f0._4_4_,
                       (float)uStack_e0 * pfVar9[0x16] +
                       local_e8._4_4_ * pfVar9[0x12] + (float)local_e8 * pfVar9[0xe] +
                       (float)uStack_f0);
  pfVar9 = pfVar9 + 0x18;
  puVar11 = &local_b8;
  puVar12 = &local_138;
  goto switchD_1007573f0_caseD_4;
}

