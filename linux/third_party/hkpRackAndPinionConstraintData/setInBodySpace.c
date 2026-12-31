// hkpRackAndPinionConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, float, hkpRackAndPinionConstraintData::Type)  Linux 0x1247e90

/* WARNING: Removing unreachable block (ram,0x01247f1b) */
/* WARNING: Removing unreachable block (ram,0x01247eab) */
/* hkpRackAndPinionConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f
   const&, hkVector4f const&, float, hkpRackAndPinionConstraintData::Type) */

void __thiscall
hkpRackAndPinionConstraintData::setInBodySpace
          (undefined4 param_5,hkpRackAndPinionConstraintData *this,undefined8 *param_1,
          undefined8 *param_2,undefined1 (*param_3) [16],undefined1 (*param_4) [16],int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  float fVar10;
  float fVar15;
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  
  auVar13 = *param_3;
  fVar1 = auVar13._0_4_;
  fVar3 = auVar13._4_4_;
  fVar5 = auVar13._8_4_;
  *(undefined1 (*) [16])(this + 0x30) = auVar13;
  fVar10 = fVar1 * fVar1;
  fVar15 = fVar3 * fVar3;
  auVar14 = *param_4;
  fVar2 = auVar14._0_4_;
  fVar4 = auVar14._4_4_;
  fVar6 = auVar14._8_4_;
  *(undefined1 (*) [16])(this + 0x70) = auVar14;
  fVar17 = fVar1 * fVar1 + fVar5 * fVar5;
  uVar9 = -(uint)(fVar15 + fVar10 < fVar17 + 0.0);
  fVar16 = (float)((uint)fVar1 & -(uint)(fVar15 + fVar10 < fVar5 * fVar5 + fVar1 * fVar1 + 0.0));
  fVar18 = (float)(~-(uint)(fVar15 + fVar10 < fVar17 + 0.0) & (uint)fVar1);
  fVar17 = (float)((uint)-fVar5 & uVar9 | ~uVar9 & (uint)-fVar3);
  fVar10 = fVar2 * fVar2;
  fVar19 = fVar4 * fVar4;
  fVar15 = fVar2 * fVar2 + fVar6 * fVar6;
  fVar23 = fVar6 * fVar6 + fVar2 * fVar2;
  auVar27._0_4_ = fVar15 + 0.0;
  auVar27._4_4_ = fVar15 + 0.0;
  auVar27._8_4_ = fVar23 + 0.0;
  auVar27._12_4_ = fVar23 + 0.0;
  uVar9 = -(uint)(fVar19 + fVar10 < auVar27._0_4_);
  fVar15 = (float)((uint)fVar2 & -(uint)(fVar19 + fVar10 < auVar27._8_4_));
  fVar23 = fVar17 * fVar17;
  fVar20 = fVar18 * fVar18;
  fVar21 = fVar16 * fVar16;
  fVar22 = (float)(~-(uint)(fVar19 + fVar10 < auVar27._4_4_) & (uint)fVar2);
  fVar10 = (float)((uint)-fVar6 & uVar9 | ~uVar9 & (uint)-fVar4);
  auVar25._0_4_ = fVar21 + fVar20 + fVar23;
  auVar25._4_4_ = fVar21 + fVar20 + fVar23;
  auVar25._8_4_ = fVar21 + fVar20 + fVar23;
  auVar25._12_4_ = fVar21 + fVar20 + fVar23;
  auVar28 = rsqrtps(auVar27,auVar25);
  fVar23 = auVar28._0_4_;
  fVar19 = auVar28._4_4_;
  fVar20 = auVar28._8_4_;
  fVar21 = auVar28._12_4_;
  fVar17 = (float)(~-(uint)(auVar25._0_4_ <= 0.0) &
                  (uint)(fVar23 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar25._0_4_ * fVar23 * fVar23))) * fVar17;
  fVar18 = (float)(~-(uint)(auVar25._4_4_ <= 0.0) &
                  (uint)(fVar19 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar25._4_4_ * fVar19 * fVar19))) * fVar18;
  fVar16 = (float)(~-(uint)(auVar25._8_4_ <= 0.0) &
                  (uint)(fVar20 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar25._8_4_ * fVar20 * fVar20))) * fVar16;
  fVar21 = (float)(~-(uint)(auVar25._12_4_ <= 0.0) &
                  (uint)(fVar21 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar25._12_4_ * fVar21 * fVar21))) * 0.0;
  fVar23 = fVar10 * fVar10;
  fVar19 = fVar22 * fVar22;
  fVar20 = fVar15 * fVar15;
  *(float *)(this + 0x40) = fVar17;
  *(float *)(this + 0x44) = fVar18;
  *(float *)(this + 0x48) = fVar16;
  *(float *)(this + 0x4c) = fVar21;
  auVar24._0_4_ = fVar19 + fVar23;
  auVar24._4_4_ = fVar19 + fVar23;
  auVar24._8_4_ = fVar19 + fVar23;
  auVar24._12_4_ = fVar19 + fVar23;
  auVar28._0_4_ = fVar20 + auVar24._0_4_;
  auVar28._4_4_ = fVar20 + auVar24._4_4_;
  auVar28._8_4_ = fVar20 + auVar24._8_4_;
  auVar28._12_4_ = fVar20 + auVar24._12_4_;
  auVar25 = rsqrtps(auVar24,auVar28);
  fVar23 = auVar25._0_4_;
  fVar19 = auVar25._4_4_;
  fVar20 = auVar25._8_4_;
  fVar26 = auVar25._12_4_;
  fVar10 = (float)(~-(uint)(auVar28._0_4_ <= 0.0) &
                  (uint)(fVar23 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar28._0_4_ * fVar23 * fVar23))) * fVar10;
  fVar22 = (float)(~-(uint)(auVar28._4_4_ <= 0.0) &
                  (uint)(fVar19 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar28._4_4_ * fVar19 * fVar19))) * fVar22;
  fVar15 = (float)(~-(uint)(auVar28._8_4_ <= 0.0) &
                  (uint)(fVar20 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar28._8_4_ * fVar20 * fVar20))) * fVar15;
  fVar23 = (float)(~-(uint)(auVar28._12_4_ <= 0.0) &
                  (uint)(fVar26 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar28._12_4_ * fVar26 * fVar26))) * 0.0;
  *(float *)(this + 0x80) = fVar10;
  *(float *)(this + 0x84) = fVar22;
  *(float *)(this + 0x88) = fVar15;
  *(float *)(this + 0x8c) = fVar23;
  auVar11._0_4_ = fVar18 * fVar1 - fVar3 * fVar17;
  auVar11._4_4_ = fVar16 * fVar3 - fVar5 * fVar18;
  auVar11._8_4_ = fVar17 * fVar5 - fVar1 * fVar16;
  auVar13._12_4_ = fVar21 * auVar13._12_4_ - auVar13._12_4_ * fVar21;
  auVar13._0_8_ = auVar11._4_8_;
  auVar13._8_4_ = auVar11._0_4_;
  *(undefined1 (*) [16])(this + 0x50) = auVar13;
  auVar12._0_4_ = fVar22 * fVar2 - fVar4 * fVar10;
  auVar12._4_4_ = fVar15 * fVar4 - fVar6 * fVar22;
  auVar12._8_4_ = fVar10 * fVar6 - fVar2 * fVar15;
  auVar14._12_4_ = fVar23 * auVar14._12_4_ - auVar14._12_4_ * fVar23;
  auVar14._0_8_ = auVar12._4_8_;
  auVar14._8_4_ = auVar12._0_4_;
  *(undefined1 (*) [16])(this + 0x90) = auVar14;
  uVar7 = param_1[1];
  *(undefined8 *)(this + 0x60) = *param_1;
  *(undefined8 *)(this + 0x68) = uVar7;
  uVar7 = *param_2;
  uVar8 = param_2[1];
  *(undefined4 *)(this + 0xb4) = param_5;
  this[0xb8] = (hkpRackAndPinionConstraintData)(param_7 == 1);
  *(undefined8 *)(this + 0xa0) = uVar7;
  *(undefined8 *)(this + 0xa8) = uVar8;
  return;
}

