// hkgpConvexHull::getMajorPlanes(hkVector4f*) const  Linux 0x13bf720

/* hkgpConvexHull::getMajorPlanes(hkVector4f*) const */

undefined8 __thiscall hkgpConvexHull::getMajorPlanes(hkgpConvexHull *this,hkVector4f *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  float fVar11;
  undefined8 extraout_XMM1_Qa;
  float fVar14;
  float fVar15;
  undefined8 extraout_XMM1_Qb;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 in_XMM9 [16];
  float fVar28;
  undefined1 auVar27 [16];
  int local_a8 [4];
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  float local_88 [4];
  float local_78;
  float local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  hkTransformf local_58 [4];
  float afStack_54 [3];
  hkVector4f local_48 [16];
  hkVector4f local_38 [16];
  float local_28;
  float fStack_24;
  float fStack_20;
  
  if (*(char *)(*(long *)(this + 0x10) + 0x1ec) == '\0') {
    FUN_013bf4e0(*(long *)(this + 0x10) + 0x1e8);
  }
  getLocalInertia(this,local_58,(hkVector4f *)&local_98);
  auVar12._8_8_ = extraout_XMM1_Qb;
  auVar12._0_8_ = extraout_XMM1_Qa;
  auVar13._4_4_ = fStack_94;
  auVar13._0_4_ = local_98;
  auVar13._8_4_ = fStack_90;
  auVar13._12_4_ = uStack_8c;
  local_a8[0] = 0;
  auVar13 = rcpps(auVar12,auVar13);
  local_a8[1] = 1;
  local_a8[2] = 2;
  local_98 = ((float)0x40000000 - local_98 * auVar13._0_4_) * auVar13._0_4_;
  fStack_94 = ((float)0x40000000 - fStack_94 * auVar13._4_4_) * auVar13._4_4_;
  fStack_90 = ((float)0x40000000 - fStack_90 * auVar13._8_4_) * auVar13._8_4_;
  uStack_8c = 0x3f800000;
  local_88[0] = getWidth(this,(hkVector4f *)local_58);
  local_78 = getWidth(this,local_48);
  local_68 = getWidth(this,local_38);
  lVar4 = 0;
  uStack_64 = extraout_XMM0_Db;
  uStack_60 = extraout_XMM0_Dc;
  uStack_5c = extraout_XMM0_Dd;
  while( true ) {
    while( true ) {
      iVar5 = (int)lVar4 + 1;
      lVar6 = (long)iVar5;
      fVar11 = local_88[lVar4 * 4];
      fVar14 = local_88[lVar4 * 4 + 1];
      fVar15 = local_88[lVar4 * 4 + 2];
      fVar16 = local_88[lVar4 * 4 + 3];
      fVar17 = local_88[lVar6 * 4];
      fVar18 = local_88[lVar6 * 4 + 1];
      fVar19 = local_88[lVar6 * 4 + 2];
      fVar23 = local_88[lVar6 * 4 + 3];
      if (fVar17 <= fVar11) break;
      iVar5 = local_a8[lVar4];
      local_88[lVar4 * 4] = fVar17;
      local_88[lVar4 * 4 + 1] = fVar18;
      local_88[lVar4 * 4 + 2] = fVar19;
      local_88[lVar4 * 4 + 3] = fVar23;
      local_88[lVar6 * 4] = fVar11;
      local_88[lVar6 * 4 + 1] = fVar14;
      local_88[lVar6 * 4 + 2] = fVar15;
      local_88[lVar6 * 4 + 3] = fVar16;
      local_a8[lVar4] = local_a8[lVar6];
      lVar4 = 0;
      local_a8[lVar6] = iVar5;
    }
    if (iVar5 != 1) break;
    lVar4 = 1;
  }
  lVar4 = (long)local_a8[0];
  fVar11 = *(float *)(local_58 + lVar4 * 0x10);
  fVar14 = afStack_54[lVar4 * 4];
  fVar15 = afStack_54[lVar4 * 4 + 1];
  lVar6 = (long)local_a8[1];
  fVar16 = fVar11 * fVar11;
  fVar18 = fVar14 * fVar14;
  fVar22 = fVar15 * fVar15;
  fVar17 = fVar22 + fVar18 + fVar16;
  fVar19 = fVar22 + fVar18 + fVar16;
  fVar23 = fVar22 + fVar18 + fVar16;
  fVar22 = fVar22 + fVar18 + fVar16;
  auVar1._4_4_ = fVar19;
  auVar1._0_4_ = fVar17;
  auVar1._8_4_ = fVar23;
  auVar1._12_4_ = fVar22;
  auVar13 = rsqrtps(in_XMM9,auVar1);
  fVar16 = auVar13._0_4_;
  fVar18 = auVar13._4_4_;
  fVar20 = auVar13._8_4_;
  fVar28 = auVar13._12_4_;
  uVar7 = -(uint)(0.0 - fVar17 < 0.0);
  uVar8 = -(uint)(0.0 - fVar19 < 0.0);
  uVar9 = -(uint)(0.0 - fVar23 < 0.0);
  uVar10 = -(uint)(0.0 - fVar22 < 0.0);
  fVar16 = (float)((uint)((float)(~-(uint)(fVar17 <= 0.0) &
                                 (uint)(fVar16 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar17 * fVar16 * fVar16))) * fVar11) &
                   uVar7 | ~uVar7 & (uint)fVar11);
  fVar17 = (float)((uint)((float)(~-(uint)(fVar19 <= 0.0) &
                                 (uint)(fVar18 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar19 * fVar18 * fVar18))) * fVar14) &
                   uVar8 | ~uVar8 & (uint)fVar14);
  fVar18 = (float)((uint)((float)(~-(uint)(fVar23 <= 0.0) &
                                 (uint)(fVar20 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar23 * fVar20 * fVar20))) * fVar15) &
                   uVar9 | ~uVar9 & (uint)fVar15);
  fVar19 = fVar16 * local_28;
  fVar20 = fVar17 * fStack_24;
  fVar11 = *(float *)(local_58 + lVar6 * 0x10);
  fVar14 = afStack_54[lVar6 * 4];
  fVar15 = afStack_54[lVar6 * 4 + 1];
  lVar6 = (long)local_a8[2];
  fVar25 = 0.0 - (fVar18 * fStack_20 + fVar20 + fVar19);
  fVar23 = fVar11 * fVar11;
  fVar21 = fVar14 * fVar14;
  fVar24 = fVar15 * fVar15;
  auVar27._4_4_ = 0.0 - (fVar18 * fStack_20 + fVar20 + fVar19);
  auVar27._0_4_ = fVar18;
  auVar27._8_4_ =
       (uint)((float)(~-(uint)(fVar22 <= 0.0) &
                     (uint)(fVar28 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar22 * fVar28 * fVar28))) *
             afStack_54[lVar4 * 4 + 2]) & uVar10 | ~uVar10 & (uint)afStack_54[lVar4 * 4 + 2];
  auVar27._12_4_ = fVar25;
  *(float *)param_1 = fVar16;
  *(float *)(param_1 + 4) = fVar17;
  *(float *)(param_1 + 8) = fVar18;
  *(float *)(param_1 + 0xc) = fVar25;
  fVar16 = fVar24 + fVar21 + fVar23;
  fVar17 = fVar24 + fVar21 + fVar23;
  fVar18 = fVar24 + fVar21 + fVar23;
  fVar24 = fVar24 + fVar21 + fVar23;
  auVar2._4_4_ = fVar17;
  auVar2._0_4_ = fVar16;
  auVar2._8_4_ = fVar18;
  auVar2._12_4_ = fVar24;
  auVar13 = rsqrtps(auVar27,auVar2);
  fVar19 = auVar13._0_4_;
  fVar23 = auVar13._4_4_;
  fVar20 = auVar13._8_4_;
  fVar21 = auVar13._12_4_;
  uVar7 = -(uint)(0.0 - fVar16 < 0.0);
  uVar8 = -(uint)(0.0 - fVar17 < 0.0);
  uVar9 = -(uint)(0.0 - fVar18 < 0.0);
  auVar26._0_4_ = fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar19 * fVar19);
  auVar26._4_4_ = fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar23 * fVar23);
  auVar26._8_4_ = fVar20 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar20 * fVar20);
  auVar26._12_4_ = fVar21 * (float)0x3f000000 * ((float)0x40400000 - fVar24 * fVar21 * fVar21);
  fVar16 = (float)((uint)((float)(~-(uint)(fVar16 <= 0.0) & (uint)auVar26._0_4_) * fVar11) & uVar7 |
                  ~uVar7 & (uint)fVar11);
  fVar17 = (float)((uint)((float)(~-(uint)(fVar17 <= 0.0) & (uint)auVar26._4_4_) * fVar14) & uVar8 |
                  ~uVar8 & (uint)fVar14);
  fVar18 = (float)((uint)((float)(~-(uint)(fVar18 <= 0.0) & (uint)auVar26._8_4_) * fVar15) & uVar9 |
                  ~uVar9 & (uint)fVar15);
  fVar11 = *(float *)(local_58 + lVar6 * 0x10);
  fVar14 = afStack_54[lVar6 * 4];
  fVar15 = afStack_54[lVar6 * 4 + 1];
  fVar19 = fVar11 * fVar11;
  fVar23 = fVar14 * fVar14;
  fVar20 = fVar15 * fVar15;
  *(float *)(param_1 + 0x10) = fVar16;
  *(float *)(param_1 + 0x14) = fVar17;
  *(float *)(param_1 + 0x18) = fVar18;
  *(float *)(param_1 + 0x1c) = 0.0 - (fVar18 * fStack_20 + fVar17 * fStack_24 + fVar16 * local_28);
  fVar16 = fVar20 + fVar23 + fVar19;
  fVar17 = fVar20 + fVar23 + fVar19;
  fVar18 = fVar20 + fVar23 + fVar19;
  auVar3._4_4_ = fVar17;
  auVar3._0_4_ = fVar16;
  auVar3._8_4_ = fVar18;
  auVar3._12_4_ = fVar20 + fVar23 + fVar19;
  auVar13 = rsqrtps(auVar26,auVar3);
  fVar19 = auVar13._0_4_;
  fVar23 = auVar13._4_4_;
  fVar20 = auVar13._8_4_;
  uVar7 = -(uint)(0.0 - fVar16 < 0.0);
  uVar8 = -(uint)(0.0 - fVar17 < 0.0);
  uVar9 = -(uint)(0.0 - fVar18 < 0.0);
  fVar11 = (float)((uint)((float)(~-(uint)(fVar16 <= 0.0) &
                                 (uint)(fVar19 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar16 * fVar19 * fVar19))) * fVar11) &
                   uVar7 | ~uVar7 & (uint)fVar11);
  fVar14 = (float)((uint)((float)(~-(uint)(fVar17 <= 0.0) &
                                 (uint)(fVar23 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar17 * fVar23 * fVar23))) * fVar14) &
                   uVar8 | ~uVar8 & (uint)fVar14);
  fVar15 = (float)((uint)((float)(~-(uint)(fVar18 <= 0.0) &
                                 (uint)(fVar20 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar18 * fVar20 * fVar20))) * fVar15) &
                   uVar9 | ~uVar9 & (uint)fVar15);
  local_28 = local_28 * fVar11;
  fStack_24 = fStack_24 * fVar14;
  fStack_20 = fStack_20 * fVar15;
  *(float *)(param_1 + 0x20) = fVar11;
  *(float *)(param_1 + 0x24) = fVar14;
  *(float *)(param_1 + 0x28) = fVar15;
  *(float *)(param_1 + 0x2c) = 0.0 - (fStack_20 + fStack_24 + local_28);
  return CONCAT44(0.0 - (fStack_20 + fStack_24 + local_28),0.0 - (fStack_20 + fStack_24 + local_28))
  ;
}

