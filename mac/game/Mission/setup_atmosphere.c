// Mission::setup_atmosphere(Party const&, float const*, int)  macOS 0x100a24e68

void FUN_100a24e68(long param_1,long param_2,float *param_3,uint param_4)

{
  float *pfVar1;
  undefined8 uVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar18;
  float fVar19;
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  undefined1 auVar17 [12];
  float fVar20;
  float fVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  ulong local_98;
  long local_90;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 local_78 [16];
  uint local_68;
  float local_64;
  int local_60;
  float local_5c;
  undefined1 local_58 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_34;
  
  lVar7 = DAT_101843d98;
  local_68 = param_4;
  if (*(float *)(param_1 + 0xd8b0) <= 0.0 && *(float *)(param_1 + 0xd8b0) != 0.0) {
    uVar13 = _fmodf((float)DAT_101843d98 / 100000.0,0x41c00000);
    *(undefined4 *)(param_1 + 0xd8b0) = uVar13;
  }
  lVar3 = DAT_1018450c0;
  local_60 = *(int *)(param_1 + 0xd8cc);
  local_64 = *(float *)(param_1 + 0xd8d8);
  local_98 = *(ulong *)(param_2 + 0x148);
  local_78._8_8_ = 0;
  local_78._0_8_ = local_98;
  local_a8 = (float)lVar7 / 100000.0;
  fStack_a4 = 0.0;
  fStack_a0 = 0.0;
  local_90 = param_2;
  local_48 = local_a8;
  FUN_100906bbb(4,&local_a8,&local_b8);
  local_58._0_4_ = local_b8;
  local_a8 = 713.0;
  fStack_a4 = local_48;
  fStack_a0 = 973.0;
  FUN_100906bbb(4,&local_a8,&local_b8);
  local_a8 = -125.0;
  fStack_a4 = 6337.0;
  fStack_a0 = local_48;
  FUN_100906bbb(4,&local_a8,&local_b8);
  fVar14 = 0.0;
  fVar18 = 0.0;
  fVar19 = 0.0;
  fVar20 = 0.0;
  lVar7 = 0x1459c;
  fVar21 = 0.0;
  fVar25 = 0.0;
  do {
    fVar23 = (float)*(undefined8 *)(lVar3 + lVar7) - (float)local_78._0_4_;
    fVar24 = (float)((ulong)*(undefined8 *)(lVar3 + lVar7) >> 0x20) - (float)local_78._4_4_;
    fVar23 = 1.0 / SQRT(fVar24 * fVar24 + fVar23 * fVar23);
    fVar21 = *(float *)(lVar3 + -0x145dc + lVar7 * 2) * fVar23 + fVar21;
    uVar2 = *(undefined8 *)(lVar3 + -0x145d4 + lVar7 * 2);
    fVar14 = fVar14 + fVar23 * (float)uVar2;
    fVar18 = fVar18 + fVar23 * (float)((ulong)uVar2 >> 0x20);
    fVar19 = fVar19 + 0.0;
    fVar20 = fVar20 + 0.0;
    fVar25 = fVar25 + fVar23;
    lVar7 = lVar7 + 8;
  } while (lVar7 != 0x145bc);
  fVar25 = 1.0 / fVar25;
  local_58._0_4_ = (float)local_58._0_4_ + fVar21 * fVar25;
  local_88 = local_b8 + fVar14 * fVar25;
  fStack_84 = fStack_b4 + fVar18 * fVar25;
  fStack_80 = fVar19 * 0.0 + 0.0;
  fStack_7c = fVar20 * 0.0 + 0.0;
  if (DAT_101464b60 == 0) {
    local_b8 = 1.0;
    auVar15 = ZEXT812(0x3f800000);
  }
  else {
    local_48 = local_88;
    fStack_44 = fStack_84;
    fStack_40 = fStack_80;
    fStack_3c = fStack_7c;
    FUN_1009fee5c(lVar3,DAT_101464b60,&local_98,&local_b8);
    auVar15._4_8_ = 0;
    auVar15._0_4_ = local_b8;
    local_88 = local_48;
    fStack_84 = fStack_44;
    fStack_80 = fStack_40;
    fStack_7c = fStack_3c;
  }
  fVar14 = auVar15._0_4_;
  local_58._0_4_ = (float)local_58._0_4_ + fVar14 * -10.0;
  local_88 = fVar14 * local_88 + local_88;
  fStack_84 = fVar14 * fStack_84 + fStack_84;
  fStack_80 = auVar15._8_4_ * fStack_80 + fStack_80;
  fStack_7c = auVar15._8_4_ * fStack_7c + fStack_7c;
  fVar14 = param_3[10] * 0.0015 +
           param_3[2] * 0.0005 +
           param_3[9] * 0.005 +
           param_3[1] * 0.003 +
           param_3[0xc] * 0.01 +
           param_3[4] * 0.005 +
           param_3[0xb] * 0.002 + param_3[3] * 0.001 + param_3[8] * 0.01 + *param_3 * 0.1;
  auVar16 = ZEXT812(0x3f800000);
  if (fVar14 <= auVar16._0_4_) {
    auVar16._4_8_ = auVar16._4_8_;
    auVar16._0_4_ = fVar14;
  }
  local_78._4_4_ = 0;
  local_78._0_4_ = ~-(uint)(fVar14 < 0.0) & auVar16._0_4_;
  local_78._8_4_ = auVar16._8_4_;
  local_78._12_4_ = 0;
  local_a8 = (float)*(int *)(DAT_1018450c0 + 4) * 0.1;
  fStack_a4 = (float)DAT_101843d98 / 100000.0;
  fStack_a0 = 0.0;
  FUN_100906bbb(4,&local_a8,&local_b8);
  local_34 = (local_b8 + fStack_b4 + local_b0) * 5.0;
  local_a8 = (float)*(int *)(DAT_1018450c0 + 4) * 0.1;
  fStack_a4 = (float)DAT_101843d98 / 100000.0;
  fStack_a0 = 700.0;
  FUN_100906bbb(4,&local_a8,&local_b8);
  lVar7 = local_90;
  local_5c = local_b8 + fStack_b4 + local_b0;
  fVar14 = 0.5;
  local_48 = (float)DAT_101464ca8;
  if (DAT_101464ca8 == 0) {
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    fVar14 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  }
  fVar14 = fVar14 * 0.05 + (local_34 + local_34 + 0.5) * local_78._0_4_;
  auVar17 = ZEXT812(0x3f800000);
  if (fVar14 <= auVar17._0_4_) {
    auVar17._4_8_ = auVar17._4_8_;
    auVar17._0_4_ = fVar14;
  }
  uVar22 = ~-(uint)(fVar14 < 0.0) & auVar17._0_4_;
  *(undefined4 *)(param_1 + 0xd8c0) = *(undefined4 *)(local_90 + 0x150);
  *(undefined4 *)(param_1 + 0xd8b8) = local_58._0_4_;
  local_58._4_4_ = 0;
  local_58._0_4_ = uVar22;
  local_58._8_4_ = auVar17._8_4_;
  local_58._12_4_ = 0;
  *(uint *)(param_1 + 0xd8bc) = uVar22;
  *(ulong *)(param_1 + 0xd8e0) = CONCAT44(fStack_84,local_88);
  lVar3 = DAT_1018450c0;
  local_34 = *(float *)(DAT_1018450c0 + 0x144ac);
  local_88 = (local_78._0_4_ + 1.5) * 1.5 * local_34;
  fVar14 = (float)_floorf();
  iVar10 = (int)fVar14 + (uint)(0.5 < local_88 - fVar14);
  *(int *)(param_1 + 0xd8c4) = iVar10;
  fVar14 = *(float *)(lVar3 + 0x144b0);
  fVar18 = (local_34 + 0.3) * ((float)local_78._0_4_ + 0.5) * 0.008 * fVar14 * fVar14 + 0.0001;
  *(float *)(param_1 + 0xd8dc) = fVar18;
  if (local_60 == -1) {
    *(undefined8 *)(param_1 + 0xd8c8) = 0;
  }
  if (0.9 < fVar14) {
    fVar18 = (fVar18 + 0.02) * 1.3;
    *(float *)(param_1 + 0xd8dc) = fVar18;
    if (0.94 < fVar14) {
      fVar18 = (fVar18 + 0.02) * 1.2;
      *(float *)(param_1 + 0xd8dc) = fVar18;
      if (0.98 < fVar14) {
        fVar18 = fVar18 + 0.01;
        *(float *)(param_1 + 0xd8dc) = fVar18;
      }
    }
  }
  if (-0.5 <= local_64) {
    fVar14 = 0.5;
    if (local_48 == 0.0) {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar14 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    }
    fVar14 = (fVar14 * 0.5 + 0.5) * (1.2 - (float)local_58._0_4_) * 2000.0;
    *(float *)(param_1 + 0xd8d8) = fVar14;
    if ((3.0 < *(float *)(param_1 + 0xd8b0)) && (*(float *)(param_1 + 0xd8b0) < 10.0)) {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      *(float *)(param_1 + 0xd8d8) =
           fVar14 * (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.7 + 0.3);
    }
  }
  if (local_48 == 0.0) {
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    fVar14 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  }
  else {
    fVar14 = 0.5;
  }
  if ((0.6 < local_34) &&
     (0.4 < fVar14 * 0.05 + (float)local_58._0_4_ * 0.1 + local_34 * 0.2 + local_5c * 5.0)) {
    if (local_60 == -1) {
      *(uint *)(param_1 + 0xd8cc) = ((local_68 | 8) == 0xc) + 1;
      fVar14 = 0.5;
      if (local_48 == 0.0) {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        fVar14 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      }
      *(float *)(param_1 + 0xd8c8) = fVar14 * 0.5 + 0.5;
    }
    if (iVar10 < 2) {
      *(undefined4 *)(param_1 + 0xd8c4) = 2;
      iVar10 = 2;
    }
    fVar14 = *(float *)(param_1 + 0xd8c8);
    if (0.3 < fVar14) {
      *(undefined4 *)(param_1 + 0xd8c4) = 3;
      iVar10 = 3;
    }
    if (local_48 == 0.0) {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar19 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    }
    else {
      fVar19 = 0.5;
    }
    if (-0.5 <= local_64) {
      *(float *)(param_1 + 0xd8d8) =
           *(float *)(param_1 + 0xd8d8) / (fVar19 * fVar19 * 3.0 * fVar14 + 1.0);
    }
    fVar18 = fVar18 + fVar19 * fVar19 * 0.0015 * fVar14;
    *(float *)(param_1 + 0xd8dc) = fVar18;
    if (*(int *)(param_1 + 0xd8cc) == 2) {
      if (local_48 == 0.0) {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        fVar19 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      }
      else {
        fVar19 = 0.5;
      }
      fVar20 = fVar19 * fVar19 * 0.5;
      if (-0.5 <= local_64) {
        *(float *)(param_1 + 0xd8d8) = (1.0 - fVar20) * *(float *)(param_1 + 0xd8d8);
      }
      fVar18 = (fVar18 + fVar14 * 0.0025 * fVar19 * fVar19) * (fVar20 + 1.0);
      *(float *)(param_1 + 0xd8dc) = fVar18;
    }
  }
  if ((-0.5 <= local_64) &&
     (*(float *)(param_1 + 0xd8d8) <= 60.0 && *(float *)(param_1 + 0xd8d8) != 60.0)) {
    *(undefined4 *)(param_1 + 0xd8d8) = 0x42700000;
  }
  if (0.15 < fVar18) {
    *(undefined4 *)(param_1 + 0xd8dc) = 0x3e19999a;
  }
  if (*(long *)(lVar7 + 0x5360) == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = *(undefined4 *)(*(long *)(lVar7 + 0x5360) + 8);
  }
  *(undefined4 *)(param_1 + 0xd8b4) = uVar13;
  *(uint *)(param_1 + 0xd8d0) = local_68;
  *(undefined4 *)(param_1 + 0xd8d4) = 0;
  uVar22 = DAT_1037df808;
  lVar7 = DAT_1037df800;
  cVar4 = DAT_102822d79;
  if ((((DAT_102822d79 == '\0') || (iVar5 = *(int *)(lVar3 + 0x1a0), iVar5 < 0)) ||
      ((int)DAT_1037df808 <= iVar5)) &&
     ((iVar5 = *(int *)(lVar3 + 0x1a4), iVar5 < 0 || ((int)DAT_1037df808 <= iVar5)))) {
    if (0 < (int)DAT_1037df808) {
      fVar14 = *(float *)(param_1 + 0xd8b0);
      uVar12 = (ulong)DAT_1037df808;
      pfVar8 = (float *)(DAT_1037df800 + 0x168);
      uVar9 = uVar12;
      do {
        fVar18 = 0.5;
        if (local_48 == 0.0) {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          fVar18 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
        }
        fVar18 = fVar18 * 0.01;
        *pfVar8 = fVar18;
        fVar19 = pfVar8[-0x34];
        uVar6 = (uint)fVar19 & 3;
        if (17.0 <= fVar14 || fVar14 <= 7.0) {
          if (20.0 <= fVar14 || fVar14 <= 4.0) {
            if (uVar6 == 2) goto LAB_100a25a35;
          }
          else if (uVar6 == 1) {
LAB_100a25a35:
            fVar18 = fVar18 + 1.0;
            *pfVar8 = fVar18;
          }
        }
        else if (uVar6 == 0) goto LAB_100a25a35;
        iVar11 = iVar10 - ((uint)fVar19 >> 4 & 0xf);
        iVar5 = -iVar11;
        if (0 < iVar11) {
          iVar5 = iVar11;
        }
        if ((bool)(((byte)((uint)fVar19 >> 0x18) & 0x20) >> 5) == (cVar4 == '\0')) {
          fVar18 = 0.0;
        }
        else {
          fVar18 = fVar18 + (float)iVar5 * -0.1;
        }
        *pfVar8 = fVar18;
        pfVar8 = pfVar8 + 0x5c;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      if (1 < (int)uVar22) {
        iVar10 = *(int *)(param_1 + 0xd8d4);
        pfVar8 = (float *)(lVar7 + 0x2d8);
        uVar9 = 1;
        do {
          pfVar1 = (float *)(lVar7 + 0x168 + (long)iVar10 * 0x170);
          if (*pfVar1 <= *pfVar8 && *pfVar8 != *pfVar1) {
            iVar10 = (int)uVar9;
            *(int *)(param_1 + 0xd8d4) = iVar10;
          }
          uVar9 = uVar9 + 1;
          pfVar8 = pfVar8 + 0x5c;
        } while (uVar12 != uVar9);
      }
    }
  }
  else {
    *(int *)(param_1 + 0xd8d4) = iVar5;
  }
  return;
}

