// hkBuildClipPlanesForTriangle(hkVector4f*, hkpTriangleShape const*, float)  Linux 0x1401f90

/* hkBuildClipPlanesForTriangle(hkVector4f*, hkpTriangleShape const*, float) */

undefined8 hkBuildClipPlanesForTriangle(hkVector4f *param_1,hkpTriangleShape *param_2,float param_3)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar6;
  float fVar7;
  undefined1 auVar5 [16];
  float fVar8;
  float fVar10;
  float fVar11;
  undefined1 auVar9 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar22;
  undefined1 auVar21 [16];
  float fVar25;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar26;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal
            ((hkVector4f *)(param_2 + 0x20),(hkVector4f *)(param_2 + 0x30),
             (hkVector4f *)(param_2 + 0x40),(hkVector4f *)&local_28);
  fVar7 = *(float *)(param_2 + 0x20);
  fVar22 = *(float *)(param_2 + 0x24);
  fVar6 = *(float *)(param_2 + 0x28);
  fVar3 = *(float *)(param_2 + 0x2c);
  fVar15 = fVar7 - *(float *)(param_2 + 0x40);
  fVar16 = fVar22 - *(float *)(param_2 + 0x44);
  fVar17 = fVar6 - *(float *)(param_2 + 0x48);
  fVar2 = -param_3;
  fVar4 = *(float *)(param_2 + 0x3c);
  fVar18 = *(float *)(param_2 + 0x40) - *(float *)(param_2 + 0x30);
  fVar19 = *(float *)(param_2 + 0x44) - *(float *)(param_2 + 0x34);
  fVar20 = *(float *)(param_2 + 0x48) - *(float *)(param_2 + 0x38);
  fVar8 = *(float *)(param_2 + 0x30) - fVar7;
  fVar10 = *(float *)(param_2 + 0x34) - fVar22;
  fVar11 = *(float *)(param_2 + 0x38) - fVar6;
  *(float *)param_1 = local_28;
  *(float *)(param_1 + 4) = fStack_24;
  *(float *)(param_1 + 8) = fStack_20;
  *(float *)(param_1 + 0xc) = fVar2 - (fVar6 * fStack_20 + fVar22 * fStack_24 + fVar7 * local_28);
  fVar7 = -fStack_20;
  fVar22 = fVar2 - (*(float *)(param_2 + 0x28) * fVar7 +
                   *(float *)(param_2 + 0x24) * -fStack_24 + *(float *)(param_2 + 0x20) * -local_28)
  ;
  auVar23._4_4_ =
       fVar2 - (*(float *)(param_2 + 0x28) * fVar7 +
               *(float *)(param_2 + 0x24) * -fStack_24 + *(float *)(param_2 + 0x20) * -local_28);
  auVar23._0_4_ = fVar7;
  auVar23._8_4_ = fStack_1c;
  auVar23._12_4_ = fVar22;
  *(float *)(param_1 + 0x10) = -local_28;
  *(float *)(param_1 + 0x14) = -fStack_24;
  *(float *)(param_1 + 0x18) = fVar7;
  *(float *)(param_1 + 0x1c) = fVar22;
  fVar7 = fVar8 * fStack_24 - fVar10 * local_28;
  fVar6 = fVar10 * fStack_20 - fVar11 * fStack_24;
  fVar10 = fVar11 * local_28 - fVar8 * fStack_20;
  fVar22 = fVar6 * fVar6;
  fVar8 = fVar10 * fVar10;
  fVar11 = fVar7 * fVar7;
  fVar12 = fVar11 + fVar8 + fVar22;
  fVar13 = fVar11 + fVar8 + fVar22;
  fVar14 = fVar11 + fVar8 + fVar22;
  fVar11 = fVar11 + fVar8 + fVar22;
  auVar24._4_4_ = fVar13;
  auVar24._0_4_ = fVar12;
  auVar24._8_4_ = fVar14;
  auVar24._12_4_ = fVar11;
  auVar24 = rsqrtps(auVar23,auVar24);
  fVar22 = auVar24._0_4_;
  fVar8 = auVar24._4_4_;
  fVar25 = auVar24._8_4_;
  fVar26 = auVar24._12_4_;
  fVar6 = (float)(~-(uint)(fVar12 <= 0.0) &
                 (uint)(fVar22 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar22 * fVar22))
                 ) * fVar6;
  fVar10 = (float)(~-(uint)(fVar13 <= 0.0) &
                  (uint)(fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar8 * fVar8)))
           * fVar10;
  fVar7 = (float)(~-(uint)(fVar14 <= 0.0) &
                 (uint)(fVar25 * (float)0x3f000000 * ((float)0x40400000 - fVar14 * fVar25 * fVar25))
                 ) * fVar7;
  fVar22 = *(float *)(param_2 + 0x20) * fVar6;
  fVar8 = *(float *)(param_2 + 0x24) * fVar10;
  fVar12 = fVar2 - (*(float *)(param_2 + 0x28) * fVar7 + fVar8 + fVar22);
  auVar21._4_4_ = fVar2 - (*(float *)(param_2 + 0x28) * fVar7 + fVar8 + fVar22);
  auVar21._0_4_ = fVar7;
  auVar21._8_4_ =
       (float)(~-(uint)(fVar11 <= 0.0) &
              (uint)(fVar26 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar26 * fVar26))) *
       ((fVar4 - fVar3) * fStack_1c - (fVar4 - fVar3) * fStack_1c);
  auVar21._12_4_ = fVar12;
  *(float *)(param_1 + 0x20) = fVar6;
  *(float *)(param_1 + 0x24) = fVar10;
  *(float *)(param_1 + 0x28) = fVar7;
  *(float *)(param_1 + 0x2c) = fVar12;
  fVar12 = fStack_24 * fVar15 - fVar16 * local_28;
  fVar4 = fStack_20 * fVar16 - fVar17 * fStack_24;
  fVar10 = local_28 * fVar17 - fVar15 * fStack_20;
  fVar13 = fVar18 * fStack_24 - fVar19 * local_28;
  fVar14 = fVar19 * fStack_20 - fVar20 * fStack_24;
  fVar15 = fVar20 * local_28 - fVar18 * fStack_20;
  fVar3 = fVar4 * fVar4;
  fVar8 = fVar10 * fVar10;
  fVar11 = fVar12 * fVar12;
  fVar7 = fVar14 * fVar14;
  fVar22 = fVar15 * fVar15;
  fVar6 = fVar13 * fVar13;
  fVar16 = fVar6 + fVar22 + fVar7;
  fVar17 = fVar6 + fVar22 + fVar7;
  fVar18 = fVar6 + fVar22 + fVar7;
  auVar1._4_4_ = fVar17;
  auVar1._0_4_ = fVar16;
  auVar1._8_4_ = fVar18;
  auVar1._12_4_ = fVar6 + fVar22 + fVar7;
  auVar24 = rsqrtps(auVar21,auVar1);
  fVar7 = auVar24._0_4_;
  fVar22 = auVar24._4_4_;
  fVar6 = auVar24._8_4_;
  fVar14 = (float)(~-(uint)(fVar16 <= 0.0) &
                  (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar7 * fVar7)))
           * fVar14;
  fVar15 = (float)(~-(uint)(fVar17 <= 0.0) &
                  (uint)(fVar22 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar22 * fVar22)
                        )) * fVar15;
  fVar13 = (float)(~-(uint)(fVar18 <= 0.0) &
                  (uint)(fVar6 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar6 * fVar6)))
           * fVar13;
  fVar7 = *(float *)(param_2 + 0x30);
  fVar22 = *(float *)(param_2 + 0x34);
  fVar6 = *(float *)(param_2 + 0x38);
  *(float *)(param_1 + 0x30) = fVar14;
  *(float *)(param_1 + 0x34) = fVar15;
  *(float *)(param_1 + 0x38) = fVar13;
  *(float *)(param_1 + 0x3c) = fVar2 - (fVar6 * fVar13 + fVar22 * fVar15 + fVar7 * fVar14);
  auVar9._0_4_ = fVar8 + fVar3;
  auVar9._4_4_ = fVar8 + fVar3;
  auVar9._8_4_ = fVar8 + fVar3;
  auVar9._12_4_ = fVar8 + fVar3;
  auVar5._0_4_ = fVar11 + auVar9._0_4_;
  auVar5._4_4_ = fVar11 + auVar9._4_4_;
  auVar5._8_4_ = fVar11 + auVar9._8_4_;
  auVar5._12_4_ = fVar11 + auVar9._12_4_;
  auVar24 = rsqrtps(auVar9,auVar5);
  fVar7 = auVar24._0_4_;
  fVar22 = auVar24._4_4_;
  fVar6 = auVar24._8_4_;
  fVar4 = (float)(~-(uint)(auVar5._0_4_ <= 0.0) &
                 (uint)(fVar7 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar5._0_4_ * fVar7 * fVar7))) * fVar4;
  fVar10 = (float)(~-(uint)(auVar5._4_4_ <= 0.0) &
                  (uint)(fVar22 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar5._4_4_ * fVar22 * fVar22))) * fVar10;
  fVar12 = (float)(~-(uint)(auVar5._8_4_ <= 0.0) &
                  (uint)(fVar6 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar5._8_4_ * fVar6 * fVar6))) * fVar12;
  fVar7 = *(float *)(param_2 + 0x40) * fVar4;
  fVar22 = *(float *)(param_2 + 0x44) * fVar10;
  fVar6 = *(float *)(param_2 + 0x48) * fVar12;
  *(float *)(param_1 + 0x40) = fVar4;
  *(float *)(param_1 + 0x44) = fVar10;
  *(float *)(param_1 + 0x48) = fVar12;
  *(float *)(param_1 + 0x4c) = fVar2 - (fVar6 + fVar22 + fVar7);
  return CONCAT44(fVar2 - (fVar6 + fVar22 + fVar7),fVar2 - (fVar6 + fVar22 + fVar7));
}

