// Agent::compute_path()  Windows 0x4c5440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __fastcall FUN_004c5440(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float *pfVar13;
  int iVar14;
  undefined4 *puVar15;
  float fVar16;
  undefined4 *puVar17;
  float *pfVar18;
  float10 fVar19;
  float local_154;
  float local_150;
  float local_14c;
  char local_145;
  float *local_144;
  double local_140;
  double local_138;
  float local_130;
  float local_12c;
  double local_128;
  float local_11c;
  double local_118;
  double local_108;
  undefined4 *local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  float local_e4;
  double local_e0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  float *local_b8;
  int local_b4;
  float local_b0;
  float local_ac;
  int local_a8;
  float local_a4;
  float local_a0;
  int local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  
  iVar14 = DAT_008b829c;
  local_12c = 0.0;
  uVar7 = *(uint *)(param_1 + 0x968);
  local_145 = '\0';
  local_11c = 0.0;
  if (((-1 < (int)uVar7) && ((int)uVar7 < *(int *)(DAT_008b829c + 8))) &&
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar7 >> 4) * 4) + 4 +
              (uVar7 & 0xf) * 0x6200) != 0)) {
    iVar8 = *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar7 >> 4) * 4);
    iVar10 = (uVar7 & 0xf) * 0x6200;
    _DAT_008b7f9c = *(undefined4 *)(iVar8 + 0x40 + iVar10);
    iVar10 = iVar8 + 0x40 + iVar10;
    _DAT_008b7fa0 = *(undefined4 *)(iVar10 + 4);
    _DAT_008b7fa4 = *(undefined4 *)(iVar10 + 8);
    _DAT_008b7fa8 = *(undefined4 *)(iVar10 + 0xc);
  }
  local_f4 = *(float *)(param_1 + 0x874) - *(float *)(param_1 + 0x40);
  local_f0 = *(float *)(param_1 + 0x878) - *(float *)(param_1 + 0x44);
  local_ec = *(float *)(param_1 + 0x87c) - *(float *)(param_1 + 0x48);
  local_14c = local_ec * local_ec + local_f0 * local_f0 + local_f4 * local_f4;
  fVar19 = (float10)FUN_00623ff0();
  local_14c = (float)fVar19;
  if ((20.0 < local_14c) && (0xc < *(int *)(iVar14 + 4))) {
    local_e4 = local_14c * 0.1 + 2.5;
    local_bc = FUN_004b27b0();
    iVar14 = DAT_008b829c;
    piVar1 = (int *)(DAT_008b829c + 4);
    local_130 = (float)FUN_0040f7b0(piVar1);
    local_a8 = *piVar1;
    cVar9 = '\0';
    if ((int)local_130 < local_a8) {
      local_9c = *(int *)(iVar14 + 0x20);
      do {
        iVar11 = ((uint)local_130 & 0xf) * 0x6200;
        iVar8 = *(int *)(local_9c + ((uint)local_130 >> 4) * 4);
        iVar10 = iVar8 + iVar11;
        if (*(int *)(iVar8 + 0x5974 + iVar11) != 0) {
          iVar8 = *(int *)(iVar10 + 0x597c);
          iVar11 = iVar8 * 0x10;
          local_98 = *(float *)(iVar11 + 0x1964 + iVar10);
          local_b8 = (float *)(iVar11 + 0x1964 + iVar10);
          local_94 = local_b8[1];
          local_90 = local_b8[2];
          local_48 = local_98 - *(float *)(param_1 + 0x874);
          local_44 = local_94 - *(float *)(param_1 + 0x878);
          local_40 = local_90 - *(float *)(param_1 + 0x87c);
          local_144 = (float *)(local_40 * local_40 + local_48 * local_48 + local_44 * local_44);
          fVar19 = (float10)FUN_00623ff0();
          local_144 = (float *)(float)fVar19;
          if ((float)local_144 < local_e4) {
            local_b4 = iVar8 + -2;
            fVar16 = 0.0;
            if (local_b4 < 1) {
              iVar14 = DAT_008b829c;
            }
            else {
              local_f8 = (undefined4 *)(iVar10 + 0x974);
              local_144 = (float *)(iVar10 + 0x197c);
              pfVar13 = (float *)(iVar10 + 0x197c);
              local_e0 = (double)(local_e4 * 0.3 + 7.5);
              do {
                local_150 = ABS(*(float *)(param_1 + 0x48) - *local_144);
                local_138 = (double)((ulonglong)local_138 & 0xffffffff00000000);
                local_b0 = *(float *)(param_1 + 0x874) - *(float *)(iVar10 + 0x40);
                local_ac = *(float *)(param_1 + 0x878) - *(float *)(iVar10 + 0x44);
                local_cc = *(float *)(param_1 + 0x874) - *(float *)(param_1 + 0x40);
                local_c8 = *(float *)(param_1 + 0x878) - *(float *)(param_1 + 0x44);
                local_118 = (double)local_c8;
                local_108 = (double)local_cc;
                local_128._0_4_ = local_b0 * local_b0 + local_ac * local_ac;
                fVar19 = (float10)FUN_00623ff0();
                local_128._0_4_ =
                     (float)((float10)local_118 * (float10)local_118 +
                            (float10)local_108 * (float10)local_108);
                local_140._0_4_ = (float)fVar19;
                fVar19 = (float10)FUN_00623ff0();
                local_128 = (double)CONCAT44(local_128._4_4_,(float)fVar19);
                if ((float)fVar19 < local_140._0_4_) {
                  local_a4 = *(float *)(param_1 + 0x874) - *(float *)(iVar10 + 0x40);
                  local_a0 = *(float *)(param_1 + 0x878) - *(float *)(iVar10 + 0x44);
                  local_c4 = *(float *)(param_1 + 0x874) - *(float *)(param_1 + 0x40);
                  local_c0 = *(float *)(param_1 + 0x878) - *(float *)(param_1 + 0x44);
                  local_108 = (double)local_c0;
                  local_118 = (double)local_c4;
                  local_140._0_4_ = local_a4 * local_a4 + local_a0 * local_a0;
                  fVar19 = (float10)FUN_00623ff0();
                  local_128 = (double)CONCAT44(local_128._4_4_,(float)fVar19);
                  local_140 = (double)CONCAT44(local_140._4_4_,
                                               (float)((float10)local_108 * (float10)local_108 +
                                                      (float10)local_118 * (float10)local_118));
                  fVar19 = (float10)FUN_00623ff0();
                  local_138 = (double)CONCAT44(local_138._4_4_,local_128._0_4_ - (float)fVar19);
                }
                local_68 = pfVar13[-2];
                local_64 = pfVar13[-1];
                local_60 = *pfVar13;
                local_28 = local_68 - *(float *)(param_1 + 0x40);
                local_24 = local_64 - *(float *)(param_1 + 0x44);
                local_20 = local_60 - *(float *)(param_1 + 0x48);
                local_140 = (double)(local_150 + local_150);
                local_150 = local_20 * local_20 + local_28 * local_28 + local_24 * local_24;
                fVar19 = (float10)FUN_00623ff0();
                local_150 = (float)fVar19;
                if (((local_150 + local_138._0_4_ + (float)local_140 < (float)local_e0) &&
                    (0 < *(int *)(iVar10 + 0x114) * *(int *)(param_1 + 0x114))) &&
                   (*(float *)(param_1 + 8) != local_130)) {
                  local_88 = pfVar13[-2];
                  local_84 = pfVar13[-1];
                  local_80 = *pfVar13;
                  local_58 = local_88 - *(float *)(param_1 + 0x40);
                  local_54 = local_84 - *(float *)(param_1 + 0x44);
                  local_50 = local_80 - *(float *)(param_1 + 0x48);
                  local_78 = *local_b8;
                  local_74 = local_b8[1];
                  local_70 = local_b8[2];
                  local_38 = local_78 - *(float *)(param_1 + 0x874);
                  local_34 = local_74 - *(float *)(param_1 + 0x878);
                  local_30 = local_70 - *(float *)(param_1 + 0x87c);
                  local_108 = (double)local_34;
                  local_118 = (double)local_38;
                  local_128 = (double)local_30;
                  local_150 = local_50 * local_50 + local_58 * local_58 + local_54 * local_54;
                  fVar19 = (float10)FUN_00623ff0();
                  fVar12 = ((float)local_e0 - (float)fVar19) + local_138._0_4_ + (float)local_140;
                  local_138 = (double)(fVar12 + fVar12);
                  local_140 = (double)local_e4;
                  local_150 = (float)((float10)local_128 * (float10)local_128 +
                                     (float10)local_108 * (float10)local_108 +
                                     (float10)local_118 * (float10)local_118);
                  fVar19 = (float10)FUN_00623ff0();
                  local_150 = (float)fVar19;
                  fVar12 = ((float)local_140 - local_150) + (float)local_138;
                  local_138 = (double)CONCAT44(local_138._4_4_,fVar12);
                  if (local_12c < fVar12) {
                    local_f4 = pfVar13[-2];
                    local_150 = 1.4013e-44;
                    local_f0 = pfVar13[-1];
                    local_ec = *pfVar13;
                    local_c = local_e8;
                    local_18 = local_f4;
                    local_14 = local_f0;
                    local_10 = local_ec;
                    cVar9 = FUN_0049fa80(local_bc,*(undefined4 *)(param_1 + 0x40),
                                         *(undefined4 *)(param_1 + 0x44),
                                         *(undefined4 *)(param_1 + 0x48),
                                         *(undefined4 *)(param_1 + 0x4c),*local_f8,&local_18,
                                         &local_150);
                    if (cVar9 != '\0') {
                      local_12c = local_138._0_4_;
                      local_145 = '\x01';
                      local_154 = local_130;
                      local_11c = fVar16;
                    }
                  }
                }
                local_f8 = local_f8 + 1;
                local_144 = local_144 + 4;
                fVar16 = (float)((int)fVar16 + 1);
                pfVar13 = pfVar13 + 4;
              } while ((int)fVar16 < local_b4);
              iVar14 = DAT_008b829c;
            }
          }
        }
        FUN_0040f770(&local_130);
      } while ((int)local_130 < local_a8);
      cVar9 = local_145;
    }
    if (local_14c <= 50.0) {
      if (cVar9 != '\0') {
        *(int *)(iVar14 + 0xa298) = *(int *)(iVar14 + 0xa298) + 1;
        goto LAB_004c5bdb;
      }
      *(int *)(iVar14 + 0xa29c) = *(int *)(iVar14 + 0xa29c) + 1;
    }
    else {
      if (cVar9 != '\0') {
        *(int *)(iVar14 + 0xa2a0) = *(int *)(iVar14 + 0xa2a0) + 1;
LAB_004c5bdb:
        fVar12 = (float)(((uint)local_154 & 0xf) * 0x6200 +
                        *(int *)(*(int *)(DAT_008b829c + 0x20) + ((uint)local_154 >> 4) * 4));
        local_154 = ABS(*(float *)(param_1 + 0x5990) + 100.0) * 0.09;
        local_12c = fVar12;
        fVar19 = (float10)FUN_00626f5a();
        local_14c = local_11c;
        fVar16 = (float)fVar19 * 0.6 + 0.2;
        if ((int)local_11c < *(int *)((int)fVar12 + 0x597c)) {
          pfVar18 = (float *)(((int)local_11c + 0x198) * 0x10 + (int)fVar12);
          puVar17 = (undefined4 *)((int)fVar12 + 0x974 + (int)local_11c * 4);
          puVar15 = (undefined4 *)(param_1 + 0x974);
          pfVar13 = (float *)(param_1 + 0x1974);
          do {
            *puVar15 = *puVar17;
            fVar12 = *pfVar18;
            pfVar13[3] = fVar12;
            iVar14 = *(int *)((int)fVar12 + 4);
            iVar10 = *(int *)((int)fVar12 + 8);
            puVar17 = puVar17 + 1;
            puVar15 = puVar15 + 1;
            pfVar18 = pfVar18 + 4;
            fVar12 = *(float *)(iVar10 + 8);
            fVar2 = *(float *)(iVar14 + 8);
            fVar3 = *(float *)(iVar10 + 0xc);
            fVar4 = *(float *)(iVar14 + 0xc);
            fVar5 = *(float *)(iVar14 + 8);
            fVar6 = *(float *)(iVar14 + 0xc);
            *pfVar13 = (*(float *)(iVar10 + 4) - *(float *)(iVar14 + 4)) * fVar16 +
                       *(float *)(iVar14 + 4);
            pfVar13[1] = fVar5 + (fVar12 - fVar2) * fVar16;
            pfVar13[2] = fVar6 + (fVar3 - fVar4) * fVar16;
            local_14c = (float)((int)local_14c + 1);
            pfVar13 = pfVar13 + 4;
          } while ((int)local_14c < *(int *)((int)local_12c + 0x597c));
          fVar12 = local_12c;
        }
        *(undefined4 *)(param_1 + 0x5978) = 0;
        iVar14 = *(int *)((int)fVar12 + 0x597c) - (int)local_11c;
        *(int *)(param_1 + 0x597c) = iVar14;
        return 0 < iVar14;
      }
      *(int *)(iVar14 + 0xa2a4) = *(int *)(iVar14 + 0xa2a4) + 1;
    }
  }
  piVar1 = (int *)(param_1 + 0x597c);
  *piVar1 = 0;
  if ((*(int *)(param_1 + 0x28) != 0) || (local_14c = 0.0, *(int *)(param_1 + 0x114) != -1)) {
    local_14c = 1.4013e-45;
  }
  iVar14 = FUN_004b27b0();
  if ((iVar14 != 0) && (iVar10 = *(int *)(param_1 + 0x894), iVar10 != 0)) {
    local_154 = ABS(*(float *)(param_1 + 0x5990) + 100.0) * 0.09;
    fVar19 = (float10)FUN_00626f5a();
    local_154 = (float)fVar19 * 0.6 + 0.2;
    FUN_004c4600(iVar14,iVar10,param_1 + 0x974,param_1 + 0x1974,piVar1,param_1 + 0x5984,&local_14c,
                 &local_154);
    *(undefined4 *)(param_1 + 0x5978) = 0;
    *(bool *)(param_1 + 0x5980) = *piVar1 < 1;
    *(undefined4 *)(param_1 + 0x898) = *(undefined4 *)(param_1 + 0x894);
  }
  return 0 < *piVar1;
}

