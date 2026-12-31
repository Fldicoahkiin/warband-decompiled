// hkgpCgoInternal::processVertex(hkgpCgoInternal::ProcessConfig const&, hkVector4f const&, hkgpCgoInternal::ProcessedVertex&) const  Linux 0x13f88e0

/* hkgpCgoInternal::processVertex(hkgpCgoInternal::ProcessConfig const&, hkVector4f const&,
   hkgpCgoInternal::ProcessedVertex&) const */

ulong __thiscall
hkgpCgoInternal::processVertex
          (hkgpCgoInternal *this,ProcessConfig *param_1,hkVector4f *param_2,ProcessedVertex *param_3
          )

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar13 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar25 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 in_XMM6 [16];
  undefined1 auVar33 [16];
  float fVar34;
  float fVar37;
  float fVar38;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  fVar11 = *(float *)(this + 0x44);
  fVar14 = *(float *)(this + 8);
  fVar17 = *(float *)(this + 0xc);
  uVar3 = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_3 + 0x18) = uVar3;
  uVar3 = *(undefined8 *)param_2;
  uVar4 = *(undefined8 *)(param_2 + 8);
  param_3[0x20] = (ProcessedVertex)0x0;
  *(undefined8 *)param_3 = uVar3;
  *(undefined8 *)(param_3 + 8) = uVar4;
  if ((this[0x4c] != (hkgpCgoInternal)0x0) &&
     (uVar5 = checkInside(this,(hkgpCgoInternal *)(param_1 + 0x10),(hkArray *)param_2,
                          (hkVector4f *)param_3), (char)uVar5 == '\0')) {
    return uVar5;
  }
  if ((this[0x2d] == (hkgpCgoInternal)0x0) && (in_XMM6 = ZEXT816(0), fVar17 != 0.0)) {
    fVar16 = *(float *)param_3;
    fVar12 = *(float *)(param_3 + 4);
    fVar15 = *(float *)(param_3 + 8);
    fVar34 = *(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x60);
    fVar37 = *(float *)(param_1 + 0x54) - *(float *)(param_1 + 100);
    fVar38 = *(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x68);
    fVar20 = *(float *)(param_1 + 0x50) - fVar16;
    fVar21 = *(float *)(param_1 + 0x54) - fVar12;
    fVar22 = *(float *)(param_1 + 0x58) - fVar15;
    fVar23 = fVar34 * fVar34;
    fVar26 = fVar37 * fVar37;
    fVar28 = fVar38 * fVar38;
    fVar24 = fVar34 * fVar20;
    fVar27 = fVar37 * fVar21;
    fVar29 = fVar38 * fVar22;
    fVar30 = fVar28 + fVar26 + fVar23;
    fVar31 = fVar28 + fVar26 + fVar23;
    fVar32 = fVar28 + fVar26 + fVar23;
    fVar28 = fVar28 + fVar26 + fVar23;
    auVar39._0_4_ = fVar27 + fVar24;
    auVar39._4_4_ = fVar27 + fVar24;
    auVar39._8_4_ = fVar27 + fVar24;
    auVar39._12_4_ = fVar27 + fVar24;
    auVar40._4_4_ = fVar31;
    auVar40._0_4_ = fVar30;
    auVar40._8_4_ = fVar32;
    auVar40._12_4_ = fVar28;
    auVar40 = rcpps(auVar39,auVar40);
    fVar23 = (fVar29 + auVar39._0_4_) * ((float)0x40000000 - fVar30 * auVar40._0_4_) * auVar40._0_4_
    ;
    fVar24 = (fVar29 + auVar39._4_4_) * ((float)0x40000000 - fVar31 * auVar40._4_4_) * auVar40._4_4_
    ;
    fVar26 = (fVar29 + auVar39._8_4_) * ((float)0x40000000 - fVar32 * auVar40._8_4_) * auVar40._8_4_
    ;
    fVar27 = (fVar29 + auVar39._12_4_) *
             ((float)0x40000000 - fVar28 * auVar40._12_4_) * auVar40._12_4_;
    uVar6 = -(uint)(fVar23 < (float)0x3f800000);
    uVar7 = -(uint)(fVar24 < (float)0x3f800000);
    uVar8 = -(uint)(fVar26 < (float)0x3f800000);
    uVar9 = -(uint)(fVar27 < (float)0x3f800000);
    auVar25._0_4_ = (uint)fVar23 & uVar6;
    auVar25._4_4_ = (uint)fVar24 & uVar7;
    auVar25._8_4_ = (uint)fVar26 & uVar8;
    auVar25._12_4_ = (uint)fVar27 & uVar9;
    auVar33._8_4_ = ~uVar8 & 0x3f800000;
    auVar33._0_8_ = CONCAT44(~uVar7,~uVar6) & 0x3f8000003f800000;
    auVar33._12_4_ = ~uVar9 & 0x3f800000;
    auVar40 = maxps(auVar25 | auVar33,in_XMM6);
    *(float *)param_3 = (((fVar20 - fVar34 * auVar40._0_4_) + fVar16) - fVar16) * fVar17 + fVar16;
    *(float *)(param_3 + 4) =
         (((fVar21 - fVar37 * auVar40._4_4_) + fVar12) - fVar12) * fVar17 + fVar12;
    *(float *)(param_3 + 8) =
         (((fVar22 - fVar38 * auVar40._8_4_) + fVar15) - fVar15) * fVar17 + fVar15;
    *(float *)(param_3 + 0xc) =
         (auVar40._12_4_ - *(float *)(param_3 + 0xc)) * fVar17 + *(float *)(param_3 + 0xc);
  }
  computeError(this,(hkArray *)(param_1 + 0x10),(hkVector4f *)param_3,(hkSimdFloat32 *)&local_38);
  if (this[0x4e] != (hkgpCgoInternal)0x0) {
    local_38 = local_38 + *(float *)(param_1 + 0x20);
    fStack_34 = fStack_34 + *(float *)(param_1 + 0x24);
    fStack_30 = fStack_30 + *(float *)(param_1 + 0x28);
    fStack_2c = fStack_2c + *(float *)(param_1 + 0x2c);
  }
  iVar1 = *(int *)this;
  auVar40 = *(undefined1 (*) [16])(param_1 + 0x80);
  if (iVar1 == 2) {
    auVar33 = *(undefined1 (*) [16])(param_1 + 0x30);
  }
  else {
    auVar33 = auVar40;
    if (iVar1 < 3) {
      if (iVar1 == 1) {
        auVar18._0_4_ = (fVar14 - fVar11) * *(float *)(param_1 + 0x30) + fVar11;
        auVar18._4_4_ = (fVar14 - fVar11) * *(float *)(param_1 + 0x34) + fVar11;
        auVar18._8_4_ = (fVar14 - fVar11) * *(float *)(param_1 + 0x38) + fVar11;
        auVar18._12_4_ = (fVar14 - fVar11) * *(float *)(param_1 + 0x3c) + fVar11;
        auVar40 = minps(auVar18,auVar40);
        if (auVar40._0_4_ <= local_38) goto LAB_013f8c32;
        goto LAB_013f8a9c;
      }
    }
    else if (iVar1 == 3) {
      local_38 = local_38 * *(float *)(param_1 + 0x30);
      fStack_34 = fStack_34 * *(float *)(param_1 + 0x34);
      fStack_30 = fStack_30 * *(float *)(param_1 + 0x38);
      fStack_2c = fStack_2c * *(float *)(param_1 + 0x3c);
    }
    else if (iVar1 == 4) {
      local_38 = local_38 + *(float *)(param_1 + 0x30);
      fStack_34 = fStack_34 + *(float *)(param_1 + 0x34);
      fStack_30 = fStack_30 + *(float *)(param_1 + 0x38);
      fStack_2c = fStack_2c + *(float *)(param_1 + 0x3c);
    }
  }
  auVar40 = minps(auVar33,auVar40);
  if (auVar40._0_4_ <= local_38) {
LAB_013f8c32:
    return (ulong)(byte)param_3[0x20];
  }
