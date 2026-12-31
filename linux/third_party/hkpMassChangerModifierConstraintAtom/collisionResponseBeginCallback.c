// hkpMassChangerModifierConstraintAtom::collisionResponseBeginCallback(hkContactPoint const&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Linux 0x1291e00

/* hkpMassChangerModifierConstraintAtom::collisionResponseBeginCallback(hkContactPoint const&,
   hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&,
   hkpBodyVelocity&) */

void hkpMassChangerModifierConstraintAtom::collisionResponseBeginCallback
               (hkContactPoint *param_1,hkpSimpleConstraintInfoInitInput *param_2,
               hkpBodyVelocity *param_3,hkpSimpleConstraintInfoInitInput *param_4,
               hkpBodyVelocity *param_5)

{
  hkRotationf *phVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 in_EAX;
  uint uVar8;
  undefined4 uVar9;
  hkMatrix3f local_88 [48];
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_44;
  float fStack_30;
  
  fVar4 = *(float *)(param_1 + 0x30);
  fVar5 = *(float *)(param_1 + 0x34);
  fVar6 = *(float *)(param_1 + 0x38);
  fVar7 = *(float *)(param_1 + 0x3c);
  *(float *)(param_3 + 0x40) = *(float *)(param_3 + 0x40) * fVar4;
  *(float *)(param_3 + 0x44) = *(float *)(param_3 + 0x44) * fVar5;
  *(float *)(param_3 + 0x48) = *(float *)(param_3 + 0x48) * fVar6;
  *(float *)(param_3 + 0x4c) = *(float *)(param_3 + 0x4c) * fVar7;
  auVar2._4_4_ = -(uint)(fVar5 == fVar4);
  auVar2._0_4_ = 0xffffffff;
  auVar2._8_4_ = -(uint)(fVar6 == fVar4);
  auVar2._12_4_ = -(uint)(fVar7 == fVar4);
  uVar8 = movmskps(in_EAX,auVar2);
  if ((uVar8 & 7) == 7) {
    local_58 = fVar4;
    fStack_54 = fVar4;
    fStack_50 = fVar4;
    fStack_4c = fVar4;
    uVar9 = hkMatrix3f::mul((hkMatrix3f *)(param_3 + 0x10),(hkSimdFloat32 *)&local_58);
  }
  else {
    phVar1 = *(hkRotationf **)(param_3 + 0x50);
    hkMatrix3f::setMulInverseMul(local_88,phVar1,(hkMatrix3f *)(param_3 + 0x10));
    hkMatrix3f::setMul((hkMatrix3f *)&local_58,local_88,(hkMatrix3f *)phVar1);
    local_58 = local_58 * fVar4;
    fStack_44 = fStack_44 * fVar5;
    fStack_30 = fStack_30 * fVar6;
    hkMatrix3f::setMulInverse(local_88,(hkMatrix3f *)&local_58,phVar1);
    uVar9 = hkMatrix3f::setMul((hkMatrix3f *)(param_3 + 0x10),(hkMatrix3f *)phVar1,local_88);
  }
  fVar4 = *(float *)(param_1 + 0x40);
  fVar5 = *(float *)(param_1 + 0x44);
  fVar6 = *(float *)(param_1 + 0x48);
  fVar7 = *(float *)(param_1 + 0x4c);
  *(float *)(param_5 + 0x40) = *(float *)(param_5 + 0x40) * fVar4;
  *(float *)(param_5 + 0x44) = *(float *)(param_5 + 0x44) * fVar5;
  *(float *)(param_5 + 0x48) = *(float *)(param_5 + 0x48) * fVar6;
  *(float *)(param_5 + 0x4c) = *(float *)(param_5 + 0x4c) * fVar7;
  auVar3._4_4_ = -(uint)(fVar5 == fVar4);
  auVar3._0_4_ = 0xffffffff;
  auVar3._8_4_ = -(uint)(fVar6 == fVar4);
  auVar3._12_4_ = -(uint)(fVar7 == fVar4);
  uVar8 = movmskps(uVar9,auVar3);
  if ((uVar8 & 7) == 7) {
    local_58 = fVar4;
    fStack_54 = fVar4;
    fStack_50 = fVar4;
    fStack_4c = fVar4;
    hkMatrix3f::mul((hkMatrix3f *)(param_5 + 0x10),(hkSimdFloat32 *)&local_58);
    return;
  }
  phVar1 = *(hkRotationf **)(param_5 + 0x50);
  hkMatrix3f::setMulInverseMul(local_88,phVar1,(hkMatrix3f *)(param_5 + 0x10));
  hkMatrix3f::setMul((hkMatrix3f *)&local_58,local_88,(hkMatrix3f *)phVar1);
  local_58 = local_58 * fVar4;
  fStack_44 = fStack_44 * fVar5;
  fStack_30 = fStack_30 * fVar6;
  hkMatrix3f::setMulInverse(local_88,(hkMatrix3f *)&local_58,phVar1);
  hkMatrix3f::setMul((hkMatrix3f *)(param_5 + 0x10),(hkMatrix3f *)phVar1,local_88);
  return;
}

