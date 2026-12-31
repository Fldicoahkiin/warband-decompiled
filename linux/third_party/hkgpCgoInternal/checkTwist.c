// hkgpCgoInternal::checkTwist(int, int, hkVector4f const&, hkArrayBase<hkgpCgoInternal::HTriangle> const&) const  Linux 0x13f8150

/* hkgpCgoInternal::checkTwist(int, int, hkVector4f const&, hkArrayBase<hkgpCgoInternal::HTriangle>
   const&) const */

undefined8 __thiscall
hkgpCgoInternal::checkTwist
          (hkgpCgoInternal *this,int param_1,int param_2,hkVector4f *param_3,hkArrayBase *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  float fVar9;
  undefined1 auVar8 [16];
  float fVar10;
  float fVar12;
  float fVar13;
  undefined1 auVar11 [16];
  uint uVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar21;
  float fVar22;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar23;
  float fVar30;
  float fVar31;
  undefined1 auVar24 [16];
  undefined1 auVar26 [16];
  undefined1 auVar25 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  uint uVar32;
  float fVar33;
  float fVar37;
  float fVar38;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 in_XMM8 [16];
  undefined1 auVar42 [16];
  float local_d8;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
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
  
  lVar6 = 0;
  local_a8 = *(undefined4 *)(this + 0x24);
  uVar32 = (int)(ABS(*(float *)(this + 0x18)) * (float)0x3fa2f983) + 1U & 0xfffffffe;
  fVar16 = (float)(int)uVar32;
  uVar32 = uVar32 - 2;
  fVar16 = fVar16 * (float)0xbf490000 + ABS(*(float *)(this + 0x18)) + fVar16 * (float)0xb97da000 +
           fVar16 * (float)0xb3222169;
  fVar17 = fVar16 * fVar16;
  auVar24._4_4_ = hkMath::hkSse_floatOne._4_4_ + -0.0;
  auVar24._8_4_ = hkMath::hkSse_floatOne._8_4_ + -0.0;
  uVar14 = -(uint)((uVar32 & 2) == 0);
  auVar24._0_4_ =
       ~uVar14 & (uint)((((fVar17 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar17 +
                         (float)0x3d2aaaa5) * fVar17 - (float)0x3f000000) * fVar17 +
                       hkMath::hkSse_floatOne._0_4_);
  auVar24._12_4_ =
       ~-(uint)(SUB164((undefined1  [16])0x0,0xc) == 2) &
       (uint)(hkMath::hkSse_floatOne._12_4_ + -0.0);
  auVar11 = minps(auVar24 | ZEXT416((uint)(((fVar17 * (float)0xb94ca1f9 + (float)0x3c08839e) *
                                            fVar17 + (float)0xbe2aaaa3) * fVar17 * fVar16 + fVar16)
                                    & uVar14),hkMath::hkSse_floatOne);
  uVar32 = auVar11._0_4_ ^ (~uVar32 & 4) << 0x1d;
  auVar11._4_4_ = uVar32;
  auVar11._0_4_ = uVar32;
  auVar11._8_4_ = uVar32;
  auVar11._12_4_ = uVar32;
  auVar11 = maxps(auVar11,(undefined1  [16])g_vectorfConstants._560_16_);
  if (0 < *(int *)(param_4 + 8)) {
    auVar28 = hkMath::hkSse_floatOne;
    uStack_a4 = local_a8;
    uStack_a0 = local_a8;
    uStack_9c = local_a8;
    do {
      lVar2 = *(long *)(this + 0x58);
      plVar1 = (long *)(*(long *)param_4 + lVar6 * 8);
      iVar5 = (int)*(undefined8 *)(*(long *)(*plVar1 + 0x10) + 0x10);
      puVar4 = (undefined8 *)((long)iVar5 * 0x10 + *(long *)(lVar2 + 0x10));
      local_68 = *puVar4;
      uStack_60 = puVar4[1];
      if ((param_2 == iVar5) || (param_1 == iVar5)) {
        local_98 = *(undefined8 *)param_3;
        uStack_90 = *(undefined8 *)(param_3 + 8);
        iVar3 = 2;
        iVar5 = 1;
      }
      else {
        iVar3 = 1;
        iVar5 = 0;
        local_98 = local_68;
        uStack_90 = uStack_60;
      }
      iVar7 = (int)*(undefined8 *)(*(long *)(*(long *)(*(long *)param_4 + lVar6 * 8) + 0x18) + 0x10)
      ;
      puVar4 = (undefined8 *)((long)iVar7 * 0x10 + *(long *)(lVar2 + 0x10));
      local_58 = *puVar4;
      uStack_50 = puVar4[1];
      if ((param_2 == iVar7) || (local_88 = local_58, uStack_80 = uStack_50, param_1 == iVar7)) {
        local_88 = *(undefined8 *)param_3;
        uStack_80 = *(undefined8 *)(param_3 + 8);
        iVar5 = iVar3;
      }
      iVar3 = (int)*(undefined8 *)(*(long *)(*plVar1 + 0x20) + 0x10);
      puVar4 = (undefined8 *)((long)iVar3 * 0x10 + *(long *)(lVar2 + 0x10));
      local_48 = *puVar4;
      uStack_40 = puVar4[1];
      if ((param_2 == iVar3) || (local_78 = local_48, uStack_70 = uStack_40, param_1 == iVar3)) {
        local_78 = *(undefined8 *)param_3;
        uStack_70 = *(undefined8 *)(param_3 + 8);
        iVar5 = iVar5 + 1;
      }
      if (iVar5 == 1) {
        iVar5 = hkcdTriangleUtil::isDegenerate
                          ((hkVector4f *)&local_68,(hkVector4f *)&local_58,(hkVector4f *)&local_48,
                           (hkSimdFloat32 *)&local_a8);
        iVar3 = hkcdTriangleUtil::isDegenerate
                          ((hkVector4f *)&local_98,(hkVector4f *)&local_88,(hkVector4f *)&local_78,
                           (hkSimdFloat32 *)&local_a8);
        if ((iVar5 == 0) && (iVar3 != 0)) {
          return 0;
        }
        if ((iVar3 != 0) || (iVar5 == 0)) {
          fVar33 = (float)local_48 - (float)local_68;
          fVar37 = local_48._4_4_ - local_68._4_4_;
          fVar38 = (float)uStack_40 - (float)uStack_60;
          fVar16 = fVar37 * ((float)local_58 - (float)local_68) -
                   (local_58._4_4_ - local_68._4_4_) * fVar33;
          fVar17 = fVar38 * (local_58._4_4_ - local_68._4_4_) -
                   ((float)uStack_50 - (float)uStack_60) * fVar37;
          fVar9 = fVar33 * ((float)uStack_50 - (float)uStack_60) -
                  ((float)local_58 - (float)local_68) * fVar38;
          fVar10 = fVar17 * fVar17;
          fVar12 = fVar9 * fVar9;
          fVar13 = fVar16 * fVar16;
          auVar35._0_4_ = fVar13 + fVar12 + fVar10;
          auVar35._4_4_ = fVar13 + fVar12 + fVar10;
          auVar35._8_4_ = fVar13 + fVar12 + fVar10;
          auVar35._12_4_ = fVar13 + fVar12 + fVar10;
          auVar24 = rsqrtps(auVar28,auVar35);
          fVar23 = auVar24._0_4_;
          fVar30 = auVar24._4_4_;
          fVar31 = auVar24._8_4_;
          auVar28._0_4_ = (float)local_78 - (float)local_98;
          auVar28._4_4_ = local_78._4_4_ - local_98._4_4_;
          auVar28._8_4_ = (float)uStack_70 - (float)uStack_90;
          auVar28._12_4_ = uStack_70._4_4_ - uStack_90._4_4_;
          fVar10 = auVar28._4_4_ * ((float)local_88 - (float)local_98) -
                   (local_88._4_4_ - local_98._4_4_) * auVar28._0_4_;
          fVar12 = auVar28._8_4_ * (local_88._4_4_ - local_98._4_4_) -
                   ((float)uStack_80 - (float)uStack_90) * auVar28._4_4_;
          fVar13 = auVar28._0_4_ * ((float)uStack_80 - (float)uStack_90) -
                   ((float)local_88 - (float)local_98) * auVar28._8_4_;
          fVar18 = fVar12 * fVar12;
          fVar21 = fVar13 * fVar13;
          fVar22 = fVar10 * fVar10;
          auVar20._0_4_ = fVar22 + fVar21 + fVar18;
          auVar20._4_4_ = fVar22 + fVar21 + fVar18;
          auVar20._8_4_ = fVar22 + fVar21 + fVar18;
          auVar20._12_4_ = fVar22 + fVar21 + fVar18;
          auVar24 = rsqrtps(in_XMM8,auVar20);
          fVar18 = auVar24._0_4_;
          fVar21 = auVar24._4_4_;
          fVar22 = auVar24._8_4_;
          in_XMM8._0_4_ = (float)0x40400000 - auVar20._0_4_ * fVar18 * fVar18;
          in_XMM8._4_4_ = (float)0x40400000 - auVar20._4_4_ * fVar21 * fVar21;
          in_XMM8._8_4_ = (float)0x40400000 - auVar20._8_4_ * fVar22 * fVar22;
          in_XMM8._12_4_ = (float)0x40400000 - auVar20._12_4_ * auVar24._12_4_ * auVar24._12_4_;
          local_d8 = auVar11._0_4_;
          if ((float)(~-(uint)(auVar20._8_4_ <= 0.0) &
                     (uint)(fVar22 * (float)0x3f000000 * in_XMM8._8_4_)) * fVar10 *
              (float)(~-(uint)(auVar35._8_4_ <= 0.0) &
                     (uint)(fVar31 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar35._8_4_ * fVar31 * fVar31))) * fVar16 +
              (float)(~-(uint)(auVar20._4_4_ <= 0.0) &
                     (uint)(fVar21 * (float)0x3f000000 * in_XMM8._4_4_)) * fVar13 *
              (float)(~-(uint)(auVar35._4_4_ <= 0.0) &
                     (uint)(fVar30 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar35._4_4_ * fVar30 * fVar30))) * fVar9 +
              (float)(~-(uint)(auVar20._0_4_ <= 0.0) &
                     (uint)(fVar18 * (float)0x3f000000 * in_XMM8._0_4_)) * fVar12 *
              (float)(~-(uint)(auVar35._0_4_ <= 0.0) &
                     (uint)(fVar23 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar35._0_4_ * fVar23 * fVar23))) * fVar17 <
              local_d8) {
            return 0;
          }
          if (0.0 < *(float *)(this + 0x14)) {
            fVar17 = ((float)local_68 - (float)local_58) * ((float)local_68 - (float)local_58);
            fVar18 = ((float)local_98 - (float)local_88) * ((float)local_98 - (float)local_88);
            fVar9 = fVar38 * fVar38 + fVar37 * fVar37 + fVar33 * fVar33;
            auVar39._4_4_ = fVar17;
            auVar39._0_4_ = fVar17;
            auVar39._8_4_ = fVar17;
            auVar39._12_4_ = fVar17;
            fVar16 = ((float)uStack_50 - (float)uStack_40) * ((float)uStack_50 - (float)uStack_40) +
                     (local_58._4_4_ - local_48._4_4_) * (local_58._4_4_ - local_48._4_4_) +
                     ((float)local_58 - (float)local_48) * ((float)local_58 - (float)local_48);
            fVar17 = ((float)uStack_60 - (float)uStack_50) * ((float)uStack_60 - (float)uStack_50) +
                     (local_68._4_4_ - local_58._4_4_) * (local_68._4_4_ - local_58._4_4_) + fVar17;
            auVar36._4_4_ = fVar16;
            auVar36._0_4_ = fVar17;
            auVar36._8_4_ = fVar9;
            auVar36._12_4_ = 0x3f800000;
            auVar24 = rsqrtps(auVar39,auVar36);
            fVar10 = auVar24._0_4_;
            fVar12 = auVar24._4_4_;
            fVar13 = auVar24._8_4_;
            fVar17 = (float)(~-(uint)(fVar17 <= 0.0) &
                            (uint)(fVar10 * (float)0x3f000000 *
                                  ((float)0x40400000 - fVar17 * fVar10 * fVar10))) * fVar17;
            fVar16 = (float)(~-(uint)(fVar16 <= 0.0) &
                            (uint)(fVar12 * (float)0x3f000000 *
                                  ((float)0x40400000 - fVar16 * fVar12 * fVar12))) * fVar16;
            auVar42._8_4_ =
                 (float)(~-(uint)(fVar9 <= 0.0) &
                        (uint)(fVar13 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar9 * fVar13 * fVar13))) * fVar9;
            auVar40._0_8_ = CONCAT44(fVar16,fVar16);
            auVar40._8_4_ = fVar16;
            auVar40._12_4_ = fVar16;
            auVar19._8_4_ = fVar16;
            auVar19._0_8_ = auVar40._0_8_;
            auVar19._12_4_ = fVar16;
            auVar34._4_4_ = fVar17;
            auVar34._0_4_ = fVar17;
            auVar34._8_4_ = fVar17;
            auVar34._12_4_ = fVar17;
            auVar24 = minps(auVar19,auVar34);
            auVar42._4_4_ = auVar42._8_4_;
            auVar42._0_4_ = auVar42._8_4_;
            auVar42._12_4_ = auVar42._8_4_;
            auVar35 = maxps(auVar34,auVar40);
            auVar20 = minps(auVar24,auVar42);
            auVar36 = maxps(auVar35,auVar42);
            auVar42 = rcpps(in_XMM8,auVar36);
            auVar25._0_4_ =
                 auVar28._8_4_ * auVar28._8_4_ +
                 auVar28._4_4_ * auVar28._4_4_ + auVar28._0_4_ * auVar28._0_4_;
            auVar26._4_4_ =
                 auVar28._8_4_ * auVar28._8_4_ +
                 auVar28._4_4_ * auVar28._4_4_ + auVar28._0_4_ * auVar28._0_4_;
            auVar26._0_4_ = auVar25._0_4_;
            auVar26._8_4_ = auVar26._4_4_;
            auVar26._12_4_ = 0x3f800000;
            auVar25._8_8_ = auVar26._8_8_;
            auVar25._4_4_ = 0x3f800000;
            in_XMM8._4_4_ = fVar18;
            in_XMM8._0_4_ = fVar18;
            in_XMM8._8_4_ = fVar18;
            in_XMM8._12_4_ = fVar18;
            fVar16 = ((float)uStack_80 - (float)uStack_70) * ((float)uStack_80 - (float)uStack_70) +
                     (local_88._4_4_ - local_78._4_4_) * (local_88._4_4_ - local_78._4_4_) +
                     ((float)local_88 - (float)local_78) * ((float)local_88 - (float)local_78);
            fVar17 = ((float)uStack_90 - (float)uStack_80) * ((float)uStack_90 - (float)uStack_80) +
                     (local_98._4_4_ - local_88._4_4_) * (local_98._4_4_ - local_88._4_4_) + fVar18;
            auVar29._4_4_ = fVar16;
            auVar29._0_4_ = fVar17;
            auVar29._8_4_ = auVar25._0_4_;
            auVar29._12_4_ = 0x3f800000;
            auVar24 = rsqrtps(auVar25,auVar29);
            fVar9 = auVar24._0_4_;
            fVar10 = auVar24._4_4_;
            fVar12 = auVar24._8_4_;
            fVar17 = (float)(~-(uint)(fVar17 <= 0.0) &
                            (uint)(fVar9 * (float)0x3f000000 *
                                  ((float)0x40400000 - fVar17 * fVar9 * fVar9))) * fVar17;
            fVar16 = (float)(~-(uint)(fVar16 <= 0.0) &
                            (uint)(fVar10 * (float)0x3f000000 *
                                  ((float)0x40400000 - fVar16 * fVar10 * fVar10))) * fVar16;
            auVar8._8_4_ = (float)(~-(uint)(auVar25._0_4_ <= 0.0) &
                                  (uint)(fVar12 * (float)0x3f000000 *
                                        ((float)0x40400000 - auVar25._0_4_ * fVar12 * fVar12))) *
                           auVar25._0_4_;
            auVar41._0_8_ = CONCAT44(fVar16,fVar16);
            auVar41._8_4_ = fVar16;
            auVar41._12_4_ = fVar16;
            auVar15._8_4_ = fVar16;
            auVar15._0_8_ = auVar41._0_8_;
            auVar15._12_4_ = fVar16;
            auVar27._4_4_ = fVar17;
            auVar27._0_4_ = fVar17;
            auVar27._8_4_ = fVar17;
            auVar27._12_4_ = fVar17;
            auVar24 = minps(auVar15,auVar27);
            auVar8._4_4_ = auVar8._8_4_;
            auVar8._0_4_ = auVar8._8_4_;
            auVar8._12_4_ = auVar8._8_4_;
            auVar28 = maxps(auVar27,auVar41);
            auVar35 = minps(auVar24,auVar8);
            auVar29 = maxps(auVar28,auVar8);
            auVar24 = rcpps(auVar8,auVar29);
            auVar28._0_4_ = auVar29._0_4_ * auVar24._0_4_;
            auVar28._4_4_ = auVar29._4_4_ * auVar24._4_4_;
            auVar28._8_4_ = auVar29._8_4_ * auVar24._8_4_;
            auVar28._12_4_ = auVar29._12_4_ * auVar24._12_4_;
            fVar16 = auVar35._0_4_ *
                     (float)(~-(uint)(auVar29._0_4_ == 0.0) &
                            (uint)(((float)0x40000000 - auVar28._0_4_) * auVar24._0_4_));
            if ((fVar16 < auVar20._0_4_ *
                          (float)(~-(uint)(auVar36._0_4_ == 0.0) &
                                 (uint)(((float)0x40000000 - auVar36._0_4_ * auVar42._0_4_) *
                                       auVar42._0_4_))) && (fVar16 < *(float *)(this + 0x14))) {
              return 0;
            }
          }
        }
      }
      iVar5 = (int)lVar6;
      lVar6 = lVar6 + 1;
    } while (iVar5 + 1 < *(int *)(param_4 + 8));
  }
                    /* WARNING: Read-only address (ram,0x01444b80) is written */
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
  return 1;
}

