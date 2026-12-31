// hkgpConvexHull::getMajorPlanes(hkVector4f*) const  Linux 0x13bf720

/* hkgpConvexHull::getMajorPlanes(hkVector4f*) const */

undefined8 __thiscall hkgpConvexHull::getMajorPlanes(hkgpConvexHull *this,hkVector4f *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  float fVar17;
  undefined8 extraout_XMM1_Qa;
  float fVar20;
  float fVar21;
  undefined8 extraout_XMM1_Qb;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 in_XMM9 [16];
  float fVar34;
  undefined1 auVar33 [16];
  int local_a8 [4];
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined4 auStack_80 [2];
  undefined8 local_78;
  undefined8 local_68;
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
  auVar18._8_8_ = extraout_XMM1_Qb;
  auVar18._0_8_ = extraout_XMM1_Qa;
  auVar19._4_4_ = fStack_94;
  auVar19._0_4_ = local_98;
  auVar19._8_4_ = fStack_90;
  auVar19._12_4_ = uStack_8c;
  local_a8[0] = 0;
  auVar19 = rcpps(auVar18,auVar19);
  local_a8[1] = 1;
  local_a8[2] = 2;
  local_98 = ((float)0x40000000 - local_98 * auVar19._0_4_) * auVar19._0_4_;
  fStack_94 = ((float)0x40000000 - fStack_94 * auVar19._4_4_) * auVar19._4_4_;
  fStack_90 = ((float)0x40000000 - fStack_90 * auVar19._8_4_) * auVar19._8_4_;
  uStack_8c = 0x3f800000;
  local_88 = getWidth(this,(hkVector4f *)local_58);
  local_78 = getWidth(this,local_48);
  local_68 = getWidth(this,local_38);
  lVar10 = 0;
  uStack_60 = extraout_XMM0_Dc;
  uStack_5c = extraout_XMM0_Dd;
  while( true ) {
    while( true ) {
      iVar11 = (int)lVar10 + 1;
      lVar12 = (long)iVar11;
      fVar17 = *(float *)(&local_88 + lVar10 * 2);
      uVar4 = *(undefined4 *)((long)&local_88 + (lVar10 * 4 + 1) * 4);
      uVar5 = auStack_80[lVar10 * 4];
      uVar6 = auStack_80[lVar10 * 4 + 1];
      fVar20 = *(float *)(&local_88 + lVar12 * 2);
      uVar7 = *(undefined4 *)((long)&local_88 + (lVar12 * 4 + 1) * 4);
      uVar8 = auStack_80[lVar12 * 4];
      uVar9 = auStack_80[lVar12 * 4 + 1];
      if (fVar20 <= fVar17) break;
      iVar11 = local_a8[lVar10];
      *(float *)(&local_88 + lVar10 * 2) = fVar20;
      *(undefined4 *)((long)&local_88 + (lVar10 * 4 + 1) * 4) = uVar7;
      auStack_80[lVar10 * 4] = uVar8;
      auStack_80[lVar10 * 4 + 1] = uVar9;
      *(float *)(&local_88 + lVar12 * 2) = fVar17;
      *(undefined4 *)((long)&local_88 + (lVar12 * 4 + 1) * 4) = uVar4;
      auStack_80[lVar12 * 4] = uVar5;
      auStack_80[lVar12 * 4 + 1] = uVar6;
      local_a8[lVar10] = local_a8[lVar12];
      lVar10 = 0;
      local_a8[lVar12] = iVar11;
    }
    if (iVar11 != 1) break;
    lVar10 = 1;
  }
  lVar10 = (long)local_a8[0];
  fVar17 = *(float *)(local_58 + lVar10 * 0x10);
  fVar20 = afStack_54[lVar10 * 4];
  fVar21 = afStack_54[lVar10 * 4 + 1];
  lVar12 = (long)local_a8[1];
  fVar22 = fVar17 * fVar17;
  fVar24 = fVar20 * fVar20;
  fVar28 = fVar21 * fVar21;
  fVar23 = fVar28 + fVar24 + fVar22;
  fVar25 = fVar28 + fVar24 + fVar22;
  fVar29 = fVar28 + fVar24 + fVar22;
  fVar28 = fVar28 + fVar24 + fVar22;
  auVar1._4_4_ = fVar25;
  auVar1._0_4_ = fVar23;
  auVar1._8_4_ = fVar29;
  auVar1._12_4_ = fVar28;
  auVar19 = rsqrtps(in_XMM9,auVar1);
  fVar22 = auVar19._0_4_;
  fVar24 = auVar19._4_4_;
  fVar26 = auVar19._8_4_;
  fVar34 = auVar19._12_4_;
  uVar13 = -(uint)(0.0 - fVar23 < 0.0);
  uVar14 = -(uint)(0.0 - fVar25 < 0.0);
  uVar15 = -(uint)(0.0 - fVar29 < 0.0);
  uVar16 = -(uint)(0.0 - fVar28 < 0.0);
  fVar22 = (float)((uint)((float)(~-(uint)(fVar23 <= 0.0) &
                                 (uint)(fVar22 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar23 * fVar22 * fVar22))) * fVar17) &
                   uVar13 | ~uVar13 & (uint)fVar17);
  fVar23 = (float)((uint)((float)(~-(uint)(fVar25 <= 0.0) &
                                 (uint)(fVar24 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar25 * fVar24 * fVar24))) * fVar20) &
                   uVar14 | ~uVar14 & (uint)fVar20);
  fVar24 = (float)((uint)((float)(~-(uint)(fVar29 <= 0.0) &
                                 (uint)(fVar26 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar29 * fVar26 * fVar26))) * fVar21) &
                   uVar15 | ~uVar15 & (uint)fVar21);
  fVar25 = fVar22 * local_28;
  fVar26 = fVar23 * fStack_24;
  fVar17 = *(float *)(local_58 + lVar12 * 0x10);
  fVar20 = afStack_54[lVar12 * 4];
  fVar21 = afStack_54[lVar12 * 4 + 1];
  lVar12 = (long)local_a8[2];
  fVar31 = 0.0 - (fVar24 * fStack_20 + fVar26 + fVar25);
  fVar29 = fVar17 * fVar17;
  fVar27 = fVar20 * fVar20;
  fVar30 = fVar21 * fVar21;
  auVar33._4_4_ = 0.0 - (fVar24 * fStack_20 + fVar26 + fVar25);
  auVar33._0_4_ = fVar24;
  auVar33._8_4_ =
       (uint)((float)(~-(uint)(fVar28 <= 0.0) &
                     (uint)(fVar34 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar28 * fVar34 * fVar34))) *
             afStack_54[lVar10 * 4 + 2]) & uVar16 | ~uVar16 & (uint)afStack_54[lVar10 * 4 + 2];
  auVar33._12_4_ = fVar31;
  *(float *)param_1 = fVar22;
  *(float *)(param_1 + 4) = fVar23;
  *(float *)(param_1 + 8) = fVar24;
  *(float *)(param_1 + 0xc) = fVar31;
  fVar22 = fVar30 + fVar27 + fVar29;
  fVar23 = fVar30 + fVar27 + fVar29;
  fVar24 = fVar30 + fVar27 + fVar29;
  fVar30 = fVar30 + fVar27 + fVar29;
  auVar2._4_4_ = fVar23;
  auVar2._0_4_ = fVar22;
  auVar2._8_4_ = fVar24;
  auVar2._12_4_ = fVar30;
  auVar19 = rsqrtps(auVar33,auVar2);
  fVar25 = auVar19._0_4_;
  fVar29 = auVar19._4_4_;
  fVar26 = auVar19._8_4_;
  fVar27 = auVar19._12_4_;
  uVar13 = -(uint)(0.0 - fVar22 < 0.0);
  uVar14 = -(uint)(0.0 - fVar23 < 0.0);
  uVar15 = -(uint)(0.0 - fVar24 < 0.0);
  auVar32._0_4_ = fVar25 * (float)0x3f000000 * ((float)0x40400000 - fVar22 * fVar25 * fVar25);
  auVar32._4_4_ = fVar29 * (float)0x3f000000 * ((float)0x40400000 - fVar23 * fVar29 * fVar29);
  auVar32._8_4_ = fVar26 * (float)0x3f000000 * ((float)0x40400000 - fVar24 * fVar26 * fVar26);
  auVar32._12_4_ = fVar27 * (float)0x3f000000 * ((float)0x40400000 - fVar30 * fVar27 * fVar27);
  fVar22 = (float)((uint)((float)(~-(uint)(fVar22 <= 0.0) & (uint)auVar32._0_4_) * fVar17) & uVar13
                  | ~uVar13 & (uint)fVar17);
  fVar23 = (float)((uint)((float)(~-(uint)(fVar23 <= 0.0) & (uint)auVar32._4_4_) * fVar20) & uVar14
                  | ~uVar14 & (uint)fVar20);
  fVar24 = (float)((uint)((float)(~-(uint)(fVar24 <= 0.0) & (uint)auVar32._8_4_) * fVar21) & uVar15
                  | ~uVar15 & (uint)fVar21);
  fVar17 = *(float *)(local_58 + lVar12 * 0x10);
  fVar20 = afStack_54[lVar12 * 4];
  fVar21 = afStack_54[lVar12 * 4 + 1];
  fVar25 = fVar17 * fVar17;
  fVar29 = fVar20 * fVar20;
  fVar26 = fVar21 * fVar21;
  *(float *)(param_1 + 0x10) = fVar22;
  *(float *)(param_1 + 0x14) = fVar23;
  *(float *)(param_1 + 0x18) = fVar24;
  *(float *)(param_1 + 0x1c) = 0.0 - (fVar24 * fStack_20 + fVar23 * fStack_24 + fVar22 * local_28);
  fVar22 = fVar26 + fVar29 + fVar25;
  fVar23 = fVar26 + fVar29 + fVar25;
  fVar24 = fVar26 + fVar29 + fVar25;
  auVar3._4_4_ = fVar23;
  auVar3._0_4_ = fVar22;
  auVar3._8_4_ = fVar24;
  auVar3._12_4_ = fVar26 + fVar29 + fVar25;
  auVar19 = rsqrtps(auVar32,auVar3);
  fVar25 = auVar19._0_4_;
  fVar29 = auVar19._4_4_;
  fVar26 = auVar19._8_4_;
  uVar13 = -(uint)(0.0 - fVar22 < 0.0);
  uVar14 = -(uint)(0.0 - fVar23 < 0.0);
  uVar15 = -(uint)(0.0 - fVar24 < 0.0);
  fVar17 = (float)((uint)((float)(~-(uint)(fVar22 <= 0.0) &
                                 (uint)(fVar25 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar22 * fVar25 * fVar25))) * fVar17) &
                   uVar13 | ~uVar13 & (uint)fVar17);
  fVar20 = (float)((uint)((float)(~-(uint)(fVar23 <= 0.0) &
                                 (uint)(fVar29 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar23 * fVar29 * fVar29))) * fVar20) &
                   uVar14 | ~uVar14 & (uint)fVar20);
  fVar21 = (float)((uint)((float)(~-(uint)(fVar24 <= 0.0) &
                                 (uint)(fVar26 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar24 * fVar26 * fVar26))) * fVar21) &
                   uVar15 | ~uVar15 & (uint)fVar21);
  local_28 = local_28 * fVar17;
  fStack_24 = fStack_24 * fVar20;
  fStack_20 = fStack_20 * fVar21;
  *(float *)(param_1 + 0x20) = fVar17;
  *(float *)(param_1 + 0x24) = fVar20;
  *(float *)(param_1 + 0x28) = fVar21;
  *(float *)(param_1 + 0x2c) = 0.0 - (fStack_20 + fStack_24 + local_28);
  return CONCAT44(0.0 - (fStack_20 + fStack_24 + local_28),0.0 - (fStack_20 + fStack_24 + local_28))
  ;
}

