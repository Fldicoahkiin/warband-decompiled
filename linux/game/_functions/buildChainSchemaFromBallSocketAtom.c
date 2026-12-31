// buildChainSchemaFromBallSocketAtom(hkpConstraintQueryIn const&, hkVector4f const&, hkVector4f const&, unsigned int, hkpConstraintQueryOut&)  Linux 0x129f850

/* buildChainSchemaFromBallSocketAtom(hkpConstraintQueryIn const&, hkVector4f const&, hkVector4f
   const&, unsigned int, hkpConstraintQueryOut&) */

void buildChainSchemaFromBallSocketAtom
               (hkpConstraintQueryIn *param_1,hkVector4f *param_2,hkVector4f *param_3,uint param_4,
               hkpConstraintQueryOut *param_5)

{
  float fVar1;
  float fVar2;
  undefined1 *puVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 in_XMM8 [16];
  undefined1 auVar20 [16];
  float fVar25;
  undefined1 auVar21 [16];
  float fVar26;
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 8);
  puVar3 = *(undefined1 **)param_5;
  fVar13 = fVar1 * fVar1;
  fVar15 = fVar2 * fVar2;
  fVar17 = fVar5 * fVar5;
  fVar6 = *(float *)param_3;
  fVar7 = *(float *)(param_3 + 4);
  fVar8 = *(float *)(param_3 + 8);
  fVar14 = fVar17 + fVar15 + fVar13;
  fVar16 = fVar17 + fVar15 + fVar13;
  fVar18 = fVar17 + fVar15 + fVar13;
  fVar17 = fVar17 + fVar15 + fVar13;
  fVar13 = fVar6 * fVar6;
  fVar9 = fVar7 * fVar7;
  fVar11 = fVar8 * fVar8;
  auVar4._4_4_ = fVar16;
  auVar4._0_4_ = fVar14;
  auVar4._8_4_ = fVar18;
  auVar4._12_4_ = fVar17;
  auVar20 = rsqrtps(in_XMM8,auVar4);
  fVar19 = auVar20._0_4_;
  fVar22 = auVar20._4_4_;
  fVar23 = auVar20._8_4_;
  fVar25 = auVar20._12_4_;
  fVar15 = fVar11 + fVar9 + fVar13;
  fVar10 = fVar11 + fVar9 + fVar13;
  fVar12 = fVar11 + fVar9 + fVar13;
  fVar11 = fVar11 + fVar9 + fVar13;
  auVar21._0_4_ = (float)0x40400000 - fVar14 * fVar19 * fVar19;
  auVar21._4_4_ = (float)0x40400000 - fVar16 * fVar22 * fVar22;
  auVar21._8_4_ = (float)0x40400000 - fVar18 * fVar23 * fVar23;
  auVar21._12_4_ = (float)0x40400000 - fVar17 * fVar25 * fVar25;
  auVar20._4_4_ = fVar10;
  auVar20._0_4_ = fVar15;
  auVar20._8_4_ = fVar12;
  auVar20._12_4_ = fVar11;
  auVar20 = rsqrtps(auVar21,auVar20);
  fVar13 = auVar20._0_4_;
  fVar9 = auVar20._4_4_;
  fVar24 = auVar20._8_4_;
  fVar26 = auVar20._12_4_;
  *(uint *)(puVar3 + 0x10) =
       (uint)(fVar1 * (float)(~-(uint)(fVar14 <= 0.0) &
                             (uint)(fVar19 * (float)0x3f000000 * auVar21._0_4_))) &
       -(uint)((float)0x28800000 < fVar14) | ~-(uint)((float)0x28800000 < fVar14) & 0x3f800000;
  *(uint *)(puVar3 + 0x14) =
       (uint)(fVar2 * (float)(~-(uint)(fVar16 <= 0.0) &
                             (uint)(fVar22 * (float)0x3f000000 * auVar21._4_4_))) &
       -(uint)((float)0x28800000 < fVar16);
  *(uint *)(puVar3 + 0x18) =
       (uint)(fVar5 * (float)(~-(uint)(fVar18 <= 0.0) &
                             (uint)(fVar23 * (float)0x3f000000 * auVar21._8_4_))) &
       -(uint)((float)0x28800000 < fVar18);
  *(float *)(puVar3 + 0x1c) =
       fVar17 * (float)(~-(uint)(fVar17 <= 0.0) &
                       (uint)(fVar25 * (float)0x3f000000 * auVar21._12_4_));
  *(uint *)(puVar3 + 0x20) =
       (uint)(fVar6 * (float)(~-(uint)(fVar15 <= 0.0) &
                             (uint)(fVar13 * (float)0x3f000000 *
                                   ((float)0x40400000 - fVar15 * fVar13 * fVar13)))) &
       -(uint)((float)0x28800000 < fVar15) | ~-(uint)((float)0x28800000 < fVar15) & 0x3f800000;
  *(uint *)(puVar3 + 0x24) =
       (uint)(fVar7 * (float)(~-(uint)(fVar10 <= 0.0) &
                             (uint)(fVar9 * (float)0x3f000000 *
                                   ((float)0x40400000 - fVar10 * fVar9 * fVar9)))) &
       -(uint)((float)0x28800000 < fVar10);
  *(uint *)(puVar3 + 0x28) =
       (uint)(fVar8 * (float)(~-(uint)(fVar12 <= 0.0) &
                             (uint)(fVar24 * (float)0x3f000000 *
                                   ((float)0x40400000 - fVar12 * fVar24 * fVar24)))) &
       -(uint)((float)0x28800000 < fVar12);
  *(float *)(puVar3 + 0x2c) =
       fVar11 * (float)(~-(uint)(fVar11 <= 0.0) &
                       (uint)(fVar26 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar11 * fVar26 * fVar26)));
  fVar1 = *(float *)(param_1 + 0x50);
  fVar2 = *(float *)(param_1 + 8);
  *puVar3 = 0x10;
  *(uint *)(puVar3 + 0xc) = param_4;
  *(undefined4 *)(puVar3 + 8) = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  *(float *)(puVar3 + 0x30) = fVar2 * fVar1;
  *(undefined4 *)(puVar3 + 0x34) = 0;
  *(undefined4 *)(puVar3 + 0x38) = 0;
  *(undefined4 *)(puVar3 + 0x3c) = 0;
  *(undefined1 **)param_5 = puVar3 + 0x40;
  return;
}

