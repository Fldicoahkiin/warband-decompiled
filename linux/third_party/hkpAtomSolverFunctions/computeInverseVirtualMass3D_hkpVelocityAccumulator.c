// void hkpAtomSolverFunctions::computeInverseVirtualMass3D<hkpVelocityAccumulator>(hkMatrix3f const&, hkSimdFloat32 const&, hkSimdFloat32 const&, hkQuaternionf const&, hkQuaternionf const&, hkVector4f const&, hkVector4f const&, hkpVelocityAccumulator const*, hkpVelocityAccumulator const*, hkMatrix3f&, hkMatrix3f&, hkMatrix3f&)  Linux 0x12e3320

/* void hkpAtomSolverFunctions::computeInverseVirtualMass3D<hkpVelocityAccumulator>(hkMatrix3f
   const&, hkSimdFloat32 const&, hkSimdFloat32 const&, hkQuaternionf const&, hkQuaternionf const&,
   hkVector4f const&, hkVector4f const&, hkpVelocityAccumulator const*, hkpVelocityAccumulator
   const*, hkMatrix3f&, hkMatrix3f&, hkMatrix3f&) */

void hkpAtomSolverFunctions::computeInverseVirtualMass3D<hkpVelocityAccumulator>
               (hkMatrix3f *param_1,hkSimdFloat32 *param_2,hkSimdFloat32 *param_3,
               hkQuaternionf *param_4,hkQuaternionf *param_5,hkVector4f *param_6,hkVector4f *param_7
               ,hkpVelocityAccumulator *param_8,hkpVelocityAccumulator *param_9,hkMatrix3f *param_10
               ,hkMatrix3f *param_11,hkMatrix3f *param_12)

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
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  
  fVar17 = *(float *)param_6;
  fVar1 = *(float *)(param_6 + 4);
  fVar2 = *(float *)(param_6 + 8);
  fVar3 = *(float *)(param_6 + 0xc);
  fVar4 = *(float *)param_1;
  fVar16 = *(float *)(param_1 + 4);
  fVar18 = *(float *)(param_1 + 8);
  fVar19 = *(float *)(param_1 + 0xc);
  fVar20 = *(float *)param_7;
  fVar42 = *(float *)(param_7 + 4);
  fVar44 = *(float *)(param_7 + 8);
  fVar46 = *(float *)(param_7 + 0xc);
  fVar5 = *(float *)(param_1 + 0x10);
  fVar6 = *(float *)(param_1 + 0x14);
  fVar7 = *(float *)(param_1 + 0x18);
  fVar29 = *(float *)(param_1 + 0x1c);
  fVar54 = *(float *)(param_8 + 0x3c);
  fVar41 = fVar1 * fVar18 - fVar2 * fVar16;
  fVar43 = fVar2 * fVar4 - fVar17 * fVar18;
  fVar45 = fVar17 * fVar16 - fVar1 * fVar4;
  fVar47 = fVar3 * fVar19 - fVar3 * fVar19;
  fVar12 = fVar3 * *(float *)param_2 * *(float *)(param_8 + 0x30);
  fVar13 = fVar3 * *(float *)(param_2 + 4) * *(float *)(param_8 + 0x34);
  fVar14 = fVar3 * *(float *)(param_2 + 8) * *(float *)(param_8 + 0x38);
  fVar15 = fVar3 * *(float *)(param_2 + 0xc) * fVar54;
  fVar11 = *(float *)(param_9 + 0x3c);
  fVar51 = fVar54 + fVar11;
  fVar52 = fVar54 + fVar11;
  fVar53 = fVar54 + fVar11;
  fVar54 = fVar54 + fVar11;
  fVar37 = fVar1 * fVar7 - fVar2 * fVar6;
  fVar38 = fVar2 * fVar5 - fVar17 * fVar7;
  fVar39 = fVar17 * fVar6 - fVar1 * fVar5;
  fVar40 = fVar3 * fVar29 - fVar3 * fVar29;
  fVar8 = fVar46 * *(float *)param_3 * *(float *)(param_9 + 0x30);
  fVar9 = fVar46 * *(float *)(param_3 + 4) * *(float *)(param_9 + 0x34);
  fVar10 = fVar46 * *(float *)(param_3 + 8) * *(float *)(param_9 + 0x38);
  fVar11 = fVar46 * *(float *)(param_3 + 0xc) * fVar11;
  fVar55 = *(float *)(param_1 + 0x20);
  fVar23 = *(float *)(param_1 + 0x24);
  fVar22 = *(float *)(param_1 + 0x28);
  fVar24 = *(float *)(param_1 + 0x2c);
  fVar33 = fVar1 * fVar22 - fVar2 * fVar23;
  fVar34 = fVar2 * fVar55 - fVar17 * fVar22;
  fVar35 = fVar17 * fVar23 - fVar1 * fVar55;
  fVar36 = fVar3 * fVar24 - fVar3 * fVar24;
  fVar17 = *(float *)(param_4 + 0xc);
  fVar25 = fVar7 * fVar42 - fVar6 * fVar44;
  fVar26 = fVar5 * fVar44 - fVar7 * fVar20;
  fVar27 = fVar6 * fVar20 - fVar5 * fVar42;
  fVar28 = fVar29 * fVar46 - fVar29 * fVar46;
  fVar5 = -*(float *)param_4;
  fVar6 = -*(float *)(param_4 + 4);
  fVar7 = -*(float *)(param_4 + 8);
  fVar48 = fVar5 * fVar41;
  fVar49 = fVar6 * fVar43;
  fVar50 = fVar7 * fVar45;
  fVar29 = fVar18 * fVar42 - fVar16 * fVar44;
  fVar30 = fVar4 * fVar44 - fVar18 * fVar20;
  fVar31 = fVar16 * fVar20 - fVar4 * fVar42;
  fVar32 = fVar19 * fVar46 - fVar19 * fVar46;
  fVar21 = fVar22 * fVar42 - fVar23 * fVar44;
  fVar22 = fVar55 * fVar44 - fVar22 * fVar20;
  fVar23 = fVar23 * fVar20 - fVar55 * fVar42;
  fVar24 = fVar24 * fVar46 - fVar24 * fVar46;
  fVar1 = *(float *)(param_5 + 0xc);
  fVar3 = -*(float *)(param_5 + 4);
  fVar2 = -*(float *)param_5;
  fVar4 = -*(float *)(param_5 + 8);
  fVar55 = fVar17 * fVar17 - (float)0x3f000000;
  fVar56 = fVar17 * fVar17 - (float)0x3f000000;
  fVar57 = fVar17 * fVar17 - (float)0x3f000000;
  fVar58 = fVar17 * fVar17 - (float)0x3f000000;
  fVar42 = fVar5 * fVar37;
  fVar44 = fVar6 * fVar38;
  fVar46 = fVar7 * fVar39;
  fVar16 = fVar55 * fVar41 + (fVar50 + fVar49 + fVar48) * fVar5 +
           (fVar45 * fVar6 - fVar43 * fVar7) * fVar17;
  fVar18 = fVar56 * fVar43 + (fVar50 + fVar49 + fVar48) * fVar6 +
           (fVar41 * fVar7 - fVar45 * fVar5) * fVar17;
  fVar19 = fVar57 * fVar45 + (fVar50 + fVar49 + fVar48) * fVar7 +
           (fVar43 * fVar5 - fVar41 * fVar6) * fVar17;
  fVar20 = fVar58 * fVar47 + (fVar50 + fVar49 + fVar48) * fVar17 +
           (fVar47 * fVar17 - fVar47 * fVar17) * fVar17;
  *(float *)param_11 = fVar16 + fVar16;
  *(float *)(param_11 + 4) = fVar18 + fVar18;
  *(float *)(param_11 + 8) = fVar19 + fVar19;
  *(float *)(param_11 + 0xc) = fVar20 + fVar20;
  fVar16 = fVar55 * fVar37 + (fVar46 + fVar44 + fVar42) * fVar5 +
           (fVar39 * fVar6 - fVar38 * fVar7) * fVar17;
  fVar18 = fVar56 * fVar38 + (fVar46 + fVar44 + fVar42) * fVar6 +
           (fVar37 * fVar7 - fVar39 * fVar5) * fVar17;
  fVar19 = fVar57 * fVar39 + (fVar46 + fVar44 + fVar42) * fVar7 +
           (fVar38 * fVar5 - fVar37 * fVar6) * fVar17;
  fVar20 = fVar58 * fVar40 + (fVar46 + fVar44 + fVar42) * fVar17 +
           (fVar40 * fVar17 - fVar40 * fVar17) * fVar17;
  *(float *)(param_11 + 0x10) = fVar16 + fVar16;
  *(float *)(param_11 + 0x14) = fVar18 + fVar18;
  *(float *)(param_11 + 0x18) = fVar19 + fVar19;
  *(float *)(param_11 + 0x1c) = fVar20 + fVar20;
  fVar42 = fVar5 * fVar33;
  fVar44 = fVar6 * fVar34;
  fVar46 = fVar7 * fVar35;
  fVar16 = fVar1 * fVar1 - (float)0x3f000000;
  fVar18 = fVar1 * fVar1 - (float)0x3f000000;
  fVar19 = fVar1 * fVar1 - (float)0x3f000000;
  fVar20 = fVar1 * fVar1 - (float)0x3f000000;
  fVar55 = fVar55 * fVar33 + (fVar46 + fVar44 + fVar42) * fVar5 +
           (fVar35 * fVar6 - fVar34 * fVar7) * fVar17;
  fVar37 = fVar56 * fVar34 + (fVar46 + fVar44 + fVar42) * fVar6 +
           (fVar33 * fVar7 - fVar35 * fVar5) * fVar17;
  fVar5 = fVar57 * fVar35 + (fVar46 + fVar44 + fVar42) * fVar7 +
          (fVar34 * fVar5 - fVar33 * fVar6) * fVar17;
  fVar46 = fVar58 * fVar36 + (fVar46 + fVar44 + fVar42) * fVar17 +
           (fVar36 * fVar17 - fVar36 * fVar17) * fVar17;
  fVar17 = fVar2 * fVar29;
  fVar42 = fVar3 * fVar30;
  fVar44 = fVar4 * fVar31;
  *(float *)(param_11 + 0x20) = fVar55 + fVar55;
  *(float *)(param_11 + 0x24) = fVar37 + fVar37;
  *(float *)(param_11 + 0x28) = fVar5 + fVar5;
  *(float *)(param_11 + 0x2c) = fVar46 + fVar46;
  fVar46 = fVar2 * fVar25;
  fVar5 = fVar3 * fVar26;
  fVar6 = fVar4 * fVar27;
  fVar33 = fVar16 * fVar29 + (fVar44 + fVar42 + fVar17) * fVar2 +
           (fVar31 * fVar3 - fVar30 * fVar4) * fVar1;
  fVar34 = fVar18 * fVar30 + (fVar44 + fVar42 + fVar17) * fVar3 +
           (fVar29 * fVar4 - fVar31 * fVar2) * fVar1;
  fVar31 = fVar19 * fVar31 + (fVar44 + fVar42 + fVar17) * fVar4 +
           (fVar30 * fVar2 - fVar29 * fVar3) * fVar1;
  fVar32 = fVar20 * fVar32 + (fVar44 + fVar42 + fVar17) * fVar1 +
           (fVar32 * fVar1 - fVar32 * fVar1) * fVar1;
  fVar33 = fVar33 + fVar33;
  fVar34 = fVar34 + fVar34;
  fVar31 = fVar31 + fVar31;
  fVar32 = fVar32 + fVar32;
  *(float *)param_12 = fVar33;
  *(float *)(param_12 + 4) = fVar34;
  *(float *)(param_12 + 8) = fVar31;
  *(float *)(param_12 + 0xc) = fVar32;
  fVar42 = fVar2 * fVar21;
  fVar44 = fVar3 * fVar22;
  fVar30 = fVar4 * fVar23;
  fVar7 = fVar16 * fVar25 + (fVar6 + fVar5 + fVar46) * fVar2 +
          (fVar27 * fVar3 - fVar26 * fVar4) * fVar1;
  fVar29 = fVar18 * fVar26 + (fVar6 + fVar5 + fVar46) * fVar3 +
           (fVar25 * fVar4 - fVar27 * fVar2) * fVar1;
  fVar55 = fVar19 * fVar27 + (fVar6 + fVar5 + fVar46) * fVar4 +
           (fVar26 * fVar2 - fVar25 * fVar3) * fVar1;
  fVar17 = fVar20 * fVar28 + (fVar6 + fVar5 + fVar46) * fVar1 +
           (fVar28 * fVar1 - fVar28 * fVar1) * fVar1;
  fVar7 = fVar7 + fVar7;
  fVar29 = fVar29 + fVar29;
  fVar55 = fVar55 + fVar55;
  *(float *)(param_12 + 0x10) = fVar7;
  *(float *)(param_12 + 0x14) = fVar29;
  *(float *)(param_12 + 0x18) = fVar55;
  *(float *)(param_12 + 0x1c) = fVar17 + fVar17;
  fVar46 = fVar16 * fVar21 + (fVar30 + fVar44 + fVar42) * fVar2 +
           (fVar23 * fVar3 - fVar22 * fVar4) * fVar1;
  fVar5 = fVar18 * fVar22 + (fVar30 + fVar44 + fVar42) * fVar3 +
          (fVar21 * fVar4 - fVar23 * fVar2) * fVar1;
  fVar6 = fVar19 * fVar23 + (fVar30 + fVar44 + fVar42) * fVar4 +
          (fVar22 * fVar2 - fVar21 * fVar3) * fVar1;
  fVar44 = fVar20 * fVar24 + (fVar30 + fVar44 + fVar42) * fVar1 +
           (fVar24 * fVar1 - fVar24 * fVar1) * fVar1;
  fVar46 = fVar46 + fVar46;
  fVar5 = fVar5 + fVar5;
  fVar6 = fVar6 + fVar6;
  fVar44 = fVar44 + fVar44;
  *(float *)(param_12 + 0x20) = fVar46;
  *(float *)(param_12 + 0x24) = fVar5;
  *(float *)(param_12 + 0x28) = fVar6;
  *(float *)(param_12 + 0x2c) = fVar44;
  fVar17 = *(float *)param_11;
  fVar1 = *(float *)(param_11 + 4);
  fVar2 = *(float *)(param_11 + 8);
  fVar3 = *(float *)(param_11 + 0x10);
  fVar4 = *(float *)(param_11 + 0x14);
  fVar16 = *(float *)(param_11 + 0x18);
  fVar18 = *(float *)(param_11 + 0x20);
  fVar19 = *(float *)(param_11 + 0x24);
  fVar20 = *(float *)(param_11 + 0x28);
  fVar42 = *(float *)(param_11 + 0x2c);
  fVar22 = fVar1 * fVar19 * fVar13 + fVar34 * fVar5 * fVar9;
  fVar24 = *(float *)(param_11 + 0xc) * fVar42 * fVar15 + fVar32 * fVar44 * fVar11;
  fVar23 = fVar19 * fVar19 * fVar13 + fVar5 * fVar5 * fVar9;
  fVar11 = fVar42 * fVar42 * fVar15 + fVar44 * fVar44 * fVar11;
  fVar42 = fVar1 * fVar4 * fVar13 + fVar34 * fVar29 * fVar9 +
           fVar17 * fVar3 * fVar12 + fVar33 * fVar7 * fVar8 +
           fVar2 * fVar16 * fVar14 + fVar31 * fVar55 * fVar10;
  fVar44 = fVar22 + fVar17 * fVar18 * fVar12 + fVar33 * fVar46 * fVar8 +
           fVar2 * fVar20 * fVar14 + fVar31 * fVar6 * fVar10;
  fVar19 = fVar4 * fVar19 * fVar13 + fVar29 * fVar5 * fVar9 +
           fVar3 * fVar18 * fVar12 + fVar7 * fVar46 * fVar8 +
           fVar16 * fVar20 * fVar14 + fVar55 * fVar6 * fVar10;
  *(float *)param_10 =
       fVar51 * (float)0x3f800000 +
       fVar1 * fVar1 * fVar13 + fVar34 * fVar34 * fVar9 +
       fVar17 * fVar17 * fVar12 + fVar33 * fVar33 * fVar8 +
       fVar2 * fVar2 * fVar14 + fVar31 * fVar31 * fVar10;
  *(float *)(param_10 + 4) = fVar52 * (float)0 + fVar42;
  *(float *)(param_10 + 8) = fVar53 * (float)0 + fVar44;
  *(float *)(param_10 + 0xc) = fVar54 * (float)0 + fVar24 + fVar22 + fVar24;
  *(float *)(param_10 + 0x10) = fVar42 + fVar51 * (float)0;
  *(float *)(param_10 + 0x14) =
       fVar4 * fVar4 * fVar13 + fVar29 * fVar29 * fVar9 +
       fVar3 * fVar3 * fVar12 + fVar7 * fVar7 * fVar8 +
       fVar16 * fVar16 * fVar14 + fVar55 * fVar55 * fVar10 + fVar52 * (float)0x3f800000;
  *(float *)(param_10 + 0x18) = fVar19 + fVar53 * (float)0;
  *(float *)(param_10 + 0x1c) = fVar19 + fVar54 * (float)0;
  *(float *)(param_10 + 0x20) = fVar44 + fVar51 * (float)0;
  *(float *)(param_10 + 0x24) = fVar19 + fVar52 * (float)0;
  *(float *)(param_10 + 0x28) =
       fVar23 + fVar18 * fVar18 * fVar12 + fVar46 * fVar46 * fVar8 +
       fVar20 * fVar20 * fVar14 + fVar6 * fVar6 * fVar10 + fVar53 * (float)0x3f800000;
  *(float *)(param_10 + 0x2c) = fVar11 + fVar23 + fVar11 + fVar54 * (float)0;
  return;
}

