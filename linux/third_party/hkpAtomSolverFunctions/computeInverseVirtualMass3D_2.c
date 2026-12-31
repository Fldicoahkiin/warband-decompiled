// hkpAtomSolverFunctions::computeInverseVirtualMass3D_2(hkQuaternionf const&, hkQuaternionf const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSymmetricMatrix3Impl<float>&, hkMatrix3f&, hkMatrix3f&)  Linux 0x12dc6a0

/* hkpAtomSolverFunctions::computeInverseVirtualMass3D_2(hkQuaternionf const&, hkQuaternionf const&,
   hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkSymmetricMatrix3Impl<float>&, hkMatrix3f&, hkMatrix3f&) */

void hkpAtomSolverFunctions::computeInverseVirtualMass3D_2
               (hkQuaternionf *param_1,hkQuaternionf *param_2,hkVector4f *param_3,
               hkVector4f *param_4,hkVector4f *param_5,hkVector4f *param_6,
               hkSymmetricMatrix3Impl *param_7,hkMatrix3f *param_8,hkMatrix3f *param_9)

{
  float fVar1;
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
  float fVar12;
  float fVar13;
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
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  
  fVar1 = *(float *)(param_1 + 0xc);
  fVar3 = -*(float *)param_1;
  fVar5 = -*(float *)(param_1 + 4);
  fVar6 = -*(float *)(param_1 + 8);
  fVar2 = *(float *)(param_2 + 0xc);
  fVar12 = -*(float *)(param_2 + 4);
  fVar7 = -*(float *)param_2;
  fVar13 = -*(float *)(param_2 + 8);
  fVar14 = fVar5 + fVar5;
  fVar15 = fVar6 + fVar6;
  fVar4 = fVar3 * (fVar3 + fVar3);
  fVar11 = fVar1 * (fVar3 + fVar3);
  fVar18 = ((float)0x3f800000 - fVar4) - fVar5 * fVar14;
  fVar8 = -(fVar6 * fVar15) + (float)0x3f800000;
  fVar28 = fVar8 - fVar5 * fVar14;
  fVar29 = fVar1 * fVar15 - -(fVar3 * fVar14);
  fVar30 = -(fVar1 * fVar14) - -(fVar3 * fVar15);
  fVar31 = -fVar11 - -(fVar5 * fVar15);
  fVar8 = fVar8 - fVar4;
  fVar9 = -(fVar1 * fVar15) - -(fVar3 * fVar14);
  fVar10 = fVar1 * fVar14 - -(fVar3 * fVar15);
  fVar11 = fVar11 - -(fVar5 * fVar15);
  fVar19 = fVar12 + fVar12;
  fVar20 = fVar13 + fVar13;
  fVar6 = fVar7 * (fVar7 + fVar7);
  fVar14 = -(fVar2 * (fVar7 + fVar7));
  fVar5 = -(fVar13 * fVar20) + (float)0x3f800000;
  fVar24 = ((float)0x3f800000 - fVar6) - fVar12 * fVar19;
  fVar13 = fVar5 - fVar12 * fVar19;
  fVar15 = fVar2 * fVar20 - -(fVar7 * fVar19);
  fVar16 = -(fVar2 * fVar19) - -(fVar7 * fVar20);
  fVar17 = fVar14 - -(fVar12 * fVar20);
  fVar1 = *(float *)param_3;
  fVar3 = *(float *)(param_3 + 4);
  fVar4 = *(float *)(param_3 + 8);
  fVar5 = fVar5 - fVar6;
  fVar6 = -(fVar2 * fVar20) - -(fVar7 * fVar19);
  fVar7 = --(fVar2 * fVar19) - -(fVar7 * fVar20);
  fVar14 = -fVar14 - -(fVar12 * fVar20);
  *(float *)(param_8 + 0x10) = fVar10 * fVar1 - fVar4 * fVar28;
  *(float *)(param_8 + 0x14) = fVar31 * fVar1 - fVar4 * fVar29;
  *(float *)(param_8 + 0x18) = fVar18 * fVar1 - fVar4 * fVar30;
  *(float *)(param_8 + 0x1c) = fVar1 * (float)0 - fVar4 * fVar31;
  *(float *)param_8 = fVar4 * fVar9 - fVar3 * fVar10;
  *(float *)(param_8 + 4) = fVar4 * fVar8 - fVar3 * fVar31;
  *(float *)(param_8 + 8) = fVar4 * fVar11 - fVar3 * fVar18;
  *(float *)(param_8 + 0xc) = fVar4 * fVar10 - fVar3 * (float)0;
  *(float *)(param_8 + 0x20) = fVar3 * fVar28 - fVar9 * fVar1;
  *(float *)(param_8 + 0x24) = fVar3 * fVar29 - fVar8 * fVar1;
  *(float *)(param_8 + 0x28) = fVar3 * fVar30 - fVar11 * fVar1;
  *(float *)(param_8 + 0x2c) = fVar3 * fVar31 - fVar10 * fVar1;
  fVar1 = *(float *)param_4;
  fVar2 = *(float *)(param_4 + 4);
  fVar3 = *(float *)(param_4 + 8);
  fVar18 = fVar3 * fVar6 - fVar2 * fVar7;
  fVar19 = fVar3 * fVar5 - fVar2 * fVar17;
  fVar20 = fVar3 * fVar14 - fVar2 * fVar24;
  fVar28 = fVar3 * fVar7 - fVar2 * (float)0;
  fVar21 = fVar7 * fVar1 - fVar3 * fVar13;
  fVar22 = fVar17 * fVar1 - fVar3 * fVar15;
  fVar23 = fVar24 * fVar1 - fVar3 * fVar16;
  fVar24 = fVar2 * fVar13 - fVar6 * fVar1;
  fVar29 = fVar2 * fVar15 - fVar5 * fVar1;
  fVar30 = fVar2 * fVar16 - fVar14 * fVar1;
  fVar31 = fVar2 * fVar17 - fVar7 * fVar1;
  *(float *)param_9 = fVar18;
  *(float *)(param_9 + 4) = fVar19;
  *(float *)(param_9 + 8) = fVar20;
  *(float *)(param_9 + 0xc) = fVar28;
  *(float *)(param_9 + 0x10) = fVar21;
  *(float *)(param_9 + 0x14) = fVar22;
  *(float *)(param_9 + 0x18) = fVar23;
  *(float *)(param_9 + 0x1c) = fVar1 * (float)0 - fVar3 * fVar17;
  *(float *)(param_9 + 0x20) = fVar24;
  *(float *)(param_9 + 0x24) = fVar29;
  *(float *)(param_9 + 0x28) = fVar30;
  *(float *)(param_9 + 0x2c) = fVar31;
  fVar1 = *(float *)param_8;
  fVar2 = *(float *)(param_8 + 4);
  fVar3 = *(float *)(param_8 + 8);
  fVar4 = *(float *)param_5;
  fVar5 = *(float *)(param_5 + 4);
  fVar6 = *(float *)(param_5 + 8);
  fVar7 = *(float *)(param_5 + 0xc);
  fVar14 = *(float *)(param_8 + 0x10);
  fVar8 = *(float *)(param_8 + 0x14);
  fVar9 = *(float *)(param_8 + 0x18);
  fVar10 = *(float *)(param_8 + 0x20);
  fVar11 = *(float *)(param_8 + 0x24);
  fVar12 = *(float *)(param_8 + 0x28);
  fVar26 = *(float *)(param_8 + 0x2c) * fVar7;
  fVar32 = fVar11 * fVar5 * fVar11;
  fVar34 = fVar26 * *(float *)(param_8 + 0x2c);
  fVar25 = fVar11 * fVar5 * fVar2;
  fVar26 = fVar26 * *(float *)(param_8 + 0xc);
  fVar13 = *(float *)param_6;
  fVar15 = *(float *)(param_6 + 4);
  fVar16 = *(float *)(param_6 + 8);
  fVar17 = *(float *)(param_6 + 0xc);
  fVar33 = fVar29 * fVar15 * fVar29;
  fVar35 = fVar31 * fVar17 * fVar31;
  fVar27 = fVar29 * fVar15 * fVar19;
  fVar28 = fVar31 * fVar17 * fVar28;
  *(float *)param_7 =
       fVar2 * fVar5 * fVar2 + fVar1 * fVar4 * fVar1 + fVar3 * fVar6 * fVar3 +
       fVar19 * fVar15 * fVar19 + fVar18 * fVar13 * fVar18 + fVar20 * fVar16 * fVar20 +
       fVar7 + fVar17;
  *(float *)(param_7 + 4) =
       fVar8 * fVar5 * fVar8 + fVar14 * fVar4 * fVar14 + fVar9 * fVar6 * fVar9 +
       fVar22 * fVar15 * fVar22 + fVar21 * fVar13 * fVar21 + fVar23 * fVar16 * fVar23 +
       fVar7 + fVar17;
  *(float *)(param_7 + 8) =
       fVar32 + fVar10 * fVar4 * fVar10 + fVar12 * fVar6 * fVar12 +
       fVar33 + fVar24 * fVar13 * fVar24 + fVar30 * fVar16 * fVar30 + fVar7 + fVar17;
  *(float *)(param_7 + 0xc) = fVar34 + fVar32 + fVar34 + fVar35 + fVar33 + fVar35 + fVar7 + fVar17;
  *(float *)(param_7 + 0x10) =
       fVar8 * fVar2 * fVar5 + fVar14 * fVar1 * fVar4 + fVar9 * fVar3 * fVar6 +
       fVar22 * fVar19 * fVar15 + fVar21 * fVar18 * fVar13 + fVar23 * fVar20 * fVar16;
  *(float *)(param_7 + 0x14) =
       fVar11 * fVar8 * fVar5 + fVar10 * fVar14 * fVar4 + fVar12 * fVar9 * fVar6 +
       fVar29 * fVar22 * fVar15 + fVar24 * fVar21 * fVar13 + fVar30 * fVar23 * fVar16;
  *(float *)(param_7 + 0x18) =
       fVar25 + fVar10 * fVar4 * fVar1 + fVar12 * fVar6 * fVar3 +
       fVar27 + fVar24 * fVar13 * fVar18 + fVar30 * fVar16 * fVar20;
  *(float *)(param_7 + 0x1c) = fVar26 + fVar25 + fVar26 + fVar28 + fVar27 + fVar28;
  return;
}

