// hkpPlaneShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x12102c0

/* hkpPlaneShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined8 __thiscall
hkpPlaneShape::castRay
          (hkpPlaneShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 *in_FS_OFFSET;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrcPlane";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  fVar14 = *(float *)(this + 0x2c);
  fVar5 = *(float *)param_1;
  fVar6 = *(float *)(param_1 + 4);
  fVar7 = *(float *)(param_1 + 8);
  fVar18 = *(float *)(this + 0x20) * fVar5;
  fVar19 = *(float *)(this + 0x24) * fVar6;
  fVar20 = *(float *)(this + 0x28) * fVar7;
  fVar10 = fVar20 + fVar18;
  fVar11 = fVar14 + fVar19;
  fVar18 = fVar18 + fVar20;
  fVar19 = fVar19 + fVar14;
  fVar20 = fVar11 + fVar10;
  fVar10 = fVar10 + fVar11;
  fVar21 = fVar19 + fVar18;
  fVar18 = fVar18 + fVar19;
  fVar11 = *(float *)(this + 0x20) * *(float *)(param_1 + 0x10);
  fVar12 = *(float *)(this + 0x24) * *(float *)(param_1 + 0x14);
  fVar15 = *(float *)(this + 0x28) * *(float *)(param_1 + 0x18);
  fVar19 = fVar15 + fVar11;
  fVar13 = fVar14 + fVar12;
  fVar11 = fVar11 + fVar15;
  fVar12 = fVar12 + fVar14;
  auVar16._0_4_ = fVar13 + fVar19;
  auVar16._4_4_ = fVar19 + fVar13;
  auVar16._8_4_ = fVar12 + fVar11;
  auVar16._12_4_ = fVar11 + fVar12;
  if ((0.0 <= fVar20) && (auVar16._0_4_ < 0.0)) {
    fVar14 = fVar10 - auVar16._4_4_;
    fVar11 = fVar21 - auVar16._8_4_;
    fVar19 = fVar18 - auVar16._12_4_;
    auVar17._4_4_ = fVar14;
    auVar17._0_4_ = fVar20 - auVar16._0_4_;
    auVar17._8_4_ = fVar11;
    auVar17._12_4_ = fVar19;
    auVar17 = rcpps(auVar16,auVar17);
    fVar20 = ((float)0x40000000 - (fVar20 - auVar16._0_4_) * auVar17._0_4_) * auVar17._0_4_ * fVar20
    ;
    if ((fVar20 < *(float *)(param_2 + 0x10)) &&
       (auVar4._4_4_ = -(uint)(ABS(((*(float *)(param_1 + 0x14) - fVar6) *
                                    ((float)0x40000000 - fVar14 * auVar17._4_4_) * auVar17._4_4_ *
                                    fVar10 + fVar6) - *(float *)(this + 0x34)) <=
                              *(float *)(this + 0x44)),
       auVar4._0_4_ = -(uint)(ABS(((*(float *)(param_1 + 0x10) - fVar5) * fVar20 + fVar5) -
                                  *(float *)(this + 0x30)) <= *(float *)(this + 0x40)),
       auVar4._8_4_ = -(uint)(ABS(((*(float *)(param_1 + 0x18) - fVar7) *
                                   ((float)0x40000000 - fVar11 * auVar17._8_4_) * auVar17._8_4_ *
                                   fVar21 + fVar7) - *(float *)(this + 0x38)) <=
                             *(float *)(this + 0x48)),
       auVar4._12_4_ =
            -(uint)(ABS(((*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc)) *
                         ((float)0x40000000 - fVar19 * auVar17._12_4_) * auVar17._12_4_ * fVar18 +
                        *(float *)(param_1 + 0xc)) - *(float *)(this + 0x3c)) <=
                   *(float *)(this + 0x4c)), uVar8 = movmskps(0x1445b90,auVar4), (uVar8 & 7) == 7))
    {
      *(float *)(param_2 + 0x10) = fVar20;
      uVar9 = 1;
      uVar3 = *(undefined8 *)(this + 0x28);
      *(undefined8 *)param_2 = *(undefined8 *)(this + 0x20);
      *(undefined8 *)(param_2 + 8) = uVar3;
      *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x40) * 4 + 0x20) = 0xffffffff;
      goto LAB_01210364;
    }
  }
  uVar9 = 0;
LAB_01210364:
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return uVar9;
}

