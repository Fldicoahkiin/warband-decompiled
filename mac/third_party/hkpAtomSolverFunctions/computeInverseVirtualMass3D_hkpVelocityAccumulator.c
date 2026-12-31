// hkpAtomSolverFunctions::computeInverseVirtualMass3D<hkpVelocityAccumulator>  macOS 0x100778b90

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
  undefined8 local_18;
  undefined8 uStack_10;
  
  fVar32 = *(float *)param_6;
  fVar33 = *(float *)(param_6 + 4);
  fVar31 = *(float *)(param_6 + 8);
  fVar36 = *(float *)param_7;
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_7 + 8);
  fVar3 = *(float *)(param_9 + 0x3c) + *(float *)(param_8 + 0x3c);
  fVar13 = *(float *)(param_6 + 0xc) * *(float *)param_2;
  fVar4 = fVar13 * *(float *)(param_8 + 0x30);
  fVar9 = fVar13 * *(float *)(param_8 + 0x34);
  fVar11 = fVar13 * *(float *)(param_8 + 0x38);
  fVar13 = fVar13 * *(float *)(param_8 + 0x3c);
  fVar15 = *(float *)(param_7 + 0xc) * *(float *)param_3;
  fVar5 = fVar15 * *(float *)(param_9 + 0x30);
  fVar10 = fVar15 * *(float *)(param_9 + 0x34);
  fVar12 = fVar15 * *(float *)(param_9 + 0x38);
  fVar15 = fVar15 * *(float *)(param_9 + 0x3c);
  fVar24 = *(float *)param_1;
  fVar26 = *(float *)(param_1 + 4);
  fVar6 = *(float *)(param_1 + 8);
  fVar43 = fVar33 * fVar6 - fVar31 * fVar26;
  fVar16 = fVar31 * fVar24 - fVar32 * fVar6;
  fVar25 = fVar32 * fVar26 - fVar33 * fVar24;
  fVar7 = *(float *)(param_1 + 0x14);
  fVar8 = *(float *)(param_1 + 0x18);
  fVar39 = fVar33 * fVar8 - fVar31 * fVar7;
  fVar18 = *(float *)(param_1 + 0x10);
  fVar27 = fVar31 * fVar18 - fVar32 * fVar8;
  fVar37 = fVar32 * fVar7 - fVar33 * fVar18;
  fVar19 = *(float *)(param_1 + 0x24);
  fVar20 = *(float *)(param_1 + 0x28);
  fVar34 = fVar33 * fVar20 - fVar31 * fVar19;
  fVar21 = *(float *)(param_1 + 0x20);
  fVar22 = fVar31 * fVar21 - fVar32 * fVar20;
  fVar41 = fVar32 * fVar19 - fVar33 * fVar21;
  fVar38 = fVar1 * fVar6 - fVar2 * fVar26;
  fVar42 = fVar2 * fVar24 - fVar6 * fVar36;
  fVar6 = fVar26 * fVar36 - fVar24 * fVar1;
  fVar14 = fVar1 * fVar8 - fVar2 * fVar7;
  fVar17 = fVar2 * fVar18 - fVar8 * fVar36;
  fVar7 = fVar7 * fVar36 - fVar18 * fVar1;
  fVar23 = fVar1 * fVar20 - fVar2 * fVar19;
  fVar35 = fVar2 * fVar21 - fVar20 * fVar36;
  fVar28 = fVar36 * fVar19 - fVar1 * fVar21;
  fVar32 = *(float *)param_4;
  fVar33 = *(float *)(param_4 + 4);
  fVar40 = -fVar32;
  fVar29 = -fVar33;
  fVar31 = *(float *)(param_4 + 8);
  fVar8 = -fVar31;
  fVar26 = (fVar43 * fVar40 - fVar16 * fVar33) - fVar25 * fVar31;
  fVar36 = *(float *)(param_4 + 0xc);
  fVar30 = fVar36 * fVar36;
  fVar24 = fVar30 - 0.5;
  fVar1 = *(float *)param_5;
  fVar2 = *(float *)(param_5 + 4);
  fVar18 = (fVar16 * fVar31 - fVar25 * fVar33) * fVar36 + fVar26 * fVar40 + fVar24 * fVar43;
  fVar19 = (fVar25 * fVar32 - fVar43 * fVar31) * fVar36 + fVar26 * fVar29 + fVar24 * fVar16;
  fVar20 = (fVar43 * fVar33 - fVar16 * fVar32) * fVar36 + fVar26 * fVar8 + fVar24 * fVar25;
  fVar21 = fVar36 * 0.0 + fVar26 * fVar36 + fVar24 * 0.0;
  fVar24 = *(float *)(param_5 + 8);
  fVar26 = *(float *)(param_5 + 0xc);
  *(float *)param_11 = fVar18 + fVar18;
  *(float *)(param_11 + 4) = fVar19 + fVar19;
  *(float *)(param_11 + 8) = fVar20 + fVar20;
  *(float *)(param_11 + 0xc) = fVar21 + fVar21;
  fVar18 = (fVar39 * fVar40 - fVar27 * fVar33) - fVar37 * fVar31;
  fVar16 = fVar30 - 0.5;
  fVar19 = (fVar27 * fVar31 - fVar37 * fVar33) * fVar36 + fVar18 * fVar40 + fVar16 * fVar39;
  fVar20 = (fVar37 * fVar32 - fVar39 * fVar31) * fVar36 + fVar18 * fVar29 + fVar16 * fVar27;
  fVar21 = (fVar39 * fVar33 - fVar27 * fVar32) * fVar36 + fVar18 * fVar8 + fVar16 * fVar37;
  fVar18 = fVar36 * 0.0 + fVar18 * fVar36 + fVar16 * 0.0;
  *(float *)(param_11 + 0x10) = fVar19 + fVar19;
  *(float *)(param_11 + 0x14) = fVar20 + fVar20;
  *(float *)(param_11 + 0x18) = fVar21 + fVar21;
  *(float *)(param_11 + 0x1c) = fVar18 + fVar18;
  fVar16 = (fVar40 * fVar34 - fVar22 * fVar33) - fVar41 * fVar31;
  fVar30 = fVar30 - 0.5;
  fVar21 = -fVar1;
  fVar19 = -fVar2;
  fVar18 = -fVar24;
  fVar20 = (fVar22 * fVar31 - fVar41 * fVar33) * fVar36 + fVar16 * fVar40 + fVar30 * fVar34;
  fVar31 = (fVar41 * fVar32 - fVar31 * fVar34) * fVar36 + fVar16 * fVar29 + fVar30 * fVar22;
  fVar32 = (fVar33 * fVar34 - fVar22 * fVar32) * fVar36 + fVar16 * fVar8 + fVar30 * fVar41;
  fVar33 = fVar36 * 0.0 + fVar16 * fVar36 + fVar30 * 0.0;
  *(float *)(param_11 + 0x20) = fVar20 + fVar20;
  *(float *)(param_11 + 0x24) = fVar31 + fVar31;
  *(float *)(param_11 + 0x28) = fVar32 + fVar32;
  *(float *)(param_11 + 0x2c) = fVar33 + fVar33;
  fVar33 = (fVar38 * fVar21 - fVar42 * fVar2) - fVar6 * fVar24;
  fVar8 = fVar26 * fVar26;
  fVar32 = fVar8 - 0.5;
  fVar31 = (fVar42 * fVar24 - fVar6 * fVar2) * fVar26 + fVar33 * fVar21 + fVar32 * fVar38;
  fVar36 = (fVar6 * fVar1 - fVar38 * fVar24) * fVar26 + fVar33 * fVar19 + fVar32 * fVar42;
  fVar6 = (fVar38 * fVar2 - fVar42 * fVar1) * fVar26 + fVar33 * fVar18 + fVar32 * fVar6;
  fVar32 = fVar26 * 0.0 + fVar33 * fVar26 + fVar32 * 0.0;
  *(float *)param_12 = fVar31 + fVar31;
  *(float *)(param_12 + 4) = fVar36 + fVar36;
  *(float *)(param_12 + 8) = fVar6 + fVar6;
  *(float *)(param_12 + 0xc) = fVar32 + fVar32;
  fVar32 = (fVar14 * fVar21 - fVar17 * fVar2) - fVar7 * fVar24;
  fVar6 = fVar8 - 0.5;
  fVar33 = (fVar17 * fVar24 - fVar7 * fVar2) * fVar26 + fVar32 * fVar21 + fVar6 * fVar14;
  fVar31 = (fVar7 * fVar1 - fVar14 * fVar24) * fVar26 + fVar32 * fVar19 + fVar6 * fVar17;
  fVar36 = (fVar14 * fVar2 - fVar17 * fVar1) * fVar26 + fVar32 * fVar18 + fVar6 * fVar7;
  fVar32 = fVar26 * 0.0 + fVar32 * fVar26 + fVar6 * 0.0;
  *(float *)(param_12 + 0x10) = fVar33 + fVar33;
  *(float *)(param_12 + 0x14) = fVar31 + fVar31;
  *(float *)(param_12 + 0x18) = fVar36 + fVar36;
  *(float *)(param_12 + 0x1c) = fVar32 + fVar32;
  fVar8 = fVar8 - 0.5;
  fVar36 = (fVar21 * fVar23 - fVar35 * fVar2) - fVar28 * fVar24;
  fVar32 = (fVar35 * fVar24 - fVar28 * fVar2) * fVar26 + fVar36 * fVar21 + fVar8 * fVar23;
  fVar33 = (fVar28 * fVar1 - fVar24 * fVar23) * fVar26 + fVar36 * fVar19 + fVar8 * fVar35;
  fVar31 = (fVar2 * fVar23 - fVar35 * fVar1) * fVar26 + fVar36 * fVar18 + fVar8 * fVar28;
  fVar36 = fVar26 * 0.0 + fVar36 * fVar26 + fVar8 * 0.0;
  *(float *)(param_12 + 0x20) = fVar32 + fVar32;
  *(float *)(param_12 + 0x24) = fVar33 + fVar33;
  *(float *)(param_12 + 0x28) = fVar31 + fVar31;
  *(float *)(param_12 + 0x2c) = fVar36 + fVar36;
  fVar32 = *(float *)param_11;
  fVar33 = *(float *)(param_11 + 4);
  fVar31 = *(float *)(param_11 + 8);
  fVar36 = *(float *)(param_11 + 0xc);
  fVar1 = *(float *)(param_11 + 0x10);
  fVar2 = *(float *)(param_11 + 0x14);
  fVar24 = *(float *)(param_11 + 0x1c);
  fVar26 = *(float *)(param_11 + 0x20);
  fVar6 = *(float *)(param_11 + 0x24);
  fVar7 = *(float *)(param_11 + 0x18);
  fVar8 = *(float *)(param_11 + 0x2c);
  fVar18 = *(float *)(param_11 + 0x28);
  fVar19 = *(float *)param_12;
  fVar20 = *(float *)(param_12 + 0xc);
  fVar21 = *(float *)(param_12 + 0x10);
  fVar14 = *(float *)(param_12 + 0x20);
  fVar16 = *(float *)(param_12 + 4);
  fVar17 = *(float *)(param_12 + 0x14);
  fVar22 = *(float *)(param_12 + 0x1c);
  fVar23 = *(float *)(param_12 + 0x24);
  fVar25 = *(float *)(param_12 + 8);
  fVar27 = *(float *)(param_12 + 0x18);
  fVar28 = *(float *)(param_12 + 0x2c);
  fVar29 = *(float *)(param_12 + 0x28);
  fVar30 = fVar16 * fVar17 * fVar10 + fVar33 * fVar2 * fVar9 +
           fVar5 * fVar21 * fVar19 + fVar4 * fVar1 * fVar32 +
           fVar25 * fVar27 * fVar12 + fVar31 * fVar7 * fVar11;
  fVar34 = fVar16 * fVar23 * fVar10 + fVar33 * fVar6 * fVar9 +
           fVar5 * fVar14 * fVar19 + fVar4 * fVar26 * fVar32 +
           fVar25 * fVar29 * fVar12 + fVar31 * fVar18 * fVar11;
  fVar35 = fVar17 * fVar23 * fVar10 + fVar2 * fVar6 * fVar9 +
           fVar21 * fVar14 * fVar5 + fVar1 * fVar26 * fVar4 +
           fVar27 * fVar29 * fVar12 + fVar7 * fVar18 * fVar11;
  uStack_10 = CONCAT44(fVar20 * fVar22 * fVar15 + fVar36 * fVar24 * fVar13 +
                       fVar15 * fVar20 * fVar20 + fVar13 * fVar36 * fVar36 +
                       fVar20 * fVar28 * fVar15 + fVar36 * fVar8 * fVar13,fVar34);
  local_18 = CONCAT44(fVar30,fVar3 + fVar10 * fVar16 * fVar16 + fVar9 * fVar33 * fVar33 +
                                     fVar5 * fVar19 * fVar19 + fVar4 * fVar32 * fVar32 +
                                     fVar12 * fVar25 * fVar25 + fVar11 * fVar31 * fVar31);
  *(undefined8 *)param_10 = local_18;
  *(undefined8 *)(param_10 + 8) = uStack_10;
  *(float *)(param_10 + 0x10) = fVar30;
  *(float *)(param_10 + 0x14) =
       fVar17 * fVar17 * fVar10 + fVar2 * fVar2 * fVar9 +
       fVar21 * fVar21 * fVar5 + fVar1 * fVar1 * fVar4 +
       fVar27 * fVar27 * fVar12 + fVar7 * fVar7 * fVar11 + fVar3;
  *(float *)(param_10 + 0x18) = fVar35;
  *(float *)(param_10 + 0x1c) = fVar35;
  *(float *)(param_10 + 0x20) = fVar34;
  *(float *)(param_10 + 0x24) = fVar35;
  *(float *)(param_10 + 0x28) =
       fVar23 * fVar23 * fVar10 + fVar6 * fVar6 * fVar9 +
       fVar14 * fVar14 * fVar5 + fVar26 * fVar26 * fVar4 +
       fVar29 * fVar29 * fVar12 + fVar18 * fVar18 * fVar11 + fVar3;
  *(float *)(param_10 + 0x2c) =
       fVar22 * fVar28 * fVar15 + fVar24 * fVar8 * fVar13 +
       fVar22 * fVar22 * fVar15 + fVar24 * fVar24 * fVar13 +
       fVar28 * fVar28 * fVar15 + fVar8 * fVar8 * fVar13;
  return;
}

