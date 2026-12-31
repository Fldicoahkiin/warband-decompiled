// hkJacobianBuilder::buildLinearJacobian(hkpVelocityAccumulator const*, hkpVelocityAccumulator const*, hkVector4f const&, hkVector4f const&, float, hkp1Lin2AngJacobian*)  Linux 0x12a3340

/* hkJacobianBuilder::buildLinearJacobian(hkpVelocityAccumulator const*, hkpVelocityAccumulator
   const*, hkVector4f const&, hkVector4f const&, float, hkp1Lin2AngJacobian*) */

undefined8
hkJacobianBuilder::buildLinearJacobian
          (hkpVelocityAccumulator *param_1,hkpVelocityAccumulator *param_2,hkVector4f *param_3,
          hkVector4f *param_4,float param_5,hkp1Lin2AngJacobian *param_6)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar13;
  float fVar16;
  float fVar17;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  uVar1 = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)param_6 = *(undefined8 *)param_4;
  *(undefined8 *)(param_6 + 8) = uVar1;
  fVar7 = *(float *)param_4;
  fVar11 = *(float *)(param_4 + 4);
  fVar5 = *(float *)(param_4 + 8);
  fVar13 = *(float *)param_3 - *(float *)(param_2 + 0x70);
  fVar16 = *(float *)(param_3 + 4) - *(float *)(param_2 + 0x74);
  fVar17 = *(float *)(param_3 + 8) - *(float *)(param_2 + 0x78);
  fVar2 = *(float *)param_3 - *(float *)(param_1 + 0x70);
  fVar3 = *(float *)(param_3 + 4) - *(float *)(param_1 + 0x74);
  fVar4 = *(float *)(param_3 + 8) - *(float *)(param_1 + 0x78);
  fVar6 = fVar2 * fVar11 - fVar3 * fVar7;
  fVar10 = fVar3 * fVar5 - fVar4 * fVar11;
  fVar12 = fVar4 * fVar7 - fVar2 * fVar5;
  fVar2 = *(float *)(param_1 + 0x4c);
  fVar3 = fVar16 * fVar7 - fVar13 * fVar11;
  fVar4 = fVar17 * fVar11 - fVar16 * fVar5;
  fVar5 = fVar13 * fVar5 - fVar17 * fVar7;
  fVar7 = *(float *)(param_1 + 0x5c);
  fVar11 = *(float *)(param_1 + 0x6c);
  fVar13 = fVar10 * *(float *)(param_1 + 0x40) + fVar12 * *(float *)(param_1 + 0x50) +
           fVar6 * *(float *)(param_1 + 0x60);
  fVar16 = fVar10 * *(float *)(param_1 + 0x44) + fVar12 * *(float *)(param_1 + 0x54) +
           fVar6 * *(float *)(param_1 + 100);
  fVar17 = fVar10 * *(float *)(param_1 + 0x48) + fVar12 * *(float *)(param_1 + 0x58) +
           fVar6 * *(float *)(param_1 + 0x68);
  *(float *)(param_6 + 0x10) = fVar13;
  *(float *)(param_6 + 0x14) = fVar16;
  *(float *)(param_6 + 0x18) = fVar17;
  *(float *)(param_6 + 0x1c) = fVar10 * fVar2 + fVar12 * fVar7 + fVar6 * fVar11;
  fVar7 = fVar4 * *(float *)(param_2 + 0x40) + fVar5 * *(float *)(param_2 + 0x50) +
          fVar3 * *(float *)(param_2 + 0x60);
  fVar11 = fVar4 * *(float *)(param_2 + 0x44) + fVar5 * *(float *)(param_2 + 0x54) +
           fVar3 * *(float *)(param_2 + 100);
  auVar8._0_8_ = CONCAT44(fVar11,fVar7);
  auVar8._8_4_ = fVar4 * *(float *)(param_2 + 0x48) + fVar5 * *(float *)(param_2 + 0x58) +
                 fVar3 * *(float *)(param_2 + 0x68);
  auVar8._12_4_ =
       fVar4 * *(float *)(param_2 + 0x4c) + fVar5 * *(float *)(param_2 + 0x5c) +
       fVar3 * *(float *)(param_2 + 0x6c);
  *(undefined1 (*) [16])(param_6 + 0x20) = auVar8;
  auVar14._0_4_ = *(float *)(param_2 + 0x30) + *(float *)(param_1 + 0x30);
  auVar14._4_4_ = *(float *)(param_2 + 0x34) + *(float *)(param_1 + 0x34);
  auVar14._8_4_ = *(float *)(param_2 + 0x38) + *(float *)(param_1 + 0x38);
  auVar14._12_4_ = *(float *)(param_2 + 0x3c) + *(float *)(param_1 + 0x3c);
  auVar15 = maxps(auVar14,(undefined1  [16])g_vectorfConstants._576_16_);
  fVar7 = fVar13 * fVar13 * *(float *)(param_1 + 0x30) + fVar7 * fVar7 * *(float *)(param_2 + 0x30);
  fVar5 = fVar16 * fVar16 * *(float *)(param_1 + 0x34) +
          fVar11 * fVar11 * *(float *)(param_2 + 0x34);
  fVar11 = fVar17 * fVar17 * *(float *)(param_1 + 0x38) +
           auVar8._8_4_ * auVar8._8_4_ * *(float *)(param_2 + 0x38);
  fVar2 = fVar11 + fVar7;
  fVar3 = auVar15._12_4_ + fVar5;
  fVar7 = fVar7 + fVar11;
  fVar5 = fVar5 + auVar15._12_4_;
  fVar11 = fVar3 + fVar2;
  fVar2 = fVar2 + fVar3;
  fVar3 = fVar7 + fVar5;
  auVar9._8_4_ = auVar8._8_4_;
  auVar9._0_8_ = auVar8._0_8_;
  auVar9._12_4_ = fVar3;
  *(undefined1 (*) [16])(param_6 + 0x20) = auVar9;
  auVar15._4_4_ = fVar2;
  auVar15._0_4_ = fVar11;
  auVar15._8_4_ = fVar5 + fVar7;
  auVar15._12_4_ = fVar3;
  auVar15 = rcpps(ZEXT416((uint)param_5),auVar15);
  *(float *)(param_6 + 0x10) = fVar13;
  *(float *)(param_6 + 0x14) = fVar16;
  *(float *)(param_6 + 0x18) = fVar17;
  *(float *)(param_6 + 0x1c) =
       param_5 * ((float)0x40000000 - fVar3 * auVar15._12_4_) * auVar15._12_4_;
  return CONCAT44(param_5 * ((float)0x40000000 - fVar2 * auVar15._4_4_) * auVar15._4_4_,
                  param_5 * ((float)0x40000000 - fVar11 * auVar15._0_4_) * auVar15._0_4_);
}

