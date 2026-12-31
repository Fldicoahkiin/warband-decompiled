// hkInertiaTensorComputer::computeGeometryVolumeMassProperties(hkGeometry const*, float, hkMassProperties&)  macOS 0x100730300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100730300(float param_1,long param_2,float *param_3)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  int iVar3;
  float fVar4;
  float *pfVar5;
  undefined *puVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  ulong uVar12;
  float *pfVar13;
  undefined1 auVar14 [16];
  undefined4 uVar15;
  uint uVar19;
  undefined1 auVar16 [12];
  undefined4 uVar18;
  undefined1 auVar17 [16];
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_178;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  float local_148;
  float local_144;
  float local_140;
  undefined4 local_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 local_118 [128];
  float local_98;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulong local_38;
  ulong local_30;
  long local_28;
  
  puVar6 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar3 = *(int *)(param_2 + 0x18);
  fVar23 = 0.0;
  fVar24 = 0.0;
  fVar25 = 0.0;
  local_128 = 0;
  uStack_120 = 0;
  uVar15 = DAT_100b47200;
  uVar18 = DAT_100b47200._4_4_;
  uVar19 = DAT_100b47200._8_4_;
  uVar20 = DAT_100b47200._12_4_;
  auVar14._0_8_ = (ulong)DAT_100b47200 ^ 0x8000000080000000;
  auVar14._8_4_ = uVar19 ^ 0x80000000;
  auVar14._12_4_ = uVar20 ^ 0x80000000;
  if (iVar3 < 1) {
    auVar17 = _DAT_100b47200;
  }
  else {
    iVar9 = 0;
    iVar8 = iVar3;
    do {
      auVar2 = *(undefined1 (*) [16])((long)iVar9 + *(long *)(param_2 + 0x10));
      auVar17._4_4_ = uVar18;
      auVar17._0_4_ = uVar15;
      auVar17._8_4_ = uVar19;
      auVar17._12_4_ = uVar20;
      auVar17 = minps(auVar2,auVar17);
      auVar14 = maxps(auVar2,auVar14);
      iVar9 = iVar9 + 0x10;
      iVar8 = iVar8 + -1;
      uVar15 = auVar17._0_4_;
      uVar18 = auVar17._4_4_;
      uVar19 = auVar17._8_4_;
      uVar20 = auVar17._12_4_;
    } while (iVar8 != 0);
  }
  fVar21 = (float)(~-(uint)(0.0 < param_1) & 0x3f800000 | (uint)param_1 & -(uint)(0.0 < param_1));
  local_138 = 0.0;
  fStack_134 = 0.0;
  fStack_130 = 0.0;
  fStack_12c = 0.0;
  if (iVar3 != 0) {
    fVar23 = auVar14._0_4_ - auVar17._0_4_;
    fVar24 = auVar14._4_4_ - auVar17._4_4_;
    fVar25 = auVar14._8_4_ - auVar17._8_4_;
    local_138 = fVar23 * 0.5 + auVar17._0_4_;
    fStack_134 = fVar24 * 0.5 + auVar17._4_4_;
    fStack_130 = fVar25 * 0.5 + auVar17._8_4_;
    fStack_12c = (auVar14._12_4_ - auVar17._12_4_) * 0.5 + auVar17._12_4_;
    local_128 = CONCAT44(fStack_134,local_138);
    uStack_120 = CONCAT44(fStack_12c,fStack_130);
  }
  uVar12 = 0;
  auVar16 = SUB1612(ZEXT816(0),0);
  if (0.0 < fVar21) {
    fVar26 = fVar21 * 0.33333334;
    auVar16._0_4_ = fVar26 * (fVar24 * fVar24 + fVar25 * fVar25);
    auVar16._4_4_ = fVar26 * (fVar25 * fVar25 + fVar23 * fVar23);
    auVar16._8_4_ = fVar26 * (fVar23 * fVar23 + fVar24 * fVar24);
    uVar12 = (ulong)(uint)(fVar24 * fVar23 * fVar25 * 8.0);
  }
  local_58 = 0;
  uStack_50 = 0;
  local_30 = uStack_120;
  local_38 = local_128;
  local_138 = -local_138;
  fStack_134 = -fStack_134;
  fStack_130 = -fStack_130;
  fStack_12c = -fStack_12c;
  FUN_100732b40(local_118,param_2,&local_138);
  local_178 = auVar16._8_4_;
  if (local_98 <= 0.0) {
    *(ulong *)param_3 = uVar12 | (ulong)(uint)fVar21 << 0x20;
    *(ulong *)(param_3 + 6) = local_30;
    *(ulong *)(param_3 + 4) = local_38;
    param_3[8] = auVar16._0_4_;
    param_3[0xb] = (float)uStack_50;
    *(undefined8 *)(param_3 + 9) = local_58;
    param_3[0xc] = 0.0;
    param_3[0xd] = auVar16._4_4_;
    param_3[0x10] = 0.0;
    param_3[0x11] = 0.0;
    param_3[0xe] = 0.0;
    param_3[0xf] = 0.0;
    param_3[0x12] = local_178;
    param_3[0x13] = 0.0;
  }
  else {
    fVar25 = fVar21 / local_98;
    *param_3 = local_98;
    param_3[1] = fVar21;
    pfVar1 = param_3 + 4;
    local_98 = 1.0 / local_98;
    local_88 = local_88 * local_98;
    param_3[4] = local_88;
    local_84 = local_84 * local_98;
    param_3[5] = local_84;
    local_80 = local_80 * local_98;
    param_3[6] = local_80;
    param_3[7] = local_98 * local_7c;
    fVar27 = fVar25 * (local_74 + local_70) - (local_84 * local_84 + local_80 * local_80) * fVar21;
    fVar22 = fVar25 * (local_70 + local_78) - (local_80 * local_80 + local_88 * local_88) * fVar21;
    fVar23 = fVar25 * (local_74 + local_78) - (local_88 * local_88 + local_84 * local_84) * fVar21;
    fVar24 = local_88 * local_84 * fVar21 - local_68 * fVar25;
    fVar26 = local_84 * local_80 * fVar21 - local_64 * fVar25;
    fVar25 = local_80 * local_88 * fVar21 - fVar25 * local_60;
    param_3[8] = fVar27;
    param_3[9] = fVar24;
    param_3[10] = fVar25;
    param_3[0xb] = 0.0;
    param_3[0xc] = fVar24;
    param_3[0xd] = fVar22;
    param_3[0xe] = fVar26;
    param_3[0xf] = 0.0;
    param_3[0x10] = fVar25;
    param_3[0x11] = fVar26;
    param_3[0x12] = fVar23;
    param_3[0x13] = 0.0;
    param_3[4] = param_3[4] + (float)local_128;
    param_3[5] = param_3[5] + local_128._4_4_;
    param_3[6] = param_3[6] + (float)uStack_120;
    param_3[7] = param_3[7] + uStack_120._4_4_;
    local_148 = fVar27;
    local_144 = fVar22;
    local_140 = fVar23;
    local_13c = 0;
    local_158 = auVar16._0_4_ * 0.1;
    fStack_154 = auVar16._4_4_ * 0.1;
    fStack_150 = local_178 * 0.1;
    uStack_14c = 0;
    pfVar11 = (float *)&local_128;
    pfVar7 = &local_158;
    if (fStack_150 <= fVar23) {
      pfVar11 = pfVar1;
      pfVar7 = &local_148;
    }
    pfVar13 = (float *)&local_128;
    pfVar5 = &local_158;
    if (fStack_154 <= fVar22) {
      pfVar13 = pfVar1;
      pfVar5 = &local_148;
    }
    pfVar10 = &local_158;
    if (local_158 <= fVar27) {
      pfVar10 = &local_148;
    }
    local_148 = *pfVar10;
    local_144 = *(float *)((ulong)pfVar5 | 4);
    local_140 = *(float *)((ulong)pfVar7 | 8);
    local_13c = *(undefined4 *)((ulong)&local_148 | 0xc);
    pfVar7 = (float *)&local_128;
    if (local_158 <= fVar27) {
      pfVar7 = pfVar1;
    }
    param_3[4] = *pfVar7;
    param_3[5] = pfVar13[1];
    param_3[6] = pfVar11[2];
    param_3[7] = param_3[7];
    param_3[8] = local_148;
    param_3[0xd] = local_144;
    param_3[0x12] = local_140;
    fVar24 = 0.0;
    if (0.0 <= param_3[0xc]) {
      fVar24 = param_3[0xc];
    }
    fVar25 = 0.0;
    if (0.0 <= param_3[0xe]) {
      fVar25 = param_3[0xe];
    }
    fVar21 = 0.0;
    if (0.0 <= param_3[0x10]) {
      fVar21 = param_3[0x10];
    }
    fVar26 = 0.0;
    if (0.0 <= param_3[0x11]) {
      fVar26 = param_3[0x11];
    }
    if (fVar27 < local_158) {
      fVar27 = 0.0;
      if (0.0 <= param_3[9]) {
        fVar27 = param_3[9];
      }
      fVar4 = 0.0;
      if (0.0 <= param_3[10]) {
        fVar4 = param_3[10];
      }
      param_3[0xc] = fVar27;
      param_3[9] = fVar27;
      param_3[0x10] = fVar4;
      param_3[10] = fVar4;
    }
    if (fVar22 < fStack_154) {
      param_3[9] = fVar24;
      param_3[0xc] = fVar24;
      param_3[0x11] = fVar25;
      param_3[0xe] = fVar25;
    }
    if (fVar23 < fStack_150) {
      param_3[10] = fVar21;
      param_3[0x10] = fVar21;
      param_3[0xe] = fVar26;
      param_3[0x11] = fVar26;
    }
  }
  if (*(long *)puVar6 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

