// FUN_0129cbb0  Linux 0x129cbb0

void FUN_0129cbb0(long param_1,hkMatrix3f *param_2,hkMatrix3f *param_3,undefined4 *param_4,
                 undefined8 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  undefined1 in_XMM6 [16];
  undefined1 auVar18 [16];
  int local_b8 [4];
  float local_a8 [4];
  float local_98 [4];
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_68 [4];
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  
  lVar7 = *(long *)(param_1 + 0x38);
  puVar1 = (undefined4 *)*param_5;
  hkMatrix3f::setMul((hkMatrix3f *)local_98,(hkMatrix3f *)(*(long *)(param_1 + 0x30) + 0x40),param_2
                    );
  hkMatrix3f::setMul((hkMatrix3f *)local_68,(hkMatrix3f *)(lVar7 + 0x40),param_3);
  fVar10 = local_84 + local_98[0] + local_70;
  if (fVar10 <= 0.0) {
    local_b8[0] = 1;
    local_b8[1] = 2;
    local_b8[2] = 0;
    uVar6 = (ulong)(local_98[0] < local_84);
    uVar3 = (ulong)(local_98[0] < local_84);
    lVar7 = uVar6 * 0x10;
    if (local_98[uVar3 + uVar6 * 4] <= local_70 && local_70 != local_98[uVar3 + uVar6 * 4]) {
      lVar8 = 0x10;
      lVar7 = 0x20;
      uVar3 = 2;
      pfVar9 = local_98;
      lVar4 = 0;
      lVar5 = 1;
    }
    else {
      lVar4 = (long)local_b8[uVar3];
      lVar5 = (long)local_b8[lVar4];
      pfVar9 = local_98 + lVar4 * 4;
      local_98[0] = pfVar9[lVar4];
      lVar8 = lVar5 << 4;
    }
    lVar7 = lVar7 + -0x98;
    lVar8 = lVar8 + -0x98;
    fVar10 = SQRT(((*(float *)((long)local_98 + uVar3 * 4 + lVar7 + 0x98) - local_98[0]) + 1.0) -
                  *(float *)((long)local_98 + lVar5 * 4 + lVar8 + 0x98));
    fVar13 = 0.5 / fVar10;
    local_a8[uVar3] = fVar10 * 0.5;
    local_a8[3] = (pfVar9[lVar5] - *(float *)((long)local_98 + lVar4 * 4 + lVar8 + 0x98)) * fVar13;
    local_a8[lVar4] =
         (pfVar9[uVar3] + *(float *)((long)local_98 + lVar4 * 4 + lVar7 + 0x98)) * fVar13;
    local_a8[lVar5] =
         (*(float *)((long)local_98 + uVar3 * 4 + lVar8 + 0x98) +
         *(float *)((long)local_98 + lVar5 * 4 + lVar7 + 0x98)) * fVar13;
  }
  else {
    fVar10 = SQRT(fVar10 + 1.0);
    fVar13 = 0.5 / fVar10;
    local_a8[3] = fVar10 * 0.5;
    local_a8[0] = (local_80 - local_74) * fVar13;
    local_a8[1] = (local_78 - local_98[2]) * fVar13;
    local_a8[2] = (local_98[1] - local_88) * fVar13;
  }
  fVar10 = local_a8[2] * local_a8[2] + local_a8[0] * local_a8[0];
  fVar13 = local_a8[3] * local_a8[3] + local_a8[1] * local_a8[1];
  fVar11 = local_a8[0] * local_a8[0] + local_a8[2] * local_a8[2];
  fVar12 = local_a8[1] * local_a8[1] + local_a8[3] * local_a8[3];
  auVar16._0_4_ = fVar13 + fVar10;
  auVar16._4_4_ = fVar10 + fVar13;
  auVar16._8_4_ = fVar12 + fVar11;
  auVar16._12_4_ = fVar11 + fVar12;
  auVar18 = rsqrtps(in_XMM6,auVar16);
  fVar10 = auVar18._0_4_;
  fVar13 = auVar18._4_4_;
  fVar11 = auVar18._8_4_;
  fVar12 = auVar18._12_4_;
  fVar10 = fVar10 * (float)0x3f000000 * ((float)0x40400000 - auVar16._0_4_ * fVar10 * fVar10) *
           local_a8[0];
  fVar13 = fVar13 * (float)0x3f000000 * ((float)0x40400000 - auVar16._4_4_ * fVar13 * fVar13) *
           local_a8[1];
  fVar11 = fVar11 * (float)0x3f000000 * ((float)0x40400000 - auVar16._8_4_ * fVar11 * fVar11) *
           local_a8[2];
  fVar12 = fVar12 * (float)0x3f000000 * ((float)0x40400000 - auVar16._12_4_ * fVar12 * fVar12) *
           local_a8[3];
  fVar14 = local_54 + local_68[0] + local_40;
  if (fVar14 <= 0.0) {
    local_b8[0] = 1;
    local_b8[1] = 2;
    local_b8[2] = 0;
    uVar6 = (ulong)(local_68[0] < local_54);
    uVar3 = (ulong)(local_68[0] < local_54);
    lVar7 = uVar6 * 0x10;
    if (local_68[uVar3 + uVar6 * 4] <= local_40 && local_40 != local_68[uVar3 + uVar6 * 4]) {
      lVar8 = 0x10;
      lVar7 = 0x20;
      uVar3 = 2;
      pfVar9 = local_68;
      lVar4 = 0;
      lVar5 = 1;
    }
    else {
      lVar4 = (long)local_b8[uVar3];
      lVar5 = (long)local_b8[lVar4];
      pfVar9 = local_68 + lVar4 * 4;
      local_68[0] = pfVar9[lVar4];
      lVar8 = lVar5 << 4;
    }
    lVar7 = lVar7 + -0x68;
    lVar8 = lVar8 + -0x68;
    fVar14 = SQRT(((*(float *)((long)local_68 + uVar3 * 4 + lVar7 + 0x68) - local_68[0]) + 1.0) -
                  *(float *)((long)local_68 + lVar5 * 4 + lVar8 + 0x68));
    fVar17 = 0.5 / fVar14;
    local_a8[uVar3] = fVar14 * 0.5;
    local_a8[3] = (pfVar9[lVar5] - *(float *)((long)local_68 + lVar4 * 4 + lVar8 + 0x68)) * fVar17;
    local_a8[lVar4] =
         (pfVar9[uVar3] + *(float *)((long)local_68 + lVar4 * 4 + lVar7 + 0x68)) * fVar17;
    local_a8[lVar5] =
         (*(float *)((long)local_68 + uVar3 * 4 + lVar8 + 0x68) +
         *(float *)((long)local_68 + lVar5 * 4 + lVar7 + 0x68)) * fVar17;
  }
  else {
    local_a8[3] = SQRT(fVar14 + 1.0);
    local_a8[2] = 0.5 / local_a8[3];
    local_a8[3] = local_a8[3] * 0.5;
    local_a8[0] = (local_50 - local_44) * local_a8[2];
    local_a8[1] = (local_48 - local_68[2]) * local_a8[2];
    local_a8[2] = (local_68[1] - local_58) * local_a8[2];
  }
  puVar1[4] = fVar10;
  puVar1[5] = fVar13;
  puVar1[6] = fVar11;
  puVar1[7] = fVar12;
  auVar15._0_4_ = local_a8[2] * local_a8[2] + local_a8[0] * local_a8[0];
  auVar15._4_4_ = local_a8[3] * local_a8[3] + local_a8[1] * local_a8[1];
  auVar15._8_4_ = local_a8[0] * local_a8[0] + local_a8[2] * local_a8[2];
  auVar15._12_4_ = local_a8[1] * local_a8[1] + local_a8[3] * local_a8[3];
  auVar18._4_4_ = auVar15._0_4_ + auVar15._4_4_;
  auVar18._0_4_ = auVar15._4_4_ + auVar15._0_4_;
  auVar18._8_4_ = auVar15._12_4_ + auVar15._8_4_;
  auVar18._12_4_ = auVar15._8_4_ + auVar15._12_4_;
  auVar16 = rsqrtps(auVar15,auVar18);
  fVar10 = auVar16._0_4_;
  fVar13 = auVar16._4_4_;
  fVar11 = auVar16._8_4_;
  fVar12 = auVar16._12_4_;
  puVar1[8] = fVar10 * (float)0x3f000000 *
              ((float)0x40400000 - (auVar15._4_4_ + auVar15._0_4_) * fVar10 * fVar10) * local_a8[0];
  puVar1[9] = fVar13 * (float)0x3f000000 *
              ((float)0x40400000 - (auVar15._0_4_ + auVar15._4_4_) * fVar13 * fVar13) * local_a8[1];
  puVar1[10] = fVar11 * (float)0x3f000000 *
               ((float)0x40400000 - (auVar15._12_4_ + auVar15._8_4_) * fVar11 * fVar11) *
               local_a8[2];
  puVar1[0xb] = fVar12 * (float)0x3f000000 *
                ((float)0x40400000 - (auVar15._8_4_ + auVar15._12_4_) * fVar12 * fVar12) *
                local_a8[3];
  fVar10 = *(float *)(param_1 + 8);
  fVar13 = *(float *)(param_1 + 0x50);
  uVar2 = *param_4;
  *puVar1 = 0;
  puVar1[1] = fVar10 * fVar13;
  puVar1[2] = uVar2;
  puVar1[3] = 0;
  *(undefined1 *)puVar1 = 0x20;
  *param_5 = puVar1 + 0xc;
  return;
}

