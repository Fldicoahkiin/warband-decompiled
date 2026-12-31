// hkcdGskBase::findClosestTriangle(hkVector4f const&, hkVector4f const*, hkSimdFloat32 const&, bool)  Linux 0x13eb850

/* hkcdGskBase::findClosestTriangle(hkVector4f const&, hkVector4f const*, hkSimdFloat32 const&,
   bool) */

uint hkcdGskBase::findClosestTriangle
               (hkVector4f *param_1,hkVector4f *param_2,hkSimdFloat32 *param_3,bool param_4)

{
  undefined1 auVar1 [16];
  undefined4 in_EAX;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar16;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float local_48;
  float fStack_44;
  float fStack_40;
  uint uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  
  fVar4 = *(float *)(param_2 + 0x10);
  fVar7 = *(float *)(param_2 + 0x14);
  fVar8 = *(float *)(param_2 + 0x18);
  fVar10 = *(float *)(param_2 + 0x20);
  fVar12 = *(float *)(param_2 + 0x24);
  fVar16 = *(float *)(param_2 + 0x28);
  fVar21 = *(float *)param_2;
  fVar24 = *(float *)(param_2 + 4);
  fVar27 = *(float *)(param_2 + 8);
  fVar11 = *(float *)(param_2 + 0xc);
  fVar29 = fVar10 - fVar4;
  fVar33 = fVar12 - fVar7;
  fVar34 = fVar16 - fVar8;
  fVar35 = *(float *)(param_2 + 0x2c) - *(float *)(param_2 + 0x1c);
  fVar19 = fVar21 - fVar10;
  fVar22 = fVar24 - fVar12;
  fVar25 = fVar27 - fVar16;
  fVar28 = fVar11 - *(float *)(param_2 + 0x2c);
  fVar38 = fVar4 - fVar21;
  fVar39 = fVar7 - fVar24;
  fVar40 = fVar8 - fVar27;
  fVar41 = *(float *)(param_2 + 0x1c) - fVar11;
  if (param_4) {
    fVar20 = *(float *)param_1;
    fVar23 = *(float *)(param_1 + 4);
    fVar26 = *(float *)(param_1 + 8);
    fVar42 = *(float *)(param_1 + 0xc);
  }
  else {
    fVar20 = *(float *)param_1;
    fVar23 = *(float *)(param_1 + 4);
    fVar26 = *(float *)(param_1 + 8);
    fVar42 = *(float *)(param_1 + 0xc);
    fVar17 = fVar29 * fVar22 - fVar19 * fVar33;
    fVar36 = fVar33 * fVar25 - fVar22 * fVar34;
    fVar37 = fVar34 * fVar19 - fVar25 * fVar29;
    fVar9 = ((fVar26 - fVar27) * fVar38 - (fVar20 - fVar21) * fVar40) * fVar37;
    fVar28 = ((fVar42 - fVar11) * fVar41 - (fVar42 - fVar11) * fVar41) *
             (fVar35 * fVar28 - fVar28 * fVar35);
    auVar31._4_4_ =
         -(uint)(((fVar26 - fVar16) * fVar19 - (fVar20 - fVar10) * fVar25) * fVar37 +
                 ((fVar23 - fVar12) * fVar25 - (fVar26 - fVar16) * fVar22) * fVar36 +
                 ((fVar20 - fVar10) * fVar22 - (fVar23 - fVar12) * fVar19) * fVar17 < 0.0);
    auVar31._0_4_ =
         -(uint)(((fVar26 - fVar8) * fVar29 - (fVar20 - fVar4) * fVar34) * fVar37 +
                 ((fVar23 - fVar7) * fVar34 - (fVar26 - fVar8) * fVar33) * fVar36 +
                 ((fVar20 - fVar4) * fVar33 - (fVar23 - fVar7) * fVar29) * fVar17 < 0.0);
    auVar31._8_4_ =
         -(uint)(fVar9 + ((fVar23 - fVar24) * fVar40 - (fVar26 - fVar27) * fVar39) * fVar36 +
                 ((fVar20 - fVar21) * fVar39 - (fVar23 - fVar24) * fVar38) * fVar17 < 0.0);
    auVar31._12_4_ = -(uint)(fVar28 + fVar9 + fVar28 < 0.0);
    uVar2 = movmskps(in_EAX,auVar31);
    if ((uVar2 & 7) != 7) {
      return 3;
    }
  }
  fVar28 = *(float *)(param_2 + 0x30);
  fVar35 = *(float *)(param_2 + 0x34);
  fVar9 = *(float *)(param_2 + 0x38);
  fVar11 = *(float *)(param_2 + 0x3c) - fVar11;
  fVar17 = (fVar35 - fVar7) * fVar29 - fVar33 * (fVar28 - fVar4);
  fVar33 = (fVar9 - fVar8) * fVar33 - fVar34 * (fVar35 - fVar7);
  fVar34 = (fVar28 - fVar4) * fVar34 - fVar29 * (fVar9 - fVar8);
  fVar20 = (fVar20 - fVar28) * *(float *)param_3;
  fVar23 = (fVar23 - fVar35) * *(float *)(param_3 + 4);
  fVar26 = (fVar26 - fVar9) * *(float *)(param_3 + 8);
  fVar29 = (fVar35 - fVar12) * fVar19 - fVar22 * (fVar28 - fVar10);
  fVar22 = (fVar9 - fVar16) * fVar22 - fVar25 * (fVar35 - fVar12);
  fVar16 = (fVar28 - fVar10) * fVar25 - fVar19 * (fVar9 - fVar16);
  fVar4 = (fVar35 - fVar24) * fVar38 - fVar39 * (fVar28 - fVar21);
  fVar7 = (fVar9 - fVar27) * fVar39 - fVar40 * (fVar35 - fVar24);
  fVar10 = (fVar28 - fVar21) * fVar40 - fVar38 * (fVar9 - fVar27);
  fVar12 = fVar11 * fVar41 - fVar41 * fVar11;
  fVar11 = fVar12 * (fVar42 - *(float *)(param_2 + 0x3c)) * *(float *)(param_3 + 0xc);
  fVar8 = fVar10 * fVar10;
  auVar30._12_4_ = fVar8;
  auVar30._8_4_ = fVar7 * fVar7;
  fVar21 = fVar34 * fVar23 + fVar33 * fVar20 + fVar17 * fVar26;
  fVar24 = fVar16 * fVar23 + fVar22 * fVar20 + fVar29 * fVar26;
  fVar27 = fVar10 * fVar23 + fVar7 * fVar20 + fVar4 * fVar26;
  fVar11 = fVar11 + fVar10 * fVar23 + fVar11;
  auVar30._4_4_ = fVar22 * fVar22;
  auVar30._0_4_ = fVar33 * fVar33;
  auVar13._0_4_ = fVar34 * fVar34 + fVar33 * fVar33 + fVar17 * fVar17;
  auVar13._4_4_ = fVar16 * fVar16 + fVar22 * fVar22 + fVar29 * fVar29;
  auVar13._8_4_ = fVar8 + fVar7 * fVar7 + fVar4 * fVar4;
  auVar13._12_4_ = fVar12 * fVar12 + fVar8 + fVar12 * fVar12;
  auVar31 = rcpps(auVar30,auVar13);
  local_48 = (float)(-(uint)(auVar13._0_4_ == 0.0) & 0x7f7fffee |
                    ~-(uint)(auVar13._0_4_ == 0.0) &
                    (uint)(ABS(fVar21) * fVar21 *
                          ((float)0x40000000 - auVar13._0_4_ * auVar31._0_4_) * auVar31._0_4_));
  fStack_44 = (float)(-(uint)(auVar13._4_4_ == 0.0) & 0x7f7fffee |
                     ~-(uint)(auVar13._4_4_ == 0.0) &
                     (uint)(ABS(fVar24) * fVar24 *
                           ((float)0x40000000 - auVar13._4_4_ * auVar31._4_4_) * auVar31._4_4_));
  fStack_40 = (float)(-(uint)(auVar13._8_4_ == 0.0) & 0x7f7fffee |
                     ~-(uint)(auVar13._8_4_ == 0.0) &
                     (uint)(ABS(fVar27) * fVar27 *
                           ((float)0x40000000 - auVar13._8_4_ * auVar31._8_4_) * auVar31._8_4_));
  uStack_3c = -(uint)(auVar13._12_4_ == 0.0) & 0x7f7fffee |
              ~-(uint)(auVar13._12_4_ == 0.0) &
              (uint)(ABS(fVar11) * fVar11 *
                    ((float)0x40000000 - auVar13._12_4_ * auVar31._12_4_) * auVar31._12_4_);
  auVar14._4_4_ = local_48;
  auVar14._0_4_ = local_48;
  auVar14._8_4_ = local_48;
  auVar14._12_4_ = local_48;
  auVar18._4_4_ = fStack_44;
  auVar18._0_4_ = fStack_44;
  auVar18._8_4_ = fStack_44;
  auVar18._12_4_ = fStack_44;
  auVar31 = maxps(auVar18,auVar14);
  auVar15._4_4_ = fStack_40;
  auVar15._0_4_ = fStack_40;
  auVar15._8_4_ = fStack_40;
  auVar15._12_4_ = fStack_40;
  auVar31 = maxps(auVar15,auVar31);
  fVar4 = auVar31._0_4_;
  auVar5._4_4_ = -(uint)(auVar31._4_4_ <= fStack_44);
  auVar5._0_4_ = -(uint)(fVar4 <= local_48);
  auVar5._8_4_ = -(uint)(auVar31._8_4_ <= fStack_40);
  auVar5._12_4_ = 0;
  iVar3 = movmskps((int)param_3,auVar5);
  uVar2 = (uint)(byte)hkVector4Comparison_maskToLastIndex[iVar3];
  if (fVar4 < 1.0000001e-06) {
    uVar2 = 0xffffffff;
  }
  else {
    local_38 = 0xff7fffeeff7fffee;
    uStack_30 = 0xff7fffeeff7fffee;
    hkVector4f::setComponent
              ((hkVector4f *)&local_48,(uint)(byte)hkVector4Comparison_maskToLastIndex[iVar3],
               (hkSimdFloat32 *)&local_38);
    auVar32._4_4_ = fStack_44;
    auVar32._0_4_ = fStack_44;
    auVar32._8_4_ = fStack_44;
    auVar32._12_4_ = fStack_44;
    auVar1._4_4_ = local_48;
    auVar1._0_4_ = local_48;
    auVar1._8_4_ = local_48;
    auVar1._12_4_ = local_48;
    auVar31 = maxps(auVar32,auVar1);
    auVar6._4_4_ = fStack_40;
    auVar6._0_4_ = fStack_40;
    auVar6._8_4_ = fStack_40;
    auVar6._12_4_ = fStack_40;
    local_38 = CONCAT44(fVar24,fVar21);
    uStack_30 = CONCAT44(fVar11,fVar27);
    auVar31 = maxps(auVar6,auVar31);
    if (fVar4 <= auVar31._0_4_ * 1.1) {
      uVar2 = findClosestTriangleBackup(param_1,param_2,(hkVector4f *)&local_38,param_3);
    }
  }
  return uVar2;
}

