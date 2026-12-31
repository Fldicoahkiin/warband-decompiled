// hkpCylinderShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x12320f0

/* hkpCylinderShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpCylinderShape::getAabb
          (hkpCylinderShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  hkpCylinderShape *phVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 local_28 [8];
  float afStack_20 [2];
  undefined1 local_18 [16];
  
  fVar17 = *(float *)param_1;
  fVar16 = *(float *)(param_1 + 4);
  fVar18 = *(float *)(param_1 + 8);
  fVar19 = *(float *)(param_1 + 0xc);
  iVar15 = 1;
  fVar23 = *(float *)(param_1 + 0x10);
  fVar24 = *(float *)(param_1 + 0x14);
  fVar25 = *(float *)(param_1 + 0x18);
  fVar26 = *(float *)(param_1 + 0x1c);
  fVar2 = *(float *)(param_1 + 0x20);
  fVar3 = *(float *)(param_1 + 0x24);
  fVar4 = *(float *)(param_1 + 0x28);
  fVar5 = *(float *)(param_1 + 0x2c);
  fVar6 = *(float *)(param_1 + 0x30);
  fVar7 = *(float *)(param_1 + 0x34);
  fVar8 = *(float *)(param_1 + 0x38);
  fVar9 = *(float *)(param_1 + 0x3c);
  while( true ) {
    lVar13 = (long)iVar15;
    lVar14 = lVar13 * 0x10;
    phVar1 = this + lVar14 + 0x30;
    fVar10 = *(float *)phVar1;
    fVar11 = *(float *)(phVar1 + 4);
    fVar12 = *(float *)(phVar1 + 8);
    *(float *)(local_28 + lVar14) = fVar10 * fVar17 + fVar11 * fVar23 + fVar12 * fVar2 + fVar6;
    *(float *)(local_28 + lVar14 + 4) = fVar10 * fVar16 + fVar11 * fVar24 + fVar12 * fVar3 + fVar7;
    afStack_20[lVar13 * 4] = fVar10 * fVar18 + fVar11 * fVar25 + fVar12 * fVar4 + fVar8;
    afStack_20[lVar13 * 4 + 1] = fVar10 * fVar19 + fVar11 * fVar26 + fVar12 * fVar5 + fVar9;
    if (iVar15 != 1) break;
    iVar15 = 0;
  }
  fVar23 = local_18._0_4_ - local_28._0_4_;
  fVar24 = local_18._4_4_ - local_28._4_4_;
  fVar25 = local_18._8_4_ - local_28._8_4_;
  fVar26 = local_18._12_4_ - local_28._12_4_;
  fVar16 = param_2 + *(float *)(this + 0x18);
  fVar17 = fVar23 * fVar23;
  fVar18 = fVar24 * fVar24;
  fVar19 = fVar25 * fVar25;
  auVar20._0_4_ = fVar18 + fVar17;
  auVar20._4_4_ = fVar18 + fVar17;
  auVar20._8_4_ = fVar18 + fVar17;
  auVar20._12_4_ = fVar18 + fVar17;
  auVar21._4_4_ = fVar19 + auVar20._4_4_;
  auVar21._0_4_ = fVar19 + auVar20._0_4_;
  auVar21._8_4_ = fVar19 + auVar20._8_4_;
  auVar21._12_4_ = fVar19 + auVar20._12_4_;
  auVar21 = rcpps(auVar20,auVar21);
  auVar27._0_4_ = (fVar19 + auVar20._0_4_) * auVar21._0_4_;
  auVar27._4_4_ = (fVar19 + auVar20._4_4_) * auVar21._4_4_;
  auVar27._8_4_ = (fVar19 + auVar20._8_4_) * auVar21._8_4_;
  auVar27._12_4_ = (fVar19 + auVar20._12_4_) * auVar21._12_4_;
  fVar17 = ((float)0x40000000 - auVar27._0_4_) * auVar21._0_4_ * (fVar24 * fVar24 + fVar25 * fVar25)
  ;
  fVar18 = ((float)0x40000000 - auVar27._4_4_) * auVar21._4_4_ * (fVar25 * fVar25 + fVar23 * fVar23)
  ;
  fVar19 = ((float)0x40000000 - auVar27._8_4_) * auVar21._8_4_ * (fVar23 * fVar23 + fVar24 * fVar24)
  ;
  fVar23 = ((float)0x40000000 - auVar27._12_4_) * auVar21._12_4_ *
           (fVar26 * fVar26 + fVar26 * fVar26);
  auVar22._0_4_ = (float)(~-(uint)(fVar17 < (float)0x34000000) & (uint)fVar17);
  auVar22._4_4_ = (float)(~-(uint)(fVar18 < (float)0x34000000) & (uint)fVar18);
  auVar22._8_4_ = (float)(~-(uint)(fVar19 < (float)0x34000000) & (uint)fVar19);
  auVar22._12_4_ = (float)(~-(uint)(fVar23 < (float)0x34000000) & (uint)fVar23);
  auVar21 = rsqrtps(auVar27,auVar22);
  fVar18 = auVar21._0_4_;
  fVar19 = auVar21._4_4_;
  fVar23 = auVar21._8_4_;
  fVar24 = auVar21._12_4_;
  fVar17 = *(float *)(this + 0x1c);
  fVar18 = fVar17 * (float)(~-(uint)(auVar22._0_4_ <= 0.0) &
                           (uint)(fVar18 * (float)0x3f000000 *
                                  ((float)0x40400000 - auVar22._0_4_ * fVar18 * fVar18) *
                                 auVar22._0_4_)) + fVar16;
  fVar19 = fVar17 * (float)(~-(uint)(auVar22._4_4_ <= 0.0) &
                           (uint)(fVar19 * (float)0x3f000000 *
                                  ((float)0x40400000 - auVar22._4_4_ * fVar19 * fVar19) *
                                 auVar22._4_4_)) + fVar16;
  fVar23 = fVar17 * (float)(~-(uint)(auVar22._8_4_ <= 0.0) &
                           (uint)(fVar23 * (float)0x3f000000 *
                                  ((float)0x40400000 - auVar22._8_4_ * fVar23 * fVar23) *
                                 auVar22._8_4_)) + fVar16;
  fVar16 = fVar17 * (float)(~-(uint)(auVar22._12_4_ <= 0.0) &
                           (uint)(fVar24 * (float)0x3f000000 *
                                  ((float)0x40400000 - auVar22._12_4_ * fVar24 * fVar24) *
                                 auVar22._12_4_)) + fVar16;
  auVar21 = minps(_local_28,local_18);
  *(float *)param_3 = auVar21._0_4_ - fVar18;
  *(float *)(param_3 + 4) = auVar21._4_4_ - fVar19;
  *(float *)(param_3 + 8) = auVar21._8_4_ - fVar23;
  *(float *)(param_3 + 0xc) = auVar21._12_4_ - fVar16;
  auVar21 = maxps(_local_28,local_18);
  *(float *)(param_3 + 0x10) = auVar21._0_4_ + fVar18;
  *(float *)(param_3 + 0x14) = auVar21._4_4_ + fVar19;
  *(float *)(param_3 + 0x18) = auVar21._8_4_ + fVar23;
  *(float *)(param_3 + 0x1c) = auVar21._12_4_ + fVar16;
  return;
}

