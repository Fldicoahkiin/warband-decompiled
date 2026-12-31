// hkpSphereShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x12190e0

/* hkpSphereShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined1  [16] __thiscall
hkpSphereShape::castRay
          (hkpSphereShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2)

{
  float fVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  float fVar5;
  undefined8 *puVar6;
  uint uVar7;
  hkpShapeRayCastOutput *phVar8;
  undefined8 uVar9;
  undefined8 *in_FS_OFFSET;
  float fVar10;
  float fVar13;
  float fVar14;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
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
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar6 = *(undefined8 **)(lVar2 + 8);
  phVar8 = param_2;
  if (puVar6 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar6 = "TtrcSphere";
    uVar9 = rdtsc();
    phVar8 = (hkpShapeRayCastOutput *)
             CONCAT44((int)((ulong)param_2 >> 0x20),(int)((ulong)uVar9 >> 0x20));
    *(int *)(puVar6 + 1) = (int)uVar9;
    puVar6 = puVar6 + 2;
    *(undefined8 **)(lVar2 + 8) = puVar6;
  }
  fVar16 = *(float *)param_1;
  fVar18 = *(float *)(param_1 + 4);
  fVar21 = *(float *)(param_1 + 8);
  fVar5 = *(float *)(param_1 + 0xc);
  uVar9 = 0;
  fVar22 = (float)(~-(uint)(*(float *)(param_1 + 0x10) - fVar16 == 0.0) &
                  (uint)(*(float *)(param_1 + 0x10) - fVar16));
  fVar23 = (float)(~-(uint)(*(float *)(param_1 + 0x14) - fVar18 == 0.0) &
                  (uint)(*(float *)(param_1 + 0x14) - fVar18));
  fVar24 = (float)(~-(uint)(*(float *)(param_1 + 0x18) - fVar21 == 0.0) &
                  (uint)(*(float *)(param_1 + 0x18) - fVar21));
  fVar1 = *(float *)(this + 0x18);
  fVar10 = fVar22 * (fVar16 - (float)0);
  fVar13 = fVar23 * (fVar18 - (float)0);
  fVar14 = fVar24 * (fVar21 - (float)0);
  fVar15 = fVar22 * fVar22;
  fVar17 = fVar23 * fVar23;
  fVar19 = fVar24 * fVar24;
  fVar31 = 0.0 - (fVar14 + fVar13 + fVar10);
  fVar32 = 0.0 - (fVar14 + fVar13 + fVar10);
  fVar33 = 0.0 - (fVar14 + fVar13 + fVar10);
  fVar34 = 0.0 - (fVar14 + fVar13 + fVar10);
  auVar11._0_4_ = fVar17 + fVar15;
  auVar11._4_4_ = fVar17 + fVar15;
  auVar11._8_4_ = fVar17 + fVar15;
  auVar11._12_4_ = fVar17 + fVar15;
  fVar15 = fVar19 + auVar11._0_4_;
  fVar17 = fVar19 + auVar11._4_4_;
  fVar20 = fVar19 + auVar11._8_4_;
  fVar19 = fVar19 + auVar11._12_4_;
  auVar12._4_4_ = fVar17;
  auVar12._0_4_ = fVar15;
  auVar12._8_4_ = fVar20;
  auVar12._12_4_ = fVar19;
  auVar12 = rcpps(auVar11,auVar12);
  fVar27 = ((float)0x40000000 - fVar15 * auVar12._0_4_) * auVar12._0_4_;
  fVar28 = ((float)0x40000000 - fVar17 * auVar12._4_4_) * auVar12._4_4_;
  fVar29 = ((float)0x40000000 - fVar20 * auVar12._8_4_) * auVar12._8_4_;
  fVar30 = ((float)0x40000000 - fVar19 * auVar12._12_4_) * auVar12._12_4_;
  auVar35._0_4_ = fVar31 * fVar27;
  auVar35._4_4_ = fVar32 * fVar28;
  auVar35._8_4_ = fVar33 * fVar29;
  auVar35._12_4_ = fVar34 * fVar30;
  fVar10 = (float)(((uint)fVar31 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar15 == 0.0) |
                  ~-(uint)(fVar15 == 0.0) & (uint)auVar35._0_4_) * fVar22 + (fVar16 - (float)0);
  fVar13 = (float)(((uint)fVar32 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar17 == 0.0) |
                  ~-(uint)(fVar17 == 0.0) & (uint)auVar35._4_4_) * fVar23 + (fVar18 - (float)0);
  fVar14 = (float)(((uint)fVar33 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar20 == 0.0) |
                  ~-(uint)(fVar20 == 0.0) & (uint)auVar35._8_4_) * fVar24 + (fVar21 - (float)0);
  fVar10 = fVar10 * fVar10;
  fVar13 = fVar13 * fVar13;
  fVar14 = fVar14 * fVar14;
  auVar25._0_4_ = (0.0 - fVar15) * ((fVar14 + fVar13 + fVar10) - fVar1 * fVar1);
  auVar25._4_4_ = (0.0 - fVar17) * ((fVar14 + fVar13 + fVar10) - fVar1 * fVar1);
  auVar25._8_4_ = (0.0 - fVar20) * ((fVar14 + fVar13 + fVar10) - fVar1 * fVar1);
  auVar25._12_4_ = (0.0 - fVar19) * ((fVar14 + fVar13 + fVar10) - fVar1 * fVar1);
  if (0.0 <= auVar25._0_4_) {
    auVar12 = rsqrtps(auVar35,auVar25);
    fVar10 = auVar12._0_4_;
    fVar13 = auVar12._4_4_;
    fVar14 = auVar12._8_4_;
    fVar17 = auVar12._12_4_;
    fVar31 = fVar31 - (float)(~-(uint)(auVar25._0_4_ <= 0.0) &
                             (uint)(fVar10 * (float)0x3f000000 *
                                    ((float)0x40400000 - auVar25._0_4_ * fVar10 * fVar10) *
                                   auVar25._0_4_));
    uVar7 = (uint)(*(float *)(param_2 + 0x10) * fVar15 <= fVar31 || fVar31 < 0.0);
    phVar8 = (hkpShapeRayCastOutput *)(ulong)uVar7;
    if (uVar7 == 0) {
      fVar27 = fVar27 * fVar31;
      uVar9 = 1;
      *(float *)(param_2 + 0x10) = fVar27;
      fVar15 = (fVar22 * fVar27 + fVar16) - (float)0;
      fVar13 = (fVar23 * fVar28 * (fVar32 - (float)(~-(uint)(auVar25._4_4_ <= 0.0) &
                                                   (uint)(fVar13 * (float)0x3f000000 *
                                                          ((float)0x40400000 -
                                                          auVar25._4_4_ * fVar13 * fVar13) *
                                                         auVar25._4_4_))) + fVar18) - (float)0;
      fVar14 = (fVar24 * fVar29 * (fVar33 - (float)(~-(uint)(auVar25._8_4_ <= 0.0) &
                                                   (uint)(fVar14 * (float)0x3f000000 *
                                                          ((float)0x40400000 -
                                                          auVar25._8_4_ * fVar14 * fVar14) *
                                                         auVar25._8_4_))) + fVar21) - (float)0;
      fVar16 = fVar15 * fVar15;
      fVar18 = fVar13 * fVar13;
      fVar21 = fVar14 * fVar14;
      auVar26._0_4_ = fVar18 + fVar16;
      auVar26._4_4_ = fVar18 + fVar16;
      auVar26._8_4_ = fVar18 + fVar16;
      auVar26._12_4_ = fVar18 + fVar16;
      fVar16 = fVar21 + auVar26._0_4_;
      fVar18 = fVar21 + auVar26._4_4_;
      fVar10 = fVar21 + auVar26._8_4_;
      fVar21 = fVar21 + auVar26._12_4_;
      auVar4._4_4_ = fVar18;
      auVar4._0_4_ = fVar16;
      auVar4._8_4_ = fVar10;
      auVar4._12_4_ = fVar21;
      auVar12 = rsqrtps(auVar26,auVar4);
      fVar19 = auVar12._0_4_;
      fVar20 = auVar12._4_4_;
      fVar22 = auVar12._8_4_;
      fVar23 = auVar12._12_4_;
      *(float *)param_2 =
           (float)(~-(uint)(fVar16 <= 0.0) &
                  (uint)(fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar19 * fVar19)
                        )) * fVar15;
      *(float *)(param_2 + 4) =
           (float)(~-(uint)(fVar18 <= 0.0) &
                  (uint)(fVar20 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar20 * fVar20)
                        )) * fVar13;
      *(float *)(param_2 + 8) =
           (float)(~-(uint)(fVar10 <= 0.0) &
                  (uint)(fVar22 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar22 * fVar22)
                        )) * fVar14;
      *(float *)(param_2 + 0xc) =
           (float)(~-(uint)(fVar21 <= 0.0) &
                  (uint)(fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar21 * fVar23 * fVar23)
                        )) *
           ((fVar30 * (fVar34 - (float)(~-(uint)(auVar25._12_4_ <= 0.0) &
                                       (uint)(fVar17 * (float)0x3f000000 *
                                              ((float)0x40400000 - auVar25._12_4_ * fVar17 * fVar17)
                                             * auVar25._12_4_))) * 1.0 + fVar5) - fVar1);
      *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x40) * 4 + 0x20) = 0xffffffff;
      puVar6 = *(undefined8 **)(lVar2 + 8);
    }
  }
  if (puVar6 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar6 = &DAT_01448397;
    uVar3 = rdtsc();
    phVar8 = (hkpShapeRayCastOutput *)
             CONCAT44((int)((ulong)phVar8 >> 0x20),(int)((ulong)uVar3 >> 0x20));
    *(int *)(puVar6 + 1) = (int)uVar3;
    *(undefined8 **)(lVar2 + 8) = puVar6 + 2;
  }
  auVar36._8_8_ = phVar8;
  auVar36._0_8_ = uVar9;
  return auVar36;
}

