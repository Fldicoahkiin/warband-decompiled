// hkpConvexTransformShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x122f400

/* hkpConvexTransformShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined4 __thiscall
hkpConvexTransformShape::castRay
          (hkpConvexTransformShape *this,hkpShapeRayCastInput *param_1,
          hkpShapeRayCastOutput *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 *in_FS_OFFSET;
  float fVar7;
  float fVar8;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 in_XMM0 [16];
  undefined1 auVar9 [16];
  float fVar14;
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
  float fVar25;
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtrcCxTransform";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  auVar26 = *(undefined1 (*) [16])(this + 0x60);
  fVar8 = *(float *)(this + 0x40);
  fVar11 = *(float *)(this + 0x44);
  fVar13 = *(float *)(this + 0x48);
  fVar25 = *(float *)(this + 0x4c);
  auVar9 = rcpps(in_XMM0,auVar26);
  fVar15 = *(float *)(this + 0x50);
  fVar16 = *(float *)(this + 0x54);
  fVar18 = *(float *)(this + 0x58);
  fVar17 = *(float *)(this + 0x5c);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  local_58 = (float)*(undefined8 *)param_1;
  fStack_54 = (float)((ulong)*(undefined8 *)param_1 >> 0x20);
  fStack_50 = (float)*(undefined8 *)(param_1 + 8);
  fStack_4c = (float)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20);
  fVar27 = ((float)0x40000000 - auVar26._0_4_ * auVar9._0_4_) * auVar9._0_4_;
  fVar28 = ((float)0x40000000 - auVar26._4_4_ * auVar9._4_4_) * auVar9._4_4_;
  fVar29 = ((float)0x40000000 - auVar26._8_4_ * auVar9._8_4_) * auVar9._8_4_;
  fVar30 = ((float)0x40000000 - auVar26._12_4_ * auVar9._12_4_) * auVar9._12_4_;
  local_58 = local_58 - fVar8;
  fStack_54 = fStack_54 - fVar11;
  fStack_50 = fStack_50 - fVar13;
  fStack_4c = fStack_4c - fVar25;
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  fVar22 = fVar15 * local_58;
  fVar23 = fVar16 * fStack_54;
  fVar24 = fVar18 * fStack_50;
  local_38 = *(undefined8 *)(param_1 + 0x20);
  local_30 = *(undefined8 *)(param_1 + 0x28);
  local_28 = *(undefined8 *)(param_1 + 0x30);
  local_20 = *(undefined8 *)(param_1 + 0x38);
  *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + 1;
  fVar7 = fVar17 * fVar17 - (float)0x3f000000;
  fVar10 = fVar17 * fVar17 - (float)0x3f000000;
  fVar12 = fVar17 * fVar17 - (float)0x3f000000;
  fVar14 = fVar17 * fVar17 - (float)0x3f000000;
  fVar19 = fVar7 * local_58 + (fVar24 + fVar23 + fVar22) * fVar15 +
           (fStack_54 * fVar18 - fStack_50 * fVar16) * fVar17;
  fVar20 = fVar10 * fStack_54 + (fVar24 + fVar23 + fVar22) * fVar16 +
           (fStack_50 * fVar15 - local_58 * fVar18) * fVar17;
  fVar21 = fVar12 * fStack_50 + (fVar24 + fVar23 + fVar22) * fVar18 +
           (local_58 * fVar16 - fStack_54 * fVar15) * fVar17;
  fVar22 = fVar14 * fStack_4c + (fVar24 + fVar23 + fVar22) * fVar17 +
           (fStack_4c * fVar17 - fStack_4c * fVar17) * fVar17;
  local_48 = (float)uVar5;
  fStack_44 = (float)((ulong)uVar5 >> 0x20);
  fStack_40 = (float)uVar4;
  fStack_3c = (float)((ulong)uVar4 >> 0x20);
  local_48 = local_48 - fVar8;
  fStack_44 = fStack_44 - fVar11;
  fStack_40 = fStack_40 - fVar13;
  fStack_3c = fStack_3c - fVar25;
  fVar25 = fVar15 * local_48;
  fVar23 = fVar16 * fStack_44;
  fVar24 = fVar18 * fStack_40;
  _local_58 = CONCAT44((fVar20 + fVar20) * fVar28,(fVar19 + fVar19) * fVar27);
  _fStack_50 = CONCAT44((fVar22 + fVar22) * fVar30,(fVar21 + fVar21) * fVar29);
  fVar8 = fVar7 * local_48 + (fVar24 + fVar23 + fVar25) * fVar15 +
          (fStack_44 * fVar18 - fStack_40 * fVar16) * fVar17;
  fVar11 = fVar10 * fStack_44 + (fVar24 + fVar23 + fVar25) * fVar16 +
           (fStack_40 * fVar15 - local_48 * fVar18) * fVar17;
  fVar13 = fVar12 * fStack_40 + (fVar24 + fVar23 + fVar25) * fVar18 +
           (local_48 * fVar16 - fStack_44 * fVar15) * fVar17;
  fVar25 = fVar14 * fStack_3c + (fVar24 + fVar23 + fVar25) * fVar17 +
           (fStack_3c * fVar17 - fStack_3c * fVar17) * fVar17;
  _local_48 = CONCAT44((fVar11 + fVar11) * fVar28,(fVar8 + fVar8) * fVar27);
  _fStack_40 = CONCAT44((fVar25 + fVar25) * fVar30,(fVar13 + fVar13) * fVar29);
  uVar6 = (**(code **)(**(long **)(this + 0x28) + 0x38))(*(long **)(this + 0x28),&local_58,param_2);
  iVar1 = *(int *)(param_2 + 0x40);
  *(int *)(param_2 + 0x40) = iVar1 + -1;
  if ((char)uVar6 != '\0') {
    fVar27 = fVar27 * *(float *)param_2;
    fVar28 = fVar28 * *(float *)(param_2 + 4);
    fVar29 = fVar29 * *(float *)(param_2 + 8);
    fVar30 = fVar30 * *(float *)(param_2 + 0xc);
    fVar8 = *(float *)(this + 0x50);
    fVar11 = *(float *)(this + 0x54);
    fVar13 = *(float *)(this + 0x58);
    fVar25 = *(float *)(this + 0x5c);
    fVar15 = fVar8 * fVar27;
    fVar16 = fVar11 * fVar28;
    fVar18 = fVar13 * fVar29;
    auVar9._0_4_ = fVar16 + fVar15;
    auVar9._4_4_ = fVar16 + fVar15;
    auVar9._8_4_ = fVar16 + fVar15;
    auVar9._12_4_ = fVar16 + fVar15;
    fVar15 = (fVar25 * fVar25 - (float)0x3f000000) * fVar27 + (fVar18 + auVar9._0_4_) * fVar8 +
             (fVar29 * fVar11 - fVar13 * fVar28) * fVar25;
    fVar16 = (fVar25 * fVar25 - (float)0x3f000000) * fVar28 + (fVar18 + auVar9._4_4_) * fVar11 +
             (fVar27 * fVar13 - fVar8 * fVar29) * fVar25;
    fVar8 = (fVar25 * fVar25 - (float)0x3f000000) * fVar29 + (fVar18 + auVar9._8_4_) * fVar13 +
            (fVar28 * fVar8 - fVar11 * fVar27) * fVar25;
    fVar11 = (fVar25 * fVar25 - (float)0x3f000000) * fVar30 + (fVar18 + auVar9._12_4_) * fVar25 +
             (fVar30 * fVar25 - fVar25 * fVar30) * fVar25;
    fVar15 = fVar15 + fVar15;
    fVar16 = fVar16 + fVar16;
    fVar8 = fVar8 + fVar8;
    fVar13 = fVar15 * fVar15;
    fVar18 = fVar16 * fVar16;
    fVar7 = fVar8 * fVar8;
    fVar25 = fVar7 + fVar18 + fVar13;
    fVar17 = fVar7 + fVar18 + fVar13;
    fVar10 = fVar7 + fVar18 + fVar13;
    fVar7 = fVar7 + fVar18 + fVar13;
    auVar26._4_4_ = fVar17;
    auVar26._0_4_ = fVar25;
    auVar26._8_4_ = fVar10;
    auVar26._12_4_ = fVar7;
    auVar26 = rsqrtps(auVar9,auVar26);
    fVar13 = auVar26._0_4_;
    fVar18 = auVar26._4_4_;
    fVar12 = auVar26._8_4_;
    fVar14 = auVar26._12_4_;
    *(float *)param_2 =
         (float)(~-(uint)(fVar25 <= 0.0) &
                (uint)(fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar25 * fVar13 * fVar13)))
         * fVar15;
    *(float *)(param_2 + 4) =
         (float)(~-(uint)(fVar17 <= 0.0) &
                (uint)(fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar18 * fVar18)))
         * fVar16;
    *(float *)(param_2 + 8) =
         (float)(~-(uint)(fVar10 <= 0.0) &
                (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar12 * fVar12)))
         * fVar8;
    *(float *)(param_2 + 0xc) =
         (float)(~-(uint)(fVar7 <= 0.0) &
                (uint)(fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar14 * fVar14)))
         * (fVar11 + fVar11);
    *(undefined4 *)(param_2 + (long)(iVar1 + -1) * 4 + 0x20) = 0;
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return uVar6;
}

