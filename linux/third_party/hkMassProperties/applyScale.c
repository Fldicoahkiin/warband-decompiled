// hkMassProperties::applyScale(hkVector4f const&)  Linux 0x13aeed0

/* hkMassProperties::applyScale(hkVector4f const&) */

void __thiscall hkMassProperties::applyScale(hkMassProperties *this,hkVector4f *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar3 = *(float *)param_1;
  fVar4 = *(float *)(param_1 + 4);
  fVar5 = *(float *)(param_1 + 8);
  fVar11 = ABS(fVar5 * fVar4 * fVar3);
  fVar12 = ABS(fVar5 * fVar4 * fVar3);
  *(float *)(this + 4) = *(float *)(this + 4) * fVar11;
  *(float *)this = fVar11 * *(float *)this;
  fVar6 = *(float *)(param_1 + 4);
  fVar20 = *(float *)(param_1 + 8);
  fVar10 = *(float *)(param_1 + 0xc);
  *(float *)(this + 0x10) = *(float *)(this + 0x10) * *(float *)param_1;
  *(float *)(this + 0x14) = *(float *)(this + 0x14) * fVar6;
  *(float *)(this + 0x18) = *(float *)(this + 0x18) * fVar20;
  *(float *)(this + 0x1c) = *(float *)(this + 0x1c) * fVar10;
  fStack_c = *(float *)param_1;
  fVar6 = *(float *)(param_1 + 4);
  fVar20 = *(float *)(param_1 + 8);
  auVar16._0_8_ = CONCAT44(fVar6,fVar6);
  auVar16._8_4_ = fVar6;
  auVar16._12_4_ = fVar6;
  auVar13._8_4_ = fVar6;
  auVar13._0_8_ = auVar16._0_8_;
  auVar13._12_4_ = fVar6;
  auVar14._4_4_ = fStack_c;
  auVar14._0_4_ = fStack_c;
  auVar14._8_4_ = fStack_c;
  auVar14._12_4_ = fStack_c;
  auVar14 = minps(auVar13,auVar14);
  auVar17._4_4_ = fStack_c;
  auVar17._0_4_ = fStack_c;
  auVar17._8_4_ = fStack_c;
  auVar17._12_4_ = fStack_c;
  auVar17 = maxps(auVar16,auVar17);
  auVar1._4_4_ = fVar20;
  auVar1._0_4_ = fVar20;
  auVar1._8_4_ = fVar20;
  auVar1._12_4_ = fVar20;
  auVar14 = minps(auVar14,auVar1);
  auVar2._4_4_ = fVar20;
  auVar2._0_4_ = fVar20;
  auVar2._8_4_ = fVar20;
  auVar2._12_4_ = fVar20;
  auVar17 = maxps(auVar17,auVar2);
  if (auVar17._0_4_ == auVar14._0_4_) {
    local_18 = fVar11 * fStack_c * fStack_c;
    fStack_14 = ABS(fVar5 * fVar4 * fVar3) * fStack_c * fStack_c;
    fStack_10 = ABS(fVar5 * fVar4 * fVar3) * fStack_c * fStack_c;
    fStack_c = fVar12 * fStack_c * fStack_c;
    hkMatrix3f::mul((hkMatrix3f *)(this + 0x20),(hkSimdFloat32 *)&local_18);
    return;
  }
  fVar3 = *(float *)(this + 0x20);
  uVar7 = *(undefined4 *)(this + 0x2c);
  fVar4 = *(float *)(this + 0x40);
  fVar5 = *(float *)(this + 0x44);
  fVar10 = *(float *)(this + 0x48);
  uVar8 = *(undefined4 *)(this + 0x4c);
  fVar19 = *(float *)(this + 0x30);
  fVar18 = *(float *)(this + 0x34);
  uVar9 = *(undefined4 *)(this + 0x3c);
  fVar20 = fVar20 * fVar20 * ((fVar18 + fVar3) - fVar10) * (float)0x3f000000;
  fVar15 = (fVar6 * fVar6 * ((fVar3 + fVar10) - fVar18) * (float)0x3f000000 + fVar20) * fVar11;
  fVar21 = (fVar20 + fStack_c * fStack_c * ((fVar18 + fVar10) - fVar3) * (float)0x3f000000) * fVar11
  ;
  fVar10 = (fStack_c * fStack_c * ((fVar18 + fVar10) - fVar3) * (float)0x3f000000 +
           fVar6 * fVar6 * ((fVar3 + fVar10) - fVar18) * (float)0x3f000000) * fVar12;
  *(float *)(this + 0x20) = fVar15;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x2c) = uVar7;
  *(float *)(this + 0x30) = fVar19;
  *(float *)(this + 0x34) = fVar21;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x38);
  *(undefined4 *)(this + 0x3c) = uVar9;
  *(float *)(this + 0x40) = fVar4;
  *(float *)(this + 0x44) = fVar5;
  *(float *)(this + 0x48) = fVar10;
  *(undefined4 *)(this + 0x4c) = uVar8;
  fVar3 = *(float *)param_1;
  fVar6 = *(float *)(param_1 + 4);
  fVar20 = *(float *)(param_1 + 8);
  fVar18 = fVar3 * fVar11;
  fVar19 = fVar18 * fVar6 * fVar19;
  *(float *)(this + 0x20) = fVar15;
  *(float *)(this + 0x24) = fVar19;
  *(float *)(this + 0x28) = fVar3 * fVar12 * fVar20 * fVar4;
  *(undefined4 *)(this + 0x2c) = uVar7;
  *(float *)(this + 0x40) = fVar18 * fVar20 * fVar4;
  *(float *)(this + 0x44) = fVar11 * fVar6 * fVar20 * fVar5;
  *(float *)(this + 0x48) = fVar10;
  *(undefined4 *)(this + 0x4c) = uVar8;
  *(float *)(this + 0x30) = fVar19;
  *(float *)(this + 0x34) = fVar21;
  *(float *)(this + 0x38) = fVar12 * fVar6 * fVar20 * fVar5;
  *(undefined4 *)(this + 0x3c) = uVar9;
  return;
}

