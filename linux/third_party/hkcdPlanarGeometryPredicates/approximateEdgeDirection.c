// hkcdPlanarGeometryPredicates::approximateEdgeDirection(hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkIntVector&)  Linux 0x1140b00

/* WARNING: Removing unreachable block (ram,0x01140dc5) */
/* WARNING: Removing unreachable block (ram,0x01140d99) */
/* hkcdPlanarGeometryPredicates::approximateEdgeDirection(hkcdPlanarGeometryPrimitives::Plane
   const&, hkcdPlanarGeometryPrimitives::Plane const&, hkIntVector&) */

void hkcdPlanarGeometryPredicates::approximateEdgeDirection
               (Plane *param_1,Plane *param_2,hkIntVector *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar12;
  undefined1 auVar11 [16];
  uint uVar13;
  uint uVar16;
  uint uVar17;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  uint uVar18;
  uint uVar23;
  uint uVar24;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  uint uVar25;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  int iVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  sbyte local_1cc;
  undefined1 local_1c8 [16];
  undefined1 local_1b8 [16];
  undefined1 local_1a8 [16];
  undefined1 local_198 [16];
  ulong local_188;
  long lStack_180;
  ulong local_178;
  ulong uStack_170;
  ulong local_168;
  ulong uStack_160;
  ulong local_158;
  ulong uStack_150;
  ulong local_148;
  ulong uStack_140;
  hkInt128Vector4 local_138 [12];
  uint auStack_12c [4];
  uint uStack_11c;
  uint uStack_10c;
  uint uStack_fc;
  hkInt128Vector4 local_f8 [64];
  ulong local_b8;
  long lStack_b0;
  ulong local_a8;
  long lStack_a0;
  ulong local_98;
  long lStack_90;
  ulong local_88;
  long lStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulong local_58;
  long lStack_50;
  ulong local_48;
  long lStack_40;
  
  auVar21 = *(undefined1 (*) [16])param_1;
  auVar22 = *(undefined1 (*) [16])(param_1 + 0x10);
  iVar26 = auVar21._4_4_ >> 0x1f;
  auVar27._0_8_ = CONCAT44(iVar26,iVar26);
  auVar27._8_4_ = auVar21._12_4_ >> 0x1f;
  auVar27._12_4_ = auVar27._8_4_;
  iVar26 = auVar22._4_4_ >> 0x1f;
  auVar19._0_8_ = CONCAT44(iVar26,iVar26);
  auVar19._8_4_ = auVar22._12_4_ >> 0x1f;
  auVar19._12_4_ = auVar19._8_4_;
  local_178 = auVar21._0_8_ >> 0xe | auVar27._0_8_ << 0x32;
  uStack_170 = auVar21._8_8_ >> 0xe | auVar27._8_8_ << 0x32;
  auVar21 = *(undefined1 (*) [16])param_2;
  local_168 = auVar22._0_8_ >> 0xe | auVar19._0_8_ << 0x32;
  uStack_160 = auVar22._8_8_ >> 0xe | auVar19._8_8_ << 0x32;
  auVar22 = *(undefined1 (*) [16])(param_2 + 0x10);
  iVar26 = auVar21._4_4_ >> 0x1f;
  auVar28._0_8_ = CONCAT44(iVar26,iVar26);
  auVar28._8_4_ = auVar21._12_4_ >> 0x1f;
  auVar28._12_4_ = auVar28._8_4_;
  iVar26 = auVar22._4_4_ >> 0x1f;
  auVar20._0_8_ = CONCAT44(iVar26,iVar26);
  auVar20._8_4_ = auVar22._12_4_ >> 0x1f;
  auVar20._12_4_ = auVar20._8_4_;
  local_158 = auVar21._0_8_ >> 0xe | auVar28._0_8_ << 0x32;
  uStack_150 = auVar21._8_8_ >> 0xe | auVar28._8_8_ << 0x32;
  local_148 = auVar22._0_8_ >> 0xe | auVar20._0_8_ << 0x32;
  uStack_140 = auVar22._8_8_ >> 0xe | auVar20._8_8_ << 0x32;
  hkInt128Vector4::setCross(local_138,(hkInt64Vector4 *)&local_178,(hkInt64Vector4 *)&local_158);
  hkInt128Vector4::setAbs<3>(local_f8,local_138);
  iVar26 = hkInt128Vector4::getIndexOfMaxComponent<3>(local_f8);
  uVar9 = 1 << ((byte)iVar26 & 0x1f);
  local_1a8 = *(undefined1 (*) [16])(local_f8 + (long)iVar26 * 0x10);
  uVar7 = uVar9 & 3;
  uVar10 = 1 << (sbyte)uVar7;
  uVar8 = uVar10 & 3;
  local_1c8 = *(undefined1 (*) [16])(local_f8 + (long)(int)uVar7 * 0x10);
  uVar18 = -(uint)(local_1c8._0_4_ == 0);
  uVar23 = -(uint)(local_1c8._4_4_ == 0);
  uVar24 = -(uint)(local_1c8._8_4_ == 0);
  uVar25 = -(uint)(local_1c8._12_4_ == 0);
  local_1b8 = *(undefined1 (*) [16])(local_f8 + (long)(int)uVar8 * 0x10);
  uVar7 = uVar24 & uVar18;
  uVar12 = uVar25 & uVar23;
  uVar18 = uVar18 & uVar24;
  uVar23 = uVar23 & uVar25;
  auVar21._0_4_ = uVar12 & uVar7;
  auVar21._4_4_ = uVar7 & uVar12;
  auVar21._8_4_ = uVar23 & uVar18;
  auVar21._12_4_ = uVar18 & uVar23;
  iVar6 = movmskps(iVar26,auVar21);
  if (iVar6 == 0) {
    uVar18 = -(uint)(local_1a8._0_4_ == 0);
    uVar23 = -(uint)(local_1a8._4_4_ == 0);
    uVar24 = -(uint)(local_1a8._8_4_ == 0);
    uVar25 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == local_1a8._12_4_);
    uVar7 = uVar24 & uVar18;
    uVar12 = uVar25 & uVar23;
    uVar18 = uVar18 & uVar24;
    uVar23 = uVar23 & uVar25;
    auVar22._0_4_ = uVar12 & uVar7;
    auVar22._4_4_ = uVar7 & uVar12;
    auVar22._8_4_ = uVar23 & uVar18;
    auVar22._12_4_ = uVar18 & uVar23;
    iVar6 = movmskps(0,auVar22);
    if (iVar6 == 0) {
      iVar6 = FUN_01140590(local_198,local_1c8,local_1a8);
    }
    else {
      local_198 = local_1c8;
    }
  }
  else {
    local_198 = local_1a8;
  }
  uVar18 = -(uint)(local_1b8._0_4_ == 0);
  uVar23 = -(uint)(local_1b8._4_4_ == 0);
  uVar24 = -(uint)(local_1b8._8_4_ == 0);
  uVar25 = -(uint)(local_1b8._12_4_ == 0);
  uVar7 = uVar24 & uVar18;
  uVar12 = uVar25 & uVar23;
  uVar18 = uVar18 & uVar24;
  uVar23 = uVar23 & uVar25;
  auVar14._0_4_ = uVar12 & uVar7;
  auVar14._4_4_ = uVar7 & uVar12;
  auVar14._8_4_ = uVar23 & uVar18;
  auVar14._12_4_ = uVar18 & uVar23;
  iVar6 = movmskps(iVar6,auVar14);
  if (iVar6 == 0) {
    uVar18 = -(uint)(local_1a8._0_4_ == 0);
    uVar23 = -(uint)(local_1a8._4_4_ == 0);
    uVar24 = -(uint)(local_1a8._8_4_ == 0);
    uVar25 = -(uint)(local_1a8._12_4_ == 0);
    uVar7 = uVar24 & uVar18;
    uVar12 = uVar25 & uVar23;
    uVar18 = uVar18 & uVar24;
    uVar23 = uVar23 & uVar25;
    auVar15._0_4_ = uVar12 & uVar7;
    auVar15._4_4_ = uVar7 & uVar12;
    auVar15._8_4_ = uVar23 & uVar18;
    auVar15._12_4_ = uVar18 & uVar23;
    iVar6 = movmskps(0,auVar15);
    if (iVar6 == 0) {
      FUN_01140590(&local_188,local_1b8,local_1a8);
    }
    else {
      local_188 = local_1b8._0_8_;
      lStack_180 = local_1b8._8_8_;
    }
  }
  else {
    local_188 = local_1a8._0_8_;
    lStack_180 = local_1a8._8_8_;
  }
  local_b8 = local_1c8._0_8_;
  lStack_b0 = local_1c8._8_8_;
  local_78 = local_198._0_8_;
  uStack_70 = local_198._8_8_;
  local_68 = local_198._0_8_;
  uStack_60 = local_198._8_8_;
  local_58 = local_188;
  lStack_50 = lStack_180;
  local_48 = local_188;
  lStack_40 = lStack_180;
  local_a8 = local_1a8._0_8_;
  lStack_a0 = local_1a8._8_8_;
  local_98 = local_1b8._0_8_;
  lStack_90 = local_1b8._8_8_;
  local_88 = local_1a8._0_8_;
  lStack_80 = local_1a8._8_8_;
  hkSimdInt<128>::setUnsignedDiv
            ((hkSimdInt<128> *)&local_b8,(hkSimdInt *)&local_b8,(hkSimdInt *)&local_78);
  hkSimdInt<128>::setUnsignedDiv
            ((hkSimdInt<128> *)&local_a8,(hkSimdInt *)&local_a8,(hkSimdInt *)&local_68);
  hkSimdInt<128>::setUnsignedDiv
            ((hkSimdInt<128> *)&local_98,(hkSimdInt *)&local_98,(hkSimdInt *)&local_58);
  auVar11._0_8_ = local_b8 << 0x1c;
  auVar11._8_8_ = (lStack_b0 << 0x18 | local_b8 >> 0x28) << 4;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (local_b8 & 0xffffffffff) >> 0x24;
  local_1c8 = auVar11 | auVar5 << 0x40;
  local_1b8._8_8_ = (lStack_90 << 0x18 | local_98 >> 0x28) << 4 | (local_98 & 0xffffffffff) >> 0x24;
  local_1b8._0_8_ = local_98 << 0x1c;
  hkSimdInt<128>::setUnsignedDiv
            ((hkSimdInt<128> *)local_1c8,(hkSimdInt *)local_1c8,(hkSimdInt *)&local_a8);
  hkSimdInt<128>::setUnsignedDiv
            ((hkSimdInt<128> *)local_1b8,(hkSimdInt *)local_1b8,(hkSimdInt *)&local_88);
  local_1cc = (sbyte)uVar8;
  lVar1 = (long)(4 << local_1cc) * 4;
  uVar18 = *(uint *)(&UNK_014489d4 + lVar1);
  uVar23 = *(uint *)(&UNK_014489d8 + lVar1);
  uVar24 = *(uint *)(&UNK_014489dc + lVar1);
  lVar2 = (long)(int)(uVar10 << 2) * 4;
  uVar8 = *(uint *)(&UNK_014489d4 + lVar2);
  uVar10 = *(uint *)(&UNK_014489d8 + lVar2);
  uVar12 = *(uint *)(&UNK_014489dc + lVar2);
  lVar3 = (long)(int)(uVar9 << 2) * 4;
  uVar9 = *(uint *)(&UNK_014489d4 + lVar3);
  uVar25 = *(uint *)(&UNK_014489d8 + lVar3);
  uVar4 = *(uint *)(&UNK_014489dc + lVar3);
  uVar7 = auStack_12c[(long)iVar26 * 4];
  uVar13 = (int)(auStack_12c[0] ^ uVar7) >> 0x1f;
  uVar16 = (int)(uStack_11c ^ uVar7) >> 0x1f;
  uVar17 = (int)(uStack_10c ^ uVar7) >> 0x1f;
  uVar7 = (int)(uStack_fc ^ uVar7) >> 0x1f;
  *(uint *)param_3 =
       ((*(uint *)(&DAT_014489d0 + lVar3) & 0x10000000 |
        ~*(uint *)(&DAT_014489d0 + lVar3) &
        (local_1b8._0_4_ & *(uint *)(&DAT_014489d0 + lVar1) |
        ~*(uint *)(&DAT_014489d0 + lVar1) & local_1c8._0_4_ & *(uint *)(&DAT_014489d0 + lVar2))) ^
       uVar13) + (uVar13 & 1);
  *(uint *)(param_3 + 4) =
       ((uVar9 & 0x10000000 |
        ~uVar9 & (local_1b8._0_4_ & uVar18 | ~uVar18 & local_1c8._0_4_ & uVar8)) ^ uVar16) +
       (uVar16 & 1);
  *(uint *)(param_3 + 8) =
       ((uVar25 & 0x10000000 |
        ~uVar25 & (local_1b8._0_4_ & uVar23 | ~uVar23 & local_1c8._0_4_ & uVar10)) ^ uVar17) +
       (uVar17 & 1);
  *(uint *)(param_3 + 0xc) =
       ((uVar4 & 0x10000000 |
        ~uVar4 & (local_1b8._0_4_ & uVar24 | ~uVar24 & local_1c8._0_4_ & uVar12)) ^ uVar7) +
       (uVar7 & 1);
  return;
}

