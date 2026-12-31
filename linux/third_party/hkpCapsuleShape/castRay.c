// hkpCapsuleShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x11f5250

/* hkpCapsuleShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined8 __thiscall
hkpCapsuleShape::castRay
          (hkpCapsuleShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 *in_FS_OFFSET;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar18 [16];
  float fVar27;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar28;
  float fVar31;
  float fVar32;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float local_88 [2];
  float local_80;
  float local_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  hkVector4f local_68 [16];
  hkVector4f local_58 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrcCapsule";
    uVar10 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar10;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  closestPointLineSeg((hkVector4f *)param_1,(hkVector4f *)(this + 0x20),(hkVector4f *)(this + 0x30),
                      (hkVector4f *)&local_78);
  local_78 = *(float *)param_1 - local_78;
  fStack_74 = *(float *)(param_1 + 4) - fStack_74;
  fStack_70 = *(float *)(param_1 + 8) - fStack_70;
  if (*(float *)(this + 0x18) * *(float *)(this + 0x18) <=
      fStack_70 * fStack_70 + fStack_74 * fStack_74 + local_78 * local_78) {
    local_80 = 3.40282e+38;
    local_48 = *(float *)(param_1 + 0x10) - *(float *)param_1;
    fStack_44 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 4);
    fStack_40 = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 8);
    fStack_3c = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc);
    local_38 = *(float *)(this + 0x30) - *(float *)(this + 0x20);
    fStack_34 = *(float *)(this + 0x34) - *(float *)(this + 0x24);
    fStack_30 = *(float *)(this + 0x38) - *(float *)(this + 0x28);
    fStack_2c = *(float *)(this + 0x3c) - *(float *)(this + 0x2c);
    closestInfLineSegInfLineSeg
              ((hkVector4f *)param_1,(hkVector4f *)&local_48,(hkVector4f *)(this + 0x20),
               (hkVector4f *)&local_38,&local_80,local_88,&local_7c,local_68,local_58);
    fVar17 = *(float *)(this + 0x18);
    fVar33 = fVar17 * fVar17;
    if (local_80 <= fVar33) {
      fVar14 = local_38 * local_38;
      fVar21 = fStack_34 * fStack_34;
      fVar24 = fStack_30 * fStack_30;
      auVar34._4_4_ = fVar14;
      auVar34._0_4_ = fVar14;
      auVar34._8_4_ = fVar14;
      auVar34._12_4_ = fVar14;
      auVar30._0_4_ = fVar24 + fVar21 + fVar14;
      auVar30._4_4_ = fVar24 + fVar21 + fVar14;
      auVar30._8_4_ = fVar24 + fVar21 + fVar14;
      auVar30._12_4_ = fVar24 + fVar21 + fVar14;
      if (1.1920929e-07 < auVar30._0_4_) {
        auVar34 = rsqrtps(auVar34,auVar30);
        fVar14 = auVar34._0_4_;
        fVar24 = auVar34._4_4_;
        fVar27 = auVar34._8_4_;
        fVar15 = auVar34._12_4_;
        fVar21 = (float)(~-(uint)(auVar30._0_4_ <= 0.0) &
                        (uint)(fVar14 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar30._0_4_ * fVar14 * fVar14)));
        fVar14 = (float)(~-(uint)(auVar30._4_4_ <= 0.0) &
                        (uint)(fVar24 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar30._4_4_ * fVar24 * fVar24)));
        fVar24 = (float)(~-(uint)(auVar30._8_4_ <= 0.0) &
                        (uint)(fVar27 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar30._8_4_ * fVar27 * fVar27)));
        fVar27 = (float)(~-(uint)(auVar30._12_4_ <= 0.0) &
                        (uint)(fVar15 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar30._12_4_ * fVar15 * fVar15)));
        auVar29._0_4_ = local_38 * fVar21;
        auVar29._4_4_ = fStack_34 * fVar14;
        auVar29._8_4_ = fStack_30 * fVar24;
        auVar29._12_4_ = fStack_2c * fVar27;
        fVar21 = fVar21 * auVar30._0_4_;
        fVar14 = fVar14 * auVar30._4_4_;
        fVar24 = fVar24 * auVar30._8_4_;
        fVar27 = fVar27 * auVar30._12_4_;
      }
      else {
        auVar29 = ZEXT816(0);
        fVar21 = 0.0;
        fVar14 = 0.0;
        fVar24 = 0.0;
        fVar27 = 0.0;
      }
      fVar28 = auVar29._0_4_;
      fVar15 = local_48 * fVar28;
      fVar31 = auVar29._4_4_;
      fVar22 = fStack_44 * fVar31;
      fVar32 = auVar29._8_4_;
      fVar25 = fStack_40 * fVar32;
      local_48 = (0.0 - (fVar25 + fVar22 + fVar15)) * fVar28 + local_48;
      fStack_44 = (0.0 - (fVar25 + fVar22 + fVar15)) * fVar31 + fStack_44;
      fStack_40 = (0.0 - (fVar25 + fVar22 + fVar15)) * fVar32 + fStack_40;
      fVar15 = fStack_40 * fStack_40 + fStack_44 * fStack_44 + local_48 * local_48;
      fVar22 = -1.0;
      if (fVar15 != 0.0) {
        fVar22 = local_88[0] - SQRT((fVar33 - local_80) / fVar15);
      }
      if (fVar22 < *(float *)(param_2 + 0x10)) {
        fVar15 = *(float *)(this + 0x20);
        fVar25 = *(float *)(this + 0x24);
        fVar52 = *(float *)(this + 0x28);
        fVar7 = *(float *)(this + 0x2c);
        fVar53 = *(float *)(param_1 + 0x1c);
        fVar49 = *(float *)param_1;
        fVar50 = *(float *)(param_1 + 4);
        fVar51 = *(float *)(param_1 + 8);
        fVar8 = *(float *)(param_1 + 0xc);
        fVar37 = fVar15 * fVar28;
        fVar39 = fVar25 * fVar31;
        fVar41 = fVar52 * fVar32;
        fVar16 = fVar41 + fVar39 + fVar37;
        fVar23 = fVar41 + fVar39 + fVar37;
        fVar26 = fVar41 + fVar39 + fVar37;
        fVar38 = fVar22 * (*(float *)(param_1 + 0x10) - fVar49) + fVar49;
        fVar40 = fVar22 * (*(float *)(param_1 + 0x14) - fVar50) + fVar50;
        fVar42 = fVar22 * (*(float *)(param_1 + 0x18) - fVar51) + fVar51;
        fVar43 = fVar38 * fVar28;
        fVar45 = fVar40 * fVar31;
        fVar47 = fVar42 * fVar32;
        fVar44 = (fVar47 + fVar45 + fVar43) - fVar16;
        fVar46 = (fVar47 + fVar45 + fVar43) - fVar23;
        fVar48 = (fVar47 + fVar45 + fVar43) - fVar26;
        fVar37 = (fVar47 + fVar45 + fVar43) - (fVar41 + fVar39 + fVar37);
        if (((0.0 <= fVar22) && (0.0 < fVar44)) && (fVar44 < fVar21)) {
          auVar5._4_4_ = fVar14;
          auVar5._0_4_ = fVar21;
          auVar5._8_4_ = fVar24;
          auVar5._12_4_ = fVar27;
          auVar30 = rcpps(auVar29,auVar5);
          uVar10 = 1;
          fVar17 = *(float *)(this + 0x30);
          fVar28 = *(float *)(this + 0x34);
          fVar31 = *(float *)(this + 0x38);
          fVar32 = *(float *)(this + 0x3c);
          *(float *)(param_2 + 0x10) = fVar22;
          *(undefined4 *)(param_2 + 0x14) = 2;
          fVar38 = fVar38 - (((float)0x40000000 - fVar21 * auVar30._0_4_) * auVar30._0_4_ * fVar44 *
                             (fVar17 - fVar15) + fVar15);
          fVar40 = fVar40 - (((float)0x40000000 - fVar14 * auVar30._4_4_) * auVar30._4_4_ * fVar46 *
                             (fVar28 - fVar25) + fVar25);
          fVar42 = fVar42 - (((float)0x40000000 - fVar24 * auVar30._8_4_) * auVar30._8_4_ * fVar48 *
                             (fVar31 - fVar52) + fVar52);
          fVar17 = fVar38 * fVar38;
          fVar14 = fVar40 * fVar40;
          fVar21 = fVar42 * fVar42;
          auVar18._0_4_ = fVar21 + fVar14 + fVar17;
          auVar18._4_4_ = fVar21 + fVar14 + fVar17;
          auVar18._8_4_ = fVar21 + fVar14 + fVar17;
          auVar18._12_4_ = fVar21 + fVar14 + fVar17;
          auVar34 = rsqrtps(ZEXT416((uint)fVar33),auVar18);
          fVar17 = auVar34._0_4_;
          fVar33 = auVar34._4_4_;
          fVar14 = auVar34._8_4_;
          fVar21 = auVar34._12_4_;
          *(float *)param_2 =
               (float)(~-(uint)(auVar18._0_4_ <= 0.0) &
                      (uint)(fVar17 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar18._0_4_ * fVar17 * fVar17))) * fVar38;
          *(float *)(param_2 + 4) =
               (float)(~-(uint)(auVar18._4_4_ <= 0.0) &
                      (uint)(fVar33 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar18._4_4_ * fVar33 * fVar33))) * fVar40;
          *(float *)(param_2 + 8) =
               (float)(~-(uint)(auVar18._8_4_ <= 0.0) &
                      (uint)(fVar14 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar18._8_4_ * fVar14 * fVar14))) * fVar42;
          *(float *)(param_2 + 0xc) =
               (float)(~-(uint)(auVar18._12_4_ <= 0.0) &
                      (uint)(fVar21 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar18._12_4_ * fVar21 * fVar21))) *
               ((fVar22 * (fVar53 - fVar8) + fVar8) -
               (((float)0x40000000 - fVar27 * auVar30._12_4_) * auVar30._12_4_ * fVar37 *
                (fVar32 - fVar7) + fVar7));
          *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x40) * 4 + 0x20) = 0xffffffff;
          goto LAB_011f52fd;
        }
        fVar28 = fVar28 * fVar49;
        fVar31 = fVar31 * fVar50;
        fVar32 = fVar32 * fVar51;
        auVar55._4_4_ = fVar28;
        auVar55._0_4_ = fVar28;
        auVar55._8_4_ = fVar28;
        auVar55._12_4_ = fVar28;
        auVar6._4_4_ = fVar14;
        auVar6._0_4_ = fVar21;
        auVar6._8_4_ = fVar24;
        auVar6._12_4_ = fVar27;
        auVar30 = rcpps(auVar55,auVar6);
        uVar9 = *(uint *)(this + 0x3c);
        fVar21 = fVar49 - (((fVar32 + fVar31 + fVar28) - fVar16) *
                           ((float)0x40000000 - fVar21 * auVar30._0_4_) * auVar30._0_4_ *
                           (*(float *)(this + 0x30) - fVar15) + fVar15);
        fVar14 = fVar50 - (((fVar32 + fVar31 + fVar28) - fVar23) *
                           ((float)0x40000000 - fVar14 * auVar30._4_4_) * auVar30._4_4_ *
                           (*(float *)(this + 0x34) - fVar25) + fVar25);
        fVar24 = fVar51 - (((fVar32 + fVar31 + fVar28) - fVar26) *
                           ((float)0x40000000 - fVar24 * auVar30._8_4_) * auVar30._8_4_ *
                           (*(float *)(this + 0x38) - fVar52) + fVar52);
        if ((0.0 <= fVar22) || (fVar24 * fVar24 + fVar14 * fVar14 + fVar21 * fVar21 <= fVar33)) {
          uVar11 = -(uint)(fVar46 <= 0.0);
          uVar12 = -(uint)(fVar48 <= 0.0);
          uVar13 = -(uint)(fVar37 <= 0.0);
          uVar10 = 0;
          fVar33 = (float)((uint)fVar15 & -(uint)(fVar44 <= 0.0) |
                          ~-(uint)(fVar44 <= 0.0) & (uint)*(float *)(this + 0x30));
          fVar14 = (float)((uint)fVar25 & uVar11 | ~uVar11 & (uint)*(float *)(this + 0x34));
          fVar21 = (float)((uint)fVar52 & uVar12 | ~uVar12 & (uint)*(float *)(this + 0x38));
          fVar49 = fVar49 - fVar33;
          fVar50 = fVar50 - fVar14;
          fVar51 = fVar51 - fVar21;
          fVar32 = (*(float *)(param_1 + 0x10) - fVar33) - fVar49;
          fVar52 = (*(float *)(param_1 + 0x14) - fVar14) - fVar50;
          fVar53 = (*(float *)(param_1 + 0x18) - fVar21) - fVar51;
          fVar32 = (float)(~-(uint)(fVar32 == 0.0) & (uint)fVar32);
          fVar52 = (float)(~-(uint)(fVar52 == 0.0) & (uint)fVar52);
          fVar53 = (float)(~-(uint)(fVar53 == 0.0) & (uint)fVar53);
          fVar33 = fVar32 * (fVar49 - (float)0);
          fVar21 = fVar52 * (fVar50 - (float)0);
          fVar27 = fVar53 * (fVar51 - (float)0);
          fVar14 = fVar32 * fVar32;
          fVar24 = fVar52 * fVar52;
          fVar28 = fVar53 * fVar53;
          fVar16 = 0.0 - (fVar27 + fVar21 + fVar33);
          fVar38 = 0.0 - (fVar27 + fVar21 + fVar33);
          fVar39 = 0.0 - (fVar27 + fVar21 + fVar33);
          auVar19._0_4_ = fVar24 + fVar14;
          auVar19._4_4_ = fVar24 + fVar14;
          auVar19._8_4_ = fVar24 + fVar14;
          auVar19._12_4_ = fVar24 + fVar14;
          fVar22 = fVar28 + auVar19._0_4_;
          fVar25 = fVar28 + auVar19._4_4_;
          fVar31 = fVar28 + auVar19._8_4_;
          fVar28 = fVar28 + auVar19._12_4_;
          auVar4._4_4_ = fVar25;
          auVar4._0_4_ = fVar22;
          auVar4._8_4_ = fVar31;
          auVar4._12_4_ = fVar28;
          auVar30 = rcpps(auVar19,auVar4);
          fVar23 = ((float)0x40000000 - fVar22 * auVar30._0_4_) * auVar30._0_4_;
          fVar26 = ((float)0x40000000 - fVar25 * auVar30._4_4_) * auVar30._4_4_;
          fVar37 = ((float)0x40000000 - fVar31 * auVar30._8_4_) * auVar30._8_4_;
          fVar14 = (float)(((uint)fVar16 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar22 == 0.0) |
                          ~-(uint)(fVar22 == 0.0) & (uint)(fVar16 * fVar23)) * fVar32 +
                   (fVar49 - (float)0);
          fVar24 = (float)(((uint)fVar38 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar25 == 0.0) |
                          ~-(uint)(fVar25 == 0.0) & (uint)(fVar38 * fVar26)) * fVar52 +
                   (fVar50 - (float)0);
          fVar15 = (float)(((uint)fVar39 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar31 == 0.0) |
                          ~-(uint)(fVar31 == 0.0) & (uint)(fVar39 * fVar37)) * fVar53 +
                   (fVar51 - (float)0);
          fVar14 = fVar14 * fVar14;
          fVar24 = fVar24 * fVar24;
          fVar15 = fVar15 * fVar15;
          auVar54._4_4_ = fVar14;
          auVar54._0_4_ = fVar14;
          auVar54._8_4_ = fVar14;
          auVar54._12_4_ = fVar14;
          auVar35._0_4_ = (0.0 - fVar22) * ((fVar15 + fVar24 + fVar14) - fVar17 * fVar17);
          auVar35._4_4_ = (0.0 - fVar25) * ((fVar15 + fVar24 + fVar14) - fVar17 * fVar17);
          auVar35._8_4_ = (0.0 - fVar31) * ((fVar15 + fVar24 + fVar14) - fVar17 * fVar17);
          auVar35._12_4_ = (0.0 - fVar28) * ((fVar15 + fVar24 + fVar14) - fVar17 * fVar17);
          if (0.0 <= auVar35._0_4_) {
            auVar34 = rsqrtps(auVar54,auVar35);
            fVar14 = auVar34._0_4_;
            fVar24 = auVar34._4_4_;
            fVar15 = auVar34._8_4_;
            fVar25 = auVar34._12_4_;
            fVar16 = fVar16 - (float)(~-(uint)(auVar35._0_4_ <= 0.0) &
                                     (uint)(fVar14 * (float)0x3f000000 *
                                            ((float)0x40400000 - auVar35._0_4_ * fVar14 * fVar14) *
                                           auVar35._0_4_));
            if (fVar16 < *(float *)(param_2 + 0x10) * fVar22 && 0.0 <= fVar16) {
              fVar23 = fVar23 * fVar16;
              uVar10 = 1;
              *(float *)(param_2 + 0x10) = fVar23;
              fVar22 = (fVar32 * fVar23 + fVar49) - (float)0;
              fVar31 = (fVar52 * fVar26 * (fVar38 - (float)(~-(uint)(auVar35._4_4_ <= 0.0) &
                                                           (uint)(fVar24 * (float)0x3f000000 *
                                                                  ((float)0x40400000 -
                                                                  auVar35._4_4_ * fVar24 * fVar24) *
                                                                 auVar35._4_4_))) + fVar50) -
                       (float)0;
              fVar32 = (fVar53 * fVar37 * (fVar39 - (float)(~-(uint)(auVar35._8_4_ <= 0.0) &
                                                           (uint)(fVar15 * (float)0x3f000000 *
                                                                  ((float)0x40400000 -
                                                                  auVar35._8_4_ * fVar15 * fVar15) *
                                                                 auVar35._8_4_))) + fVar51) -
                       (float)0;
              fVar14 = fVar22 * fVar22;
              fVar24 = fVar31 * fVar31;
              fVar15 = fVar32 * fVar32;
              auVar36._4_4_ = fVar14;
              auVar36._0_4_ = fVar14;
              auVar36._8_4_ = fVar14;
              auVar36._12_4_ = fVar14;
              auVar20._0_4_ = fVar15 + fVar24 + fVar14;
              auVar20._4_4_ = fVar15 + fVar24 + fVar14;
              auVar20._8_4_ = fVar15 + fVar24 + fVar14;
              auVar20._12_4_ = fVar15 + fVar24 + fVar14;
              auVar34 = rsqrtps(auVar36,auVar20);
              fVar14 = auVar34._0_4_;
              fVar24 = auVar34._4_4_;
              fVar15 = auVar34._8_4_;
              fVar52 = auVar34._12_4_;
              *(float *)param_2 =
                   (float)(~-(uint)(auVar20._0_4_ <= 0.0) &
                          (uint)(fVar14 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar20._0_4_ * fVar14 * fVar14))) * fVar22;
              *(float *)(param_2 + 4) =
                   (float)(~-(uint)(auVar20._4_4_ <= 0.0) &
                          (uint)(fVar24 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar20._4_4_ * fVar24 * fVar24))) * fVar31;
              *(float *)(param_2 + 8) =
                   (float)(~-(uint)(auVar20._8_4_ <= 0.0) &
                          (uint)(fVar15 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar20._8_4_ * fVar15 * fVar15))) * fVar32;
              *(float *)(param_2 + 0xc) =
                   (float)(~-(uint)(auVar20._12_4_ <= 0.0) &
                          (uint)(fVar52 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar20._12_4_ * fVar52 * fVar52))) *
                   ((((float)0x40000000 - fVar28 * auVar30._12_4_) * auVar30._12_4_ *
                     ((0.0 - (fVar27 + fVar21 + fVar33)) -
                     (float)(~-(uint)(auVar35._12_4_ <= 0.0) &
                            (uint)(fVar25 * (float)0x3f000000 *
                                   ((float)0x40400000 - auVar35._12_4_ * fVar25 * fVar25) *
                                  auVar35._12_4_))) * 1.0 +
                    (fVar8 - (float)((uint)fVar7 & uVar13 | ~uVar13 & uVar9))) - fVar17);
              *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x40) * 4 + 0x20) = 0xffffffff;
              *(uint *)(param_2 + 0x14) = (uint)(0.0 < fVar44);
            }
          }
          goto LAB_011f52fd;
        }
      }
    }
  }
  uVar10 = 0;
LAB_011f52fd:
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return uVar10;
}

