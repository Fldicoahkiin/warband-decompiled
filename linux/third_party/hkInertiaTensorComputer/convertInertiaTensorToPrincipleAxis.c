// hkInertiaTensorComputer::convertInertiaTensorToPrincipleAxis(hkMatrix3f&, hkRotationf&)  Linux 0x13af1e0

/* hkInertiaTensorComputer::convertInertiaTensorToPrincipleAxis(hkMatrix3f&, hkRotationf&) */

void hkInertiaTensorComputer::convertInertiaTensorToPrincipleAxis
               (hkMatrix3f *param_1,hkRotationf *param_2)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 in_XMM4 [16];
  float fVar17;
  undefined1 in_XMM8 [16];
  float fVar18;
  hkVector4f local_28 [24];
  
  hkMatrix3f::diagonalizeSymmetricApproximation(param_1,param_2,local_28,10);
  auVar3 = maxps((undefined1  [16])local_28._0_16_,(undefined1  [16])g_vectorfConstants._560_16_);
  fVar8 = auVar3._0_4_;
  fVar9 = auVar3._4_4_;
  fVar10 = auVar3._8_4_;
  fVar2 = auVar3._12_4_;
  *(float *)param_1 = fVar8 * (float)0x3f800000;
  *(float *)(param_1 + 4) = fVar9 * (float)0;
  *(float *)(param_1 + 8) = fVar10 * (float)0;
  *(float *)(param_1 + 0xc) = fVar2 * (float)0;
  *(float *)(param_1 + 0x10) = fVar8 * (float)0;
  *(float *)(param_1 + 0x14) = fVar9 * (float)0x3f800000;
  *(float *)(param_1 + 0x18) = fVar10 * (float)0;
  *(float *)(param_1 + 0x1c) = fVar2 * (float)0;
  *(float *)(param_1 + 0x20) = fVar8 * (float)0;
  *(float *)(param_1 + 0x24) = fVar9 * (float)0;
  *(float *)(param_1 + 0x28) = fVar10 * (float)0x3f800000;
  *(float *)(param_1 + 0x2c) = fVar2 * (float)0;
  fVar8 = *(float *)param_2;
  fVar9 = *(float *)(param_2 + 4);
  fVar10 = *(float *)(param_2 + 8);
  fVar2 = fVar8 * fVar8;
  fVar5 = fVar9 * fVar9;
  fVar6 = fVar10 * fVar10;
  auVar4._0_4_ = fVar6 + fVar5 + fVar2;
  auVar4._4_4_ = fVar6 + fVar5 + fVar2;
  auVar4._8_4_ = fVar6 + fVar5 + fVar2;
  auVar4._12_4_ = fVar6 + fVar5 + fVar2;
  auVar3 = rsqrtps(in_XMM4,auVar4);
  fVar2 = auVar3._0_4_;
  fVar5 = auVar3._4_4_;
  fVar6 = auVar3._8_4_;
  fVar7 = auVar3._12_4_;
  fVar8 = (float)(~-(uint)(auVar4._0_4_ <= 0.0) &
                 (uint)(fVar2 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar4._0_4_ * fVar2 * fVar2))) * fVar8;
  fVar9 = (float)(~-(uint)(auVar4._4_4_ <= 0.0) &
                 (uint)(fVar5 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar4._4_4_ * fVar5 * fVar5))) * fVar9;
  fVar10 = (float)(~-(uint)(auVar4._8_4_ <= 0.0) &
                  (uint)(fVar6 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar4._8_4_ * fVar6 * fVar6))) * fVar10;
  fVar11 = (float)(~-(uint)(auVar4._12_4_ <= 0.0) &
                  (uint)(fVar7 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar4._12_4_ * fVar7 * fVar7))) *
           *(float *)(param_2 + 0xc);
  *(float *)param_2 = fVar8;
  *(float *)(param_2 + 4) = fVar9;
  *(float *)(param_2 + 8) = fVar10;
  *(float *)(param_2 + 0xc) = fVar11;
  fVar2 = *(float *)(param_2 + 0x20) * fVar9 - *(float *)(param_2 + 0x24) * fVar8;
  fVar6 = *(float *)(param_2 + 0x24) * fVar10 - *(float *)(param_2 + 0x28) * fVar9;
  fVar7 = *(float *)(param_2 + 0x28) * fVar8 - *(float *)(param_2 + 0x20) * fVar10;
  fVar5 = fVar6 * fVar6;
  fVar13 = fVar7 * fVar7;
  fVar15 = fVar2 * fVar2;
  fVar12 = fVar15 + fVar13 + fVar5;
  fVar14 = fVar15 + fVar13 + fVar5;
  fVar16 = fVar15 + fVar13 + fVar5;
  fVar15 = fVar15 + fVar13 + fVar5;
  auVar1._4_4_ = fVar14;
  auVar1._0_4_ = fVar12;
  auVar1._8_4_ = fVar16;
  auVar1._12_4_ = fVar15;
  auVar3 = rsqrtps(in_XMM8,auVar1);
  fVar5 = auVar3._0_4_;
  fVar13 = auVar3._4_4_;
  fVar17 = auVar3._8_4_;
  fVar18 = auVar3._12_4_;
  fVar6 = (float)(~-(uint)(fVar12 <= 0.0) &
                 (uint)(fVar5 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar5 * fVar5))) *
          fVar6;
  fVar7 = (float)(~-(uint)(fVar14 <= 0.0) &
                 (uint)(fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar14 * fVar13 * fVar13))
                 ) * fVar7;
  fVar2 = (float)(~-(uint)(fVar16 <= 0.0) &
                 (uint)(fVar17 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar17 * fVar17))
                 ) * fVar2;
  fVar14 = (float)(~-(uint)(fVar15 <= 0.0) &
                  (uint)(fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar15 * fVar18 * fVar18)
                        )) *
           (*(float *)(param_2 + 0x2c) * fVar11 - *(float *)(param_2 + 0x2c) * fVar11);
  *(float *)(param_2 + 0x10) = fVar6;
  *(float *)(param_2 + 0x14) = fVar7;
  *(float *)(param_2 + 0x18) = fVar2;
  *(float *)(param_2 + 0x1c) = fVar14;
  fVar5 = fVar7 * fVar8 - fVar6 * fVar9;
  fVar9 = fVar2 * fVar9 - fVar7 * fVar10;
  fVar8 = fVar6 * fVar10 - fVar2 * fVar8;
  fVar10 = fVar9 * fVar9;
  fVar6 = fVar8 * fVar8;
  fVar12 = fVar5 * fVar5;
  fVar2 = fVar12 + fVar6 + fVar10;
  fVar7 = fVar12 + fVar6 + fVar10;
  fVar13 = fVar12 + fVar6 + fVar10;
  fVar12 = fVar12 + fVar6 + fVar10;
  auVar3._4_4_ = fVar7;
  auVar3._0_4_ = fVar2;
  auVar3._8_4_ = fVar13;
  auVar3._12_4_ = fVar12;
  auVar3 = rsqrtps(ZEXT816(0),auVar3);
  fVar10 = auVar3._0_4_;
  fVar6 = auVar3._4_4_;
  fVar15 = auVar3._8_4_;
  fVar16 = auVar3._12_4_;
  *(float *)(param_2 + 0x20) =
       (float)(~-(uint)(fVar2 <= 0.0) &
              (uint)(fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar2 * fVar10 * fVar10))) *
       fVar9;
  *(float *)(param_2 + 0x24) =
       (float)(~-(uint)(fVar7 <= 0.0) &
              (uint)(fVar6 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar6 * fVar6))) *
       fVar8;
  *(float *)(param_2 + 0x28) =
       (float)(~-(uint)(fVar13 <= 0.0) &
              (uint)(fVar15 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar15 * fVar15))) *
       fVar5;
  *(float *)(param_2 + 0x2c) =
       (float)(~-(uint)(fVar12 <= 0.0) &
              (uint)(fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar16 * fVar16))) *
       (fVar14 * fVar11 - fVar14 * fVar11);
  return;
}

