// hkMxVectorf_Implementation::lengthH<4, 3, (hkMathAccuracyMode)2, (hkMathNegSqrtMode)1>::apply(hkVector4f const*, hkSimdFloat32*)  Linux 0x13c6450

/* hkMxVectorf_Implementation::lengthH<4, 3, (hkMathAccuracyMode)2,
   (hkMathNegSqrtMode)1>::apply(hkVector4f const*, hkSimdFloat32*) */

void hkMxVectorf_Implementation::lengthH<4,3,(hkMathAccuracyMode)2,(hkMathNegSqrtMode)1>::apply
               (hkVector4f *param_1,hkSimdFloat32 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 in_XMM3 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  fVar4 = *(float *)param_1 * *(float *)param_1;
  fVar6 = *(float *)(param_1 + 4) * *(float *)(param_1 + 4);
  fVar8 = *(float *)(param_1 + 8) * *(float *)(param_1 + 8);
  fVar5 = fVar8 + fVar6 + fVar4;
  fVar7 = fVar8 + fVar6 + fVar4;
  fVar9 = fVar8 + fVar6 + fVar4;
  fVar8 = fVar8 + fVar6 + fVar4;
  auVar11._4_4_ = fVar7;
  auVar11._0_4_ = fVar5;
  auVar11._8_4_ = fVar9;
  auVar11._12_4_ = fVar8;
  auVar11 = rsqrtps(in_XMM3,auVar11);
  *(uint *)param_2 = ~-(uint)(fVar5 <= 0.0) & (uint)(auVar11._0_4_ * fVar5);
  *(uint *)(param_2 + 4) = ~-(uint)(fVar7 <= 0.0) & (uint)(auVar11._4_4_ * fVar7);
  *(uint *)(param_2 + 8) = ~-(uint)(fVar9 <= 0.0) & (uint)(auVar11._8_4_ * fVar9);
  *(uint *)(param_2 + 0xc) = ~-(uint)(fVar8 <= 0.0) & (uint)(auVar11._12_4_ * fVar8);
  fVar4 = *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10);
  fVar6 = *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14);
  fVar8 = *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18);
  auVar12._4_4_ = fVar4;
  auVar12._0_4_ = fVar4;
  auVar12._8_4_ = fVar4;
  auVar12._12_4_ = fVar4;
  fVar5 = fVar8 + fVar6 + fVar4;
  fVar7 = fVar8 + fVar6 + fVar4;
  fVar9 = fVar8 + fVar6 + fVar4;
  fVar8 = fVar8 + fVar6 + fVar4;
  auVar1._4_4_ = fVar7;
  auVar1._0_4_ = fVar5;
  auVar1._8_4_ = fVar9;
  auVar1._12_4_ = fVar8;
  auVar11 = rsqrtps(auVar12,auVar1);
  *(uint *)(param_2 + 0x10) = ~-(uint)(fVar5 <= 0.0) & (uint)(auVar11._0_4_ * fVar5);
  *(uint *)(param_2 + 0x14) = ~-(uint)(fVar7 <= 0.0) & (uint)(auVar11._4_4_ * fVar7);
  *(uint *)(param_2 + 0x18) = ~-(uint)(fVar9 <= 0.0) & (uint)(auVar11._8_4_ * fVar9);
  *(uint *)(param_2 + 0x1c) = ~-(uint)(fVar8 <= 0.0) & (uint)(auVar11._12_4_ * fVar8);
  fVar4 = *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20);
  fVar6 = *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24);
  fVar8 = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28);
  auVar13._4_4_ = fVar4;
  auVar13._0_4_ = fVar4;
  auVar13._8_4_ = fVar4;
  auVar13._12_4_ = fVar4;
  fVar5 = fVar8 + fVar6 + fVar4;
  fVar7 = fVar8 + fVar6 + fVar4;
  fVar9 = fVar8 + fVar6 + fVar4;
  fVar8 = fVar8 + fVar6 + fVar4;
  auVar2._4_4_ = fVar7;
  auVar2._0_4_ = fVar5;
  auVar2._8_4_ = fVar9;
  auVar2._12_4_ = fVar8;
  auVar11 = rsqrtps(auVar13,auVar2);
  *(uint *)(param_2 + 0x20) = ~-(uint)(fVar5 <= 0.0) & (uint)(auVar11._0_4_ * fVar5);
  *(uint *)(param_2 + 0x24) = ~-(uint)(fVar7 <= 0.0) & (uint)(auVar11._4_4_ * fVar7);
  *(uint *)(param_2 + 0x28) = ~-(uint)(fVar9 <= 0.0) & (uint)(auVar11._8_4_ * fVar9);
  *(uint *)(param_2 + 0x2c) = ~-(uint)(fVar8 <= 0.0) & (uint)(auVar11._12_4_ * fVar8);
  fVar4 = *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30);
  fVar6 = *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34);
  fVar8 = *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38);
  fVar5 = fVar8 + fVar6 + fVar4;
  fVar7 = fVar8 + fVar6 + fVar4;
  fVar9 = fVar8 + fVar6 + fVar4;
  fVar8 = fVar8 + fVar6 + fVar4;
  auVar10._4_4_ = -(uint)(fVar7 <= 0.0);
  auVar10._0_4_ = -(uint)(fVar5 <= 0.0);
  auVar10._8_4_ = -(uint)(fVar9 <= 0.0);
  auVar10._12_4_ = -(uint)(fVar8 <= 0.0);
  auVar3._4_4_ = fVar7;
  auVar3._0_4_ = fVar5;
  auVar3._8_4_ = fVar9;
  auVar3._12_4_ = fVar8;
  auVar11 = rsqrtps(auVar10,auVar3);
  *(uint *)(param_2 + 0x30) = ~-(uint)(fVar5 <= 0.0) & (uint)(auVar11._0_4_ * fVar5);
  *(uint *)(param_2 + 0x34) = ~-(uint)(fVar7 <= 0.0) & (uint)(auVar11._4_4_ * fVar7);
  *(uint *)(param_2 + 0x38) = ~-(uint)(fVar9 <= 0.0) & (uint)(auVar11._8_4_ * fVar9);
  *(uint *)(param_2 + 0x3c) = ~-(uint)(fVar8 <= 0.0) & (uint)(auVar11._12_4_ * fVar8);
  return;
}