LAB_013f8a9c:
  *(float *)(param_3 + 0x10) = local_38;
  *(float *)(param_3 + 0x14) = fStack_34;
  *(float *)(param_3 + 0x18) = fStack_30;
  *(float *)(param_3 + 0x1c) = fStack_2c;
  param_3[0x20] = (ProcessedVertex)0x1;
  if ((this[0x2d] != (hkgpCgoInternal)0x0) && (fVar17 != 0.0)) {
    auVar33 = rcpps(in_XMM6,auVar40);
    fVar27 = *(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x60);
    fVar28 = *(float *)(param_1 + 0x54) - *(float *)(param_1 + 100);
    fVar29 = *(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x68);
    fVar11 = ((float)0x40000000 - auVar40._0_4_ * auVar33._0_4_) * auVar33._0_4_ * local_38 * fVar17
    ;
    fVar14 = ((float)0x40000000 - auVar40._4_4_ * auVar33._4_4_) * auVar33._4_4_ * fStack_34 *
             fVar17;
    fVar16 = ((float)0x40000000 - auVar40._8_4_ * auVar33._8_4_) * auVar33._8_4_ * fStack_30 *
             fVar17;
    fVar17 = ((float)0x40000000 - auVar40._12_4_ * auVar33._12_4_) * auVar33._12_4_ * fStack_2c *
             fVar17;
    uVar6 = -(uint)(fVar11 < (float)0x3f800000);
    uVar7 = -(uint)(fVar14 < (float)0x3f800000);
    uVar8 = -(uint)(fVar16 < (float)0x3f800000);
    uVar9 = -(uint)(fVar17 < (float)0x3f800000);
    auVar10._0_4_ = uVar6 & (uint)fVar11;
    auVar10._4_4_ = uVar7 & (uint)fVar14;
    auVar10._8_4_ = uVar8 & (uint)fVar16;
    auVar10._12_4_ = uVar9 & (uint)fVar17;
    fVar16 = fVar27 * fVar27;
    fVar15 = fVar28 * fVar28;
    fVar21 = fVar29 * fVar29;
    auVar19._0_8_ = CONCAT44(~uVar7,~uVar6) & 0x3f8000003f800000;
    auVar19._8_4_ = ~uVar8 & 0x3f800000;
    auVar19._12_4_ = ~uVar9 & 0x3f800000;
    fVar11 = *(float *)param_3;
    fVar14 = *(float *)(param_3 + 4);
    fVar17 = *(float *)(param_3 + 8);
    auVar40 = maxps(auVar10 | auVar19,ZEXT816(0));
    fVar23 = *(float *)(param_1 + 0x50) - fVar11;
    fVar24 = *(float *)(param_1 + 0x54) - fVar14;
    fVar26 = *(float *)(param_1 + 0x58) - fVar17;
    fVar12 = fVar27 * fVar23;
    fVar20 = fVar28 * fVar24;
    fVar22 = fVar29 * fVar26;
    fVar30 = fVar21 + fVar15 + fVar16;
    fVar31 = fVar21 + fVar15 + fVar16;
    fVar32 = fVar21 + fVar15 + fVar16;
    fVar21 = fVar21 + fVar15 + fVar16;
    auVar35._0_4_ = fVar20 + fVar12;
    auVar35._4_4_ = fVar20 + fVar12;
    auVar35._8_4_ = fVar20 + fVar12;
    auVar35._12_4_ = fVar20 + fVar12;
    auVar2._4_4_ = fVar31;
    auVar2._0_4_ = fVar30;
    auVar2._8_4_ = fVar32;
    auVar2._12_4_ = fVar21;
    auVar33 = rcpps(auVar35,auVar2);
    fVar16 = (fVar22 + auVar35._0_4_) * ((float)0x40000000 - fVar30 * auVar33._0_4_) * auVar33._0_4_
    ;
    fVar12 = (fVar22 + auVar35._4_4_) * ((float)0x40000000 - fVar31 * auVar33._4_4_) * auVar33._4_4_
    ;
    fVar15 = (fVar22 + auVar35._8_4_) * ((float)0x40000000 - fVar32 * auVar33._8_4_) * auVar33._8_4_
    ;
    fVar20 = (fVar22 + auVar35._12_4_) *
             ((float)0x40000000 - fVar21 * auVar33._12_4_) * auVar33._12_4_;
    uVar6 = -(uint)(fVar16 < (float)0x3f800000);
    uVar7 = -(uint)(fVar12 < (float)0x3f800000);
    uVar8 = -(uint)(fVar15 < (float)0x3f800000);
    uVar9 = -(uint)(fVar20 < (float)0x3f800000);
    auVar13._0_4_ = (uint)fVar16 & uVar6;
    auVar13._4_4_ = (uint)fVar12 & uVar7;
    auVar13._8_4_ = (uint)fVar15 & uVar8;
    auVar13._12_4_ = (uint)fVar20 & uVar9;
    auVar36._0_8_ = CONCAT44(~uVar7,~uVar6) & 0x3f8000003f800000;
    auVar36._8_4_ = ~uVar8 & 0x3f800000;
    auVar36._12_4_ = ~uVar9 & 0x3f800000;
    auVar33 = maxps(auVar13 | auVar36,ZEXT816(0));
    *(float *)param_3 =
         auVar40._0_4_ * (((fVar23 - fVar27 * auVar33._0_4_) + fVar11) - fVar11) + fVar11;
    *(float *)(param_3 + 4) =
         auVar40._4_4_ * (((fVar24 - fVar28 * auVar33._4_4_) + fVar14) - fVar14) + fVar14;
    *(float *)(param_3 + 8) =
         auVar40._8_4_ * (((fVar26 - fVar29 * auVar33._8_4_) + fVar17) - fVar17) + fVar17;
    *(float *)(param_3 + 0xc) =
         auVar40._12_4_ * (auVar33._12_4_ - *(float *)(param_3 + 0xc)) + *(float *)(param_3 + 0xc);
  }
  return 1;
}

