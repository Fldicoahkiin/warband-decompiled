// hkpBoxShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x11eccf0

/* hkpBoxShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined1  [16] __thiscall
hkpBoxShape::castRay(hkpBoxShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2)

{
  float fVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 *in_FS_OFFSET;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar20;
  float fVar22;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar21;
  float fVar23;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar24;
  float fVar25;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar39;
  float fVar41;
  undefined8 uVar40;
  float fVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtrcBox";
    uVar40 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar40;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  fVar35 = *(float *)(this + 0x18);
  fVar21 = *(float *)param_1;
  fVar23 = *(float *)(param_1 + 4);
  fVar25 = *(float *)(param_1 + 8);
  fVar30 = *(float *)(param_1 + 0xc);
  fVar32 = *(float *)(this + 0x20) + fVar35;
  fVar33 = *(float *)(this + 0x24) + fVar35;
  fVar34 = *(float *)(this + 0x28) + fVar35;
  fVar35 = *(float *)(this + 0x2c) + fVar35;
  fVar1 = *(float *)(param_2 + 0x10);
  auVar46._4_4_ = -(uint)(fVar33 <= fVar23);
  auVar46._0_4_ = -(uint)(fVar32 <= fVar21);
  auVar46._8_4_ = -(uint)(fVar34 <= fVar25);
  auVar46._12_4_ = -(uint)(fVar35 <= fVar30);
  fVar39 = -fVar32;
  fVar41 = -fVar33;
  fVar42 = -fVar34;
  fVar24 = (float)(~-(uint)(*(float *)(param_1 + 0x10) - fVar21 == 0.0) &
                  (uint)(*(float *)(param_1 + 0x10) - fVar21));
  fVar29 = (float)(~-(uint)(*(float *)(param_1 + 0x14) - fVar23 == 0.0) &
                  (uint)(*(float *)(param_1 + 0x14) - fVar23));
  fVar31 = (float)(~-(uint)(*(float *)(param_1 + 0x18) - fVar25 == 0.0) &
                  (uint)(*(float *)(param_1 + 0x18) - fVar25));
  fVar14 = fVar24 * 1.0 + fVar21;
  fVar20 = fVar29 * 1.0 + fVar23;
  fVar22 = fVar31 * 1.0 + fVar25;
  auVar45._0_4_ = -(uint)(fVar32 <= fVar14 && fVar32 <= fVar21);
  auVar45._4_4_ = -(uint)(fVar33 <= fVar20 && fVar33 <= fVar23);
  auVar45._8_4_ = -(uint)(fVar34 <= fVar22 && fVar34 <= fVar25);
  auVar45._12_4_ = -(uint)(fVar35 <= fVar30 + 1.0 && fVar35 <= fVar30);
  auVar16._4_4_ = -(uint)(fVar23 <= fVar41);
  auVar16._0_4_ = -(uint)(fVar21 <= fVar39);
  auVar16._8_4_ = -(uint)(fVar25 <= fVar42);
  auVar16._12_4_ = -(uint)(fVar30 <= fVar35);
  auVar37._0_4_ = -(uint)(fVar14 <= fVar39 && fVar21 <= fVar39);
  auVar37._4_4_ = -(uint)(fVar20 <= fVar41 && fVar23 <= fVar41);
  auVar37._8_4_ = -(uint)(fVar22 <= fVar42 && fVar25 <= fVar42);
  auVar37._12_4_ = -(uint)(fVar30 + 1.0 <= fVar35 && fVar30 <= fVar35);
  uVar9 = movmskps(0xffff8000,auVar37 | auVar45);
  uVar10 = (ulong)(uVar9 & 7);
  if ((uVar9 & 7) == 0) {
    uVar9 = movmskps(0,auVar46 | auVar16);
    uVar9 = uVar9 & 7;
    uVar10 = (ulong)uVar9;
    if (uVar9 != 0) {
      uVar11 = -(uint)(fVar24 != 0.0);
      uVar12 = -(uint)(fVar29 != 0.0);
      uVar13 = -(uint)(fVar31 != 0.0);
      auVar26._0_4_ = (uint)fVar24 & uVar11;
      auVar26._4_4_ = (uint)fVar29 & uVar12;
      auVar26._8_4_ = (uint)fVar31 & uVar13;
      auVar26._12_4_ = 0x3f800000;
      auVar15._0_8_ = CONCAT44(~uVar12,~uVar11) & 0x3400000034000000;
      auVar15._8_4_ = ~uVar13 & 0x34000000;
      auVar15._12_4_ = 0;
      auVar26 = auVar26 | auVar15;
      auVar16 = rcpps(auVar15,auVar26);
      fVar14 = ((float)0x40000000 - auVar26._0_4_ * auVar16._0_4_) * auVar16._0_4_;
      fVar20 = ((float)0x40000000 - auVar26._4_4_ * auVar16._4_4_) * auVar16._4_4_;
      fVar39 = ((float)0x40000000 - auVar26._8_4_ * auVar16._8_4_) * auVar16._8_4_;
      fVar41 = ((float)0x40000000 - auVar26._12_4_ * auVar16._12_4_) * auVar16._12_4_;
      fVar22 = (fVar32 - fVar21) * fVar14;
      fVar24 = (fVar33 - fVar23) * fVar20;
      fVar29 = (fVar34 - fVar25) * fVar39;
      fVar31 = (fVar35 - fVar30) * fVar41;
      fVar32 = -((fVar32 + fVar21) * fVar14);
      fVar33 = -((fVar33 + fVar23) * fVar20);
      uVar40 = CONCAT44(fVar33,fVar32);
      fVar34 = -((fVar34 + fVar25) * fVar39);
      auVar36._8_4_ = fVar34;
      auVar36._0_8_ = uVar40;
      fVar39 = -((fVar35 + fVar30) * fVar41);
      auVar17._8_4_ = fVar34;
      auVar17._0_8_ = uVar40;
      auVar17._12_4_ = fVar39;
      auVar36._12_4_ = fVar39;
      auVar5._4_4_ = fVar24;
      auVar5._0_4_ = fVar22;
      auVar5._8_4_ = fVar29;
      auVar5._12_4_ = fVar31;
      auVar16 = minps(auVar17,auVar5);
      auVar6._4_4_ = fVar24;
      auVar6._0_4_ = fVar22;
      auVar6._8_4_ = fVar29;
      auVar6._12_4_ = fVar31;
      auVar37 = maxps(auVar36,auVar6);
      fVar35 = (float)(auVar16._0_4_ & uVar11 | ~uVar11 & 0xff7fffee);
      fVar21 = (float)(auVar16._4_4_ & uVar12 | ~uVar12 & 0xff7fffee);
      fVar23 = (float)(auVar16._8_4_ & uVar13 | ~uVar13 & 0xff7fffee);
      uVar11 = auVar37._0_4_ & uVar11 | ~uVar11 & 0x7f7fffee;
      uVar12 = auVar37._4_4_ & uVar12 | ~uVar12 & 0x7f7fffee;
      auVar38._8_4_ = auVar37._8_4_ & uVar13 | ~uVar13 & 0x7f7fffee;
      auVar43._4_4_ = fVar21;
      auVar43._0_4_ = fVar21;
      auVar43._8_4_ = fVar21;
      auVar43._12_4_ = fVar21;
      auVar27._4_4_ = fVar35;
      auVar27._0_4_ = fVar35;
      auVar27._8_4_ = fVar35;
      auVar27._12_4_ = fVar35;
      auVar37 = maxps(auVar43,auVar27);
      auVar28._4_4_ = fVar23;
      auVar28._0_4_ = fVar23;
      auVar28._8_4_ = fVar23;
      auVar28._12_4_ = fVar23;
      auVar47._4_4_ = uVar11;
      auVar47._0_4_ = uVar11;
      auVar47._8_4_ = uVar11;
      auVar47._12_4_ = uVar11;
      auVar37 = maxps(auVar28,auVar37);
      auVar44._4_4_ = uVar12;
      auVar44._0_4_ = uVar12;
      auVar44._8_4_ = uVar12;
      auVar44._12_4_ = uVar12;
      auVar45 = minps(auVar44,auVar47);
      auVar38._4_4_ = auVar38._8_4_;
      auVar38._0_4_ = auVar38._8_4_;
      auVar38._12_4_ = auVar38._8_4_;
      fVar25 = auVar37._0_4_;
      fVar30 = auVar37._4_4_;
      fVar14 = auVar37._8_4_;
      fVar20 = auVar37._12_4_;
      auVar18._4_4_ = -(uint)(fVar21 == fVar30);
      auVar18._0_4_ = -(uint)(fVar35 == fVar25);
      auVar18._8_4_ = -(uint)(fVar23 == fVar14);
      auVar18._12_4_ = -(uint)(auVar16._12_4_ == fVar20);
      auVar16 = minps(auVar38,auVar45);
      uVar9 = movmskps(uVar9,auVar18);
      if ((uVar9 & 7) == 0) {
        uVar10 = 0x1c0;
      }
      else {
        uVar10 = ((ulong)(byte)hkVector4Comparison_maskToFirstIndex[(int)uVar9] + 0x1d) * 0x10;
      }
      uVar9 = *(uint *)(g_vectorfConstants + uVar10 + 4);
      uVar11 = *(uint *)(g_vectorfConstants + uVar10 + 8);
      uVar12 = *(uint *)(g_vectorfConstants + uVar10 + 0xc);
      auVar19._0_4_ = -(uint)(fVar25 < fVar1 && (0.0 <= fVar25 && fVar25 <= auVar16._0_4_));
      auVar19._4_4_ = -(uint)(fVar30 < fVar1 && (0.0 <= fVar30 && fVar30 <= auVar16._4_4_));
      auVar19._8_4_ = -(uint)(fVar14 < fVar1 && (0.0 <= fVar14 && fVar14 <= auVar16._8_4_));
      auVar19._12_4_ = -(uint)(fVar20 < fVar1 && (0.0 <= fVar20 && fVar20 <= auVar16._12_4_));
      iVar8 = movmskps(0x1444950,auVar19);
      if (iVar8 != 0) {
        *(uint *)param_2 =
             *(uint *)(g_vectorfConstants + uVar10) ^ -(uint)(fVar32 < fVar22) & 0x80000000;
        *(uint *)(param_2 + 4) = uVar9 ^ -(uint)(fVar33 < fVar24) & 0x80000000;
        *(uint *)(param_2 + 8) = uVar11 ^ -(uint)(fVar34 < fVar29) & 0x80000000;
        *(uint *)(param_2 + 0xc) = uVar12 ^ -(uint)(fVar39 < fVar31) & 0x80000000;
        *(uint *)(param_2 + 0x10) = (uint)fVar25 & auVar19._0_4_ | ~auVar19._0_4_ & (uint)fVar1;
        *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x40) * 4 + 0x20) = 0xffffffff;
        lVar2 = *(long *)*in_FS_OFFSET;
        puVar3 = *(undefined8 **)(lVar2 + 8);
        if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
          *puVar3 = &DAT_01448397;
          uVar4 = rdtsc();
          uVar10 = uVar4 >> 0x20;
          *(int *)(puVar3 + 1) = (int)uVar4;
          *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
        }
        auVar48._8_8_ = uVar10;
        auVar48._0_8_ = 1;
        return auVar48;
      }
    }
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar4 = rdtsc();
    uVar10 = uVar4 >> 0x20;
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar10;
  return auVar7 << 0x40;
}

