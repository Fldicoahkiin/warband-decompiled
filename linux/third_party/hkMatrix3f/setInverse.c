// hkMatrix3f::setInverse(hkMatrix3f const&)  Linux 0x1110430

/* hkMatrix3f::setInverse(hkMatrix3f const&) */

undefined8 __thiscall hkMatrix3f::setInverse(hkMatrix3f *this,hkMatrix3f *param_1)

{
  undefined1 auVar1 [16];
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
  float fVar13;
  float fVar14;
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
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  fVar2 = *(float *)(param_1 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar5 = *(float *)(param_1 + 0x20);
  fVar6 = *(float *)(param_1 + 0x24);
  fVar7 = *(float *)(param_1 + 0x28);
  fVar8 = *(float *)param_1;
  fVar9 = *(float *)(param_1 + 4);
  fVar10 = *(float *)(param_1 + 8);
  fVar18 = fVar2 * fVar6 - fVar5 * fVar3;
  fVar19 = fVar3 * fVar7 - fVar6 * fVar4;
  fVar20 = fVar4 * fVar5 - fVar7 * fVar2;
  fVar15 = ABS(fVar5);
  fVar16 = ABS(fVar6);
  fVar17 = ABS(fVar7);
  fVar11 = ABS(fVar2);
  fVar13 = ABS(fVar3);
  fVar14 = ABS(fVar4);
  fVar21 = fVar2 * fVar10 - fVar8 * fVar4;
  fVar22 = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0xc) -
           *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0x1c);
  fVar23 = fVar8 * fVar19;
  fVar25 = fVar9 * fVar20;
  fVar27 = fVar10 * fVar18;
  fVar24 = fVar27 + fVar25 + fVar23;
  fVar26 = fVar27 + fVar25 + fVar23;
  fVar28 = fVar27 + fVar25 + fVar23;
  fVar27 = fVar27 + fVar25 + fVar23;
  auVar12._0_4_ = (fVar14 + fVar13 + fVar11) * (fVar17 + fVar16 + fVar15);
  auVar12._4_4_ = (fVar14 + fVar13 + fVar11) * (fVar17 + fVar16 + fVar15);
  auVar12._8_4_ = (fVar14 + fVar13 + fVar11) * (fVar17 + fVar16 + fVar15);
  auVar12._12_4_ = (fVar14 + fVar13 + fVar11) * (fVar17 + fVar16 + fVar15);
  if ((ABS(fVar10) + ABS(fVar9) + ABS(fVar8)) * (float)0x34000000 * auVar12._0_4_ < ABS(fVar24)) {
    auVar1._4_4_ = fVar26;
    auVar1._0_4_ = fVar24;
    auVar1._8_4_ = fVar28;
    auVar1._12_4_ = fVar27;
    auVar12 = rcpps(auVar12,auVar1);
    fVar11 = ((float)0x40000000 - fVar24 * auVar12._0_4_) * auVar12._0_4_;
    fVar13 = ((float)0x40000000 - fVar26 * auVar12._4_4_) * auVar12._4_4_;
    fVar14 = ((float)0x40000000 - fVar28 * auVar12._8_4_) * auVar12._8_4_;
    fVar15 = ((float)0x40000000 - fVar27 * auVar12._12_4_) * auVar12._12_4_;
    *(float *)(this + 0x20) = fVar18 * fVar11;
    *(float *)(this + 0x24) = (fVar5 * fVar9 - fVar6 * fVar8) * fVar13;
    *(float *)(this + 0x28) = (fVar3 * fVar8 - fVar9 * fVar2) * fVar14;
    *(float *)(this + 0x2c) = fVar22 * fVar15;
    *(float *)this = fVar19 * fVar11;
    *(float *)(this + 4) = (fVar6 * fVar10 - fVar7 * fVar9) * fVar13;
    *(float *)(this + 8) = (fVar4 * fVar9 - fVar10 * fVar3) * fVar14;
    *(float *)(this + 0xc) = fVar21 * fVar15;
    *(float *)(this + 0x10) = fVar20 * fVar11;
    *(float *)(this + 0x14) = (fVar7 * fVar8 - fVar5 * fVar10) * fVar13;
    *(float *)(this + 0x18) = fVar21 * fVar14;
    *(float *)(this + 0x1c) = fVar22 * fVar15;
    return 0;
  }
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  return 1;
}

