// hkpCylinderShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const  Linux 0x1232470

/* hkpCylinderShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const */

void __thiscall
hkpCylinderShape::getSupportingVertex
          (hkpCylinderShape *this,hkVector4f *param_1,hkcdVertex *param_2)

{
  hkpCylinderShape *phVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  undefined4 in_R9D;
  int iVar12;
  uint uVar13;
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
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar32;
  float fVar33;
  undefined1 auVar30 [16];
  float fVar34;
  undefined1 auVar31 [16];
  
  fVar5 = *(float *)(this + 0x54);
  fVar6 = *(float *)(this + 0x58);
  fVar7 = *(float *)(this + 0x5c);
  fVar14 = *(float *)param_1;
  fVar24 = *(float *)(param_1 + 4);
  fVar26 = *(float *)(param_1 + 8);
  fVar8 = *(float *)(this + 100);
  fVar9 = *(float *)(this + 0x68);
  fVar10 = *(float *)(this + 0x6c);
  fVar15 = *(float *)(this + 0x50) * fVar14;
  fVar17 = fVar5 * fVar24;
  fVar19 = fVar6 * fVar26;
  fVar16 = *(float *)(this + 0x60) * fVar14;
  fVar18 = fVar8 * fVar24;
  fVar20 = fVar9 * fVar26;
  fVar22 = fVar19 + fVar17 + fVar15;
  fVar23 = fVar19 + fVar17 + fVar15;
  fVar25 = fVar19 + fVar17 + fVar15;
  fVar19 = fVar19 + fVar17 + fVar15;
  auVar30._0_4_ = fVar22 * fVar22;
  auVar30._4_4_ = fVar23 * fVar23;
  auVar30._8_4_ = fVar25 * fVar25;
  auVar30._12_4_ = fVar19 * fVar19;
  fVar15 = fVar20 + fVar18 + fVar16;
  fVar17 = fVar20 + fVar18 + fVar16;
  fVar21 = fVar20 + fVar18 + fVar16;
  fVar20 = fVar20 + fVar18 + fVar16;
  fVar16 = fVar15 * fVar15 + auVar30._0_4_;
  fVar18 = fVar17 * fVar17 + auVar30._4_4_;
  fVar27 = fVar21 * fVar21 + auVar30._8_4_;
  fVar28 = fVar20 * fVar20 + auVar30._12_4_;
  if (fVar16 < (float)0x28800000) {
    fVar15 = 0.0;
    fVar17 = 0.0;
    fVar21 = 0.0;
    fVar20 = 0.0;
    fVar16 = (float)0x3f800000;
    fVar18 = (float)0x3f800000;
    fVar27 = (float)0x3f800000;
    fVar28 = (float)0x3f800000;
  }
  else {
    auVar4._4_4_ = fVar18;
    auVar4._0_4_ = fVar16;
    auVar4._8_4_ = fVar27;
    auVar4._12_4_ = fVar28;
    auVar30 = rsqrtps(auVar30,auVar4);
    fVar29 = auVar30._0_4_;
    fVar32 = auVar30._4_4_;
    fVar33 = auVar30._8_4_;
    fVar34 = auVar30._12_4_;
    fVar16 = fVar29 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar29 * fVar29);
    fVar18 = fVar32 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar32 * fVar32);
    fVar27 = fVar33 * (float)0x3f000000 * ((float)0x40400000 - fVar27 * fVar33 * fVar33);
    fVar28 = fVar34 * (float)0x3f000000 * ((float)0x40400000 - fVar28 * fVar34 * fVar34);
    fVar15 = fVar15 * fVar16;
    fVar17 = fVar17 * fVar18;
    fVar21 = fVar21 * fVar27;
    fVar20 = fVar20 * fVar28;
    fVar16 = fVar16 * fVar22;
    fVar18 = fVar18 * fVar23;
    fVar27 = fVar27 * fVar25;
    fVar28 = fVar28 * fVar19;
  }
  uVar13 = -(uint)(ABS(fVar15) <= ABS(fVar16));
  auVar2._4_4_ = -(uint)(ABS(fVar17) <= ABS(fVar18));
  auVar2._0_4_ = uVar13;
  auVar2._8_4_ = -(uint)(ABS(fVar21) <= ABS(fVar27));
  auVar2._12_4_ = -(uint)(ABS(fVar20) <= ABS(fVar28));
  iVar12 = movmskps(in_R9D,auVar2);
  uVar11 = (uint)(0.0 <= fVar16) * 0x20 +
           (uint)((*(float *)(this + 0x48) - *(float *)(this + 0x38)) * fVar26 +
                  (*(float *)(this + 0x44) - *(float *)(this + 0x34)) * fVar24 +
                  (*(float *)(this + 0x40) - *(float *)(this + 0x30)) * fVar14 <= 0.0) * 0x80 +
           (uint)(0.0 <= fVar15) * 0x40 + (uint)(iVar12 != 0) * 0x10 +
           (int)((0.05 - s_intRoundUpThreshold) +
                (float)((uint)ABS(fVar15) & uVar13 | ~uVar13 & (uint)ABS(fVar16)) *
                s_virtualTesselationParameter);
  uVar13 = uVar11 & 0xffff;
  fVar14 = (float)(uVar11 & 0xf);
  auVar31._4_4_ = s_virtualTesselationParameterInv;
  auVar31._0_4_ = s_virtualTesselationParameterInv;
  auVar31._8_4_ = s_virtualTesselationParameterInv;
  auVar31._12_4_ = s_virtualTesselationParameterInv;
  fVar20 = (fVar14 + (float)0x3f000000) * s_virtualTesselationParameterInv;
  fVar21 = (fVar14 + (float)0x3f000000) * s_virtualTesselationParameterInv;
  fVar22 = (fVar14 + (float)0x3f000000) * s_virtualTesselationParameterInv;
  fVar23 = (fVar14 + (float)0x3f000000) * s_virtualTesselationParameterInv;
  fVar14 = (float)0x3f800000 - fVar20 * fVar20;
  fVar24 = (float)0x3f800000 - fVar21 * fVar21;
  fVar26 = (float)0x3f800000 - fVar22 * fVar22;
  fVar15 = (float)0x3f800000 - fVar23 * fVar23;
  auVar3._4_4_ = fVar24;
  auVar3._0_4_ = fVar14;
  auVar3._8_4_ = fVar26;
  auVar3._12_4_ = fVar15;
  auVar30 = rsqrtps(auVar31,auVar3);
  fVar16 = auVar30._0_4_;
  fVar17 = auVar30._4_4_;
  fVar18 = auVar30._8_4_;
  fVar19 = auVar30._12_4_;
  fVar16 = (float)(~-(uint)(fVar14 <= 0.0) &
                  (uint)(fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar14 * fVar16 * fVar16)
                        * fVar14));
  fVar17 = (float)(~-(uint)(fVar24 <= 0.0) &
                  (uint)(fVar17 * (float)0x3f000000 * ((float)0x40400000 - fVar24 * fVar17 * fVar17)
                        * fVar24));
  fVar18 = (float)(~-(uint)(fVar26 <= 0.0) &
                  (uint)(fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar26 * fVar18 * fVar18)
                        * fVar26));
  fVar19 = (float)(~-(uint)(fVar15 <= 0.0) &
                  (uint)(fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar15 * fVar19 * fVar19)
                        * fVar15));
  fVar14 = fVar20;
  fVar24 = fVar21;
  fVar26 = fVar22;
  fVar15 = fVar23;
  if ((uVar11 & 0x10) != 0) {
    fVar14 = fVar16;
    fVar24 = fVar17;
    fVar26 = fVar18;
    fVar15 = fVar19;
    fVar16 = fVar20;
    fVar17 = fVar21;
    fVar18 = fVar22;
    fVar19 = fVar23;
  }
  if (((int)uVar13 >> 6 & 1U) == 0) {
    fVar16 = 0.0 - fVar16;
    fVar17 = 0.0 - fVar17;
    fVar18 = 0.0 - fVar18;
    fVar19 = 0.0 - fVar19;
  }
  if (((int)uVar13 >> 5 & 1U) == 0) {
    fVar14 = 0.0 - fVar14;
    fVar24 = 0.0 - fVar24;
    fVar26 = 0.0 - fVar26;
    fVar15 = 0.0 - fVar15;
  }
  fVar20 = *(float *)(this + 0x1c);
  phVar1 = this + (ulong)(1 - ((int)uVar13 >> 7 & 1U)) * 0x10 + 0x30;
  fVar21 = *(float *)(phVar1 + 4);
  fVar22 = *(float *)(phVar1 + 8);
  fVar23 = *(float *)(phVar1 + 0xc);
  *(float *)param_2 =
       fVar20 * (fVar14 * *(float *)(this + 0x50) + fVar16 * *(float *)(this + 0x60)) +
       *(float *)phVar1;
  *(float *)(param_2 + 4) = fVar20 * (fVar24 * fVar5 + fVar17 * fVar8) + fVar21;
  *(float *)(param_2 + 8) = fVar20 * (fVar26 * fVar6 + fVar18 * fVar9) + fVar22;
  *(float *)(param_2 + 0xc) = fVar20 * (fVar15 * fVar7 + fVar19 * fVar10) + fVar23;
  *(uint *)(param_2 + 0xc) = uVar11 | 0x3f000000;
  return;
}

