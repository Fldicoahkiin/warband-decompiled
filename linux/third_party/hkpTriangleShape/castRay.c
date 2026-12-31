// hkpTriangleShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x12224e0

/* hkpTriangleShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined1  [12] __thiscall
hkpTriangleShape::castRay
          (hkpTriangleShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 *in_FS_OFFSET;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  float fVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint uVar20;
  float fVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar27;
  float fVar28;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar45 [12];
  
  uVar8 = SUB84(param_2,0);
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrcTriangle";
    uVar9 = rdtsc();
    uVar8 = (undefined4)((ulong)uVar9 >> 0x20);
    *(int *)(puVar2 + 1) = (int)uVar9;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  fVar31 = *(float *)param_1;
  fVar33 = *(float *)(param_1 + 4);
  fVar35 = *(float *)(param_1 + 8);
  fVar23 = *(float *)(param_2 + 0x10);
  fVar24 = *(float *)(this + 0x20);
  fVar27 = *(float *)(this + 0x24);
  fVar28 = *(float *)(this + 0x28);
  uVar9 = 0;
  fVar36 = *(float *)(this + 0x40) - fVar24;
  fVar40 = *(float *)(this + 0x44) - fVar27;
  fVar42 = *(float *)(this + 0x48) - fVar28;
  fVar44 = *(float *)(this + 0x4c) - *(float *)(this + 0x2c);
  fVar13 = *(float *)(this + 0x30) - fVar24;
  fVar15 = *(float *)(this + 0x34) - fVar27;
  fVar17 = *(float *)(this + 0x38) - fVar28;
  fVar21 = *(float *)(this + 0x3c) - *(float *)(this + 0x2c);
  fVar30 = (float)(~-(uint)(*(float *)(param_1 + 0x10) - fVar31 == 0.0) &
                  (uint)(*(float *)(param_1 + 0x10) - fVar31));
  fVar32 = (float)(~-(uint)(*(float *)(param_1 + 0x14) - fVar33 == 0.0) &
                  (uint)(*(float *)(param_1 + 0x14) - fVar33));
  fVar34 = (float)(~-(uint)(*(float *)(param_1 + 0x18) - fVar35 == 0.0) &
                  (uint)(*(float *)(param_1 + 0x18) - fVar35));
  fVar10 = fVar40 * fVar13 - fVar15 * fVar36;
  fVar15 = fVar42 * fVar15 - fVar17 * fVar40;
  fVar13 = fVar36 * fVar17 - fVar13 * fVar42;
  fVar17 = (fVar31 - fVar24) * fVar15;
  fVar40 = (fVar33 - fVar27) * fVar13;
  fVar11 = (fVar35 - fVar28) * fVar10;
  fVar36 = fVar11 + fVar40 + fVar17;
  fVar42 = fVar11 + fVar40 + fVar17;
  fVar12 = fVar11 + fVar40 + fVar17;
  fVar11 = fVar11 + fVar40 + fVar17;
  fVar17 = fVar15 * fVar30;
  fVar40 = fVar13 * fVar32;
  fVar18 = fVar10 * fVar34;
  auVar38._0_4_ = fVar40 + fVar17;
  auVar38._4_4_ = fVar40 + fVar17;
  auVar38._8_4_ = fVar40 + fVar17;
  auVar38._12_4_ = fVar40 + fVar17;
  fVar17 = fVar18 + auVar38._0_4_;
  fVar40 = fVar18 + auVar38._4_4_;
  fVar19 = fVar18 + auVar38._8_4_;
  fVar18 = fVar18 + auVar38._12_4_;
  auVar39._4_4_ = fVar40;
  auVar39._0_4_ = fVar17;
  auVar39._8_4_ = fVar19;
  auVar39._12_4_ = fVar18;
  auVar39 = rcpps(auVar38,auVar39);
  fVar37 = 0.0 - ((float)0x40000000 - fVar17 * auVar39._0_4_) * auVar39._0_4_ * fVar36;
  fVar41 = 0.0 - ((float)0x40000000 - fVar40 * auVar39._4_4_) * auVar39._4_4_ * fVar42;
  fVar43 = 0.0 - ((float)0x40000000 - fVar19 * auVar39._8_4_) * auVar39._8_4_ * fVar12;
  uVar14 = ~-(uint)((fVar36 != 0.0 || fVar36 + fVar17 == 0.0) && 0.0 <= (fVar36 + fVar17) * fVar36)
           & -(uint)(fVar37 < fVar23);
  uVar16 = ~-(uint)((fVar42 != 0.0 || fVar42 + fVar40 == 0.0) && 0.0 <= (fVar42 + fVar40) * fVar42)
           & -(uint)(fVar41 < fVar23);
  uVar20 = ~-(uint)((fVar12 != 0.0 || fVar12 + fVar19 == 0.0) && 0.0 <= (fVar12 + fVar19) * fVar12)
           & -(uint)(fVar43 < fVar23);
  uVar22 = ~-(uint)((fVar11 != 0.0 || fVar11 + fVar18 == 0.0) && 0.0 <= (fVar11 + fVar18) * fVar11)
           & -(uint)(0.0 - ((float)0x40000000 - fVar18 * auVar39._12_4_) * auVar39._12_4_ * fVar11 <
                    fVar23);
  auVar4._4_4_ = uVar16;
  auVar4._0_4_ = uVar14;
  auVar4._8_4_ = uVar20;
  auVar4._12_4_ = uVar22;
  iVar7 = movmskps(0x1445b90,auVar4);
  if (iVar7 != 0) {
    fVar31 = fVar30 * fVar37 + fVar31;
    fVar33 = fVar32 * fVar41 + fVar33;
    fVar35 = fVar34 * fVar43 + fVar35;
    fVar24 = fVar24 - fVar31;
    fVar27 = fVar27 - fVar33;
    fVar28 = fVar28 - fVar35;
    fVar17 = *(float *)(this + 0x30) - fVar31;
    fVar18 = *(float *)(this + 0x34) - fVar33;
    fVar23 = *(float *)(this + 0x38) - fVar35;
    fVar31 = *(float *)(this + 0x40) - fVar31;
    fVar33 = *(float *)(this + 0x44) - fVar33;
    fVar35 = *(float *)(this + 0x48) - fVar35;
    fVar30 = (fVar27 * fVar23 - fVar18 * fVar28) * fVar15;
    fVar32 = (fVar28 * fVar17 - fVar23 * fVar24) * fVar13;
    auVar26._4_4_ = fVar32;
    auVar26._0_4_ = fVar30;
    fVar40 = (fVar18 * fVar35 - fVar23 * fVar33) * fVar15;
    fVar19 = (fVar23 * fVar31 - fVar17 * fVar35) * fVar13;
    auVar26._8_4_ = fVar32;
    auVar26._12_4_ = fVar19;
    auVar25._8_8_ = auVar26._8_8_;
    auVar25._4_4_ = fVar40;
    auVar25._0_4_ = fVar30;
    fVar23 = fVar15 * fVar15 + fVar13 * fVar13 + fVar10 * fVar10;
    auVar6._4_4_ = fVar23;
    auVar6._0_4_ = fVar23;
    auVar6._8_4_ = fVar23;
    auVar6._12_4_ = fVar23;
    auVar39 = rsqrtps(auVar25,auVar6);
    fVar34 = auVar39._0_4_;
    fVar41 = auVar39._4_4_;
    fVar43 = auVar39._8_4_;
    fVar29 = auVar39._12_4_;
    auVar5._4_4_ = -(uint)((0.0 - fVar23) * 0.0001 <=
                          fVar40 + fVar19 + (fVar17 * fVar33 - fVar18 * fVar31) * fVar10) & uVar16;
    auVar5._0_4_ = -(uint)((0.0 - fVar23) * 0.0001 <=
                          fVar30 + fVar32 + (fVar24 * fVar18 - fVar17 * fVar27) * fVar10) & uVar14;
    auVar5._8_4_ = -(uint)((0.0 - fVar23) * 0.0001 <=
                          (fVar33 * fVar28 - fVar27 * fVar35) * fVar15 +
                          (fVar35 * fVar24 - fVar28 * fVar31) * fVar13 +
                          (fVar31 * fVar27 - fVar24 * fVar33) * fVar10) & uVar20;
    auVar5._12_4_ = -(uint)((0.0 - fVar23) * 0.0001 <= fVar23) & uVar22;
    uVar14 = movmskps(0x1445b80,auVar5);
    if ((uVar14 & 7) == 7) {
      *(float *)param_2 =
           (float)(~-(uint)(fVar23 <= 0.0) &
                  (uint)(fVar34 * (float)0x3f000000 * ((float)0x40400000 - fVar23 * fVar34 * fVar34)
                        )) * (float)((uint)fVar36 & 0x80000000 ^ (uint)fVar15);
      *(float *)(param_2 + 4) =
           (float)(~-(uint)(fVar23 <= 0.0) &
                  (uint)(fVar41 * (float)0x3f000000 * ((float)0x40400000 - fVar23 * fVar41 * fVar41)
                        )) * (float)((uint)fVar42 & 0x80000000 ^ (uint)fVar13);
      *(float *)(param_2 + 8) =
           (float)(~-(uint)(fVar23 <= 0.0) &
                  (uint)(fVar43 * (float)0x3f000000 * ((float)0x40400000 - fVar23 * fVar43 * fVar43)
                        )) * (float)((uint)fVar12 & 0x80000000 ^ (uint)fVar10);
      *(float *)(param_2 + 0xc) =
           (float)(~-(uint)(fVar23 <= 0.0) &
                  (uint)(fVar29 * (float)0x3f000000 * ((float)0x40400000 - fVar23 * fVar29 * fVar29)
                        )) *
           (float)((uint)fVar11 & 0x80000000 ^ (uint)(fVar44 * fVar21 - fVar21 * fVar44));
      uVar9 = 1;
      *(float *)(param_2 + 0x10) = fVar37;
      *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x40) * 4 + 0x20) = 0xffffffff;
    }
  }
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    uVar8 = (undefined4)((ulong)uVar3 >> 0x20);
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  auVar45._8_4_ = uVar8;
  auVar45._0_8_ = uVar9;
  return auVar45;
}

