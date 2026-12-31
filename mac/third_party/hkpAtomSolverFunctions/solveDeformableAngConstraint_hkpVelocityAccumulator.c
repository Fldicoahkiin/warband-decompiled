// hkpAtomSolverFunctions::solveDeformableAngConstraint<hkpVelocityAccumulator>  macOS 0x100773f90

/* void hkpAtomSolverFunctions::solveDeformableAngConstraint<hkpVelocityAccumulator>(hkQTransform
   const&, hkQTransform const&, hkpDeformableAngSchema const&, hkpVelocityAccumulator*,
   hkpVelocityAccumulator*, hkpSolverElemTemp*) */

void hkpAtomSolverFunctions::solveDeformableAngConstraint<hkpVelocityAccumulator>
               (hkQTransform *param_1,hkQTransform *param_2,hkpDeformableAngSchema *param_3,
               hkpVelocityAccumulator *param_4,hkpVelocityAccumulator *param_5,
               hkpSolverElemTemp *param_6)

{
  int iVar1;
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
  float local_104;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  local_48 = 0;
  uStack_40 = 0;
  fVar3 = *(float *)param_1;
  fVar7 = *(float *)(param_1 + 4);
  fVar14 = *(float *)(param_1 + 8);
  fVar20 = *(float *)(param_1 + 0xc);
  fVar4 = *(float *)(param_3 + 0x40);
  fVar5 = *(float *)(param_3 + 0x44);
  fVar6 = *(float *)(param_3 + 0x48);
  fVar10 = *(float *)(param_3 + 0x4c);
  fVar2 = fVar3 * fVar10 + fVar20 * fVar4 + (fVar7 * fVar6 - fVar14 * fVar5);
  fVar32 = fVar7 * fVar10 + fVar20 * fVar5 + (fVar14 * fVar4 - fVar3 * fVar6);
  fVar33 = fVar10 * fVar14 + fVar20 * fVar6 + (fVar3 * fVar5 - fVar7 * fVar4);
  fVar37 = fVar20 * fVar10 - (fVar14 * fVar6 + fVar7 * fVar5 + fVar3 * fVar4);
  fVar3 = *(float *)param_2;
  fVar7 = *(float *)(param_2 + 4);
  fVar14 = *(float *)(param_2 + 8);
  fVar20 = *(float *)(param_2 + 0xc);
  fVar4 = *(float *)(param_3 + 0x50);
  fVar5 = *(float *)(param_3 + 0x54);
  fVar6 = *(float *)(param_3 + 0x58);
  fVar10 = *(float *)(param_3 + 0x5c);
  fVar19 = fVar3 * fVar10 + fVar20 * fVar4 + (fVar7 * fVar6 - fVar14 * fVar5);
  fVar24 = fVar7 * fVar10 + fVar20 * fVar5 + (fVar14 * fVar4 - fVar3 * fVar6);
  fVar11 = fVar10 * fVar14 + fVar20 * fVar6 + (fVar3 * fVar5 - fVar7 * fVar4);
  fVar3 = fVar20 * fVar10 - (fVar14 * fVar6 + fVar7 * fVar5 + fVar3 * fVar4);
  fVar17 = (fVar37 * fVar19 + (fVar33 * fVar24 - fVar32 * fVar11)) - fVar2 * fVar3;
  fVar10 = (fVar37 * fVar24 + (fVar2 * fVar11 - fVar33 * fVar19)) - fVar32 * fVar3;
  fVar12 = (fVar37 * fVar11 + (fVar32 * fVar19 - fVar2 * fVar24)) - fVar3 * fVar33;
  fVar4 = fVar11 * fVar33 + fVar24 * fVar32 + fVar19 * fVar2 + fVar37 * fVar3;
  _local_38 = CONCAT44(fVar10,fVar17);
  _fStack_30 = CONCAT44(fVar4,fVar12);
  FUN_100775720(param_3,&local_38,&local_48);
  fVar3 = *(float *)(param_3 + 0x70);
  fVar7 = *(float *)(param_3 + 0x74);
  fVar14 = *(float *)(param_3 + 0x78);
  fVar20 = *(float *)(param_3 + 0x7c);
  fVar5 = fVar17 * fVar20 + fVar4 * fVar3 + (fVar10 * fVar14 - fVar12 * fVar7);
  fVar6 = fVar10 * fVar20 + fVar4 * fVar7 + (fVar12 * fVar3 - fVar17 * fVar14);
  fVar2 = fVar20 * fVar12 + fVar4 * fVar14 + (fVar17 * fVar7 - fVar10 * fVar3);
  fVar4 = fVar4 * fVar20 - (fVar12 * fVar14 + fVar10 * fVar7 + fVar17 * fVar3);
  fVar3 = *(float *)(param_3 + 0x60);
  fVar7 = *(float *)(param_3 + 100);
  fVar14 = *(float *)(param_3 + 0x68);
  fVar20 = *(float *)(param_3 + 0x6c);
  fVar32 = (fVar20 * fVar5 + (fVar14 * fVar6 - fVar7 * fVar2)) - fVar3 * fVar4;
  fVar18 = (fVar20 * fVar6 + (fVar3 * fVar2 - fVar14 * fVar5)) - fVar7 * fVar4;
  fVar34 = (fVar20 * fVar2 + (fVar7 * fVar5 - fVar3 * fVar6)) - fVar4 * fVar14;
  fVar13 = fVar2 * fVar14 + fVar6 * fVar7 + fVar5 * fVar3 + fVar4 * fVar20;
  fVar3 = *(float *)(param_3 + 0x50);
  fVar7 = *(float *)(param_3 + 0x54);
  fVar14 = *(float *)(param_3 + 0x58);
  fVar20 = *(float *)(param_3 + 0x5c);
  fVar4 = *(float *)(param_3 + 0x70);
  fVar5 = *(float *)(param_3 + 0x74);
  fVar6 = *(float *)(param_3 + 0x78);
  fVar10 = *(float *)(param_3 + 0x7c);
  fVar12 = fVar3 * fVar10 + fVar20 * fVar4 + (fVar7 * fVar6 - fVar14 * fVar5);
  fVar2 = fVar7 * fVar10 + fVar20 * fVar5 + (fVar14 * fVar4 - fVar3 * fVar6);
  fVar11 = fVar10 * fVar14 + fVar20 * fVar6 + (fVar3 * fVar5 - fVar7 * fVar4);
  fVar6 = fVar20 * fVar10 - (fVar14 * fVar6 + fVar7 * fVar5 + fVar3 * fVar4);
  fVar7 = -fVar12;
  fVar20 = -fVar2;
  fVar14 = -fVar11;
  fVar12 = fVar7 - fVar12;
  fVar2 = fVar20 - fVar2;
  fVar11 = fVar14 - fVar11;
  fVar4 = fVar6 * fVar12;
  fVar12 = fVar12 * fVar7;
  fVar14 = fVar14 * fVar11;
  fVar3 = 1.0 - (fVar14 + fVar2 * fVar20);
  fVar5 = fVar11 * fVar6 + fVar2 * fVar7;
  fVar39 = fVar2 * fVar7 - fVar11 * fVar6;
  fVar14 = 1.0 - (fVar14 + fVar12);
  fVar10 = fVar7 * fVar11 - fVar6 * fVar2;
  fVar6 = fVar6 * fVar2 + fVar7 * fVar11;
  fVar17 = fVar20 * fVar11 + fVar4;
  fVar4 = fVar20 * fVar11 - fVar4;
  fVar7 = 1.0 - (fVar2 * fVar20 + fVar12);
  fVar19 = (fVar18 * fVar10 + (fVar13 * fVar3 - fVar5 * fVar34)) * 0.5;
  fVar33 = (fVar18 * fVar17 + (fVar13 * fVar39 - fVar14 * fVar34)) * 0.5;
  fVar8 = (fVar18 * fVar7 + (fVar13 * fVar6 - fVar4 * fVar34)) * 0.5;
  fVar24 = ((fVar13 * fVar5 + fVar34 * fVar3) - fVar10 * fVar32) * 0.5;
  fVar37 = ((fVar13 * fVar14 + fVar34 * fVar39) - fVar17 * fVar32) * 0.5;
  fVar9 = ((fVar13 * fVar4 + fVar34 * fVar6) - fVar7 * fVar32) * 0.5;
  fVar2 = (fVar10 * fVar13 + (fVar5 * fVar32 - fVar3 * fVar18)) * 0.5;
  fVar11 = (fVar17 * fVar13 + (fVar14 * fVar32 - fVar39 * fVar18)) * 0.5;
  fVar12 = (fVar7 * fVar13 + (fVar4 * fVar32 - fVar6 * fVar18)) * 0.5;
  fVar3 = *(float *)(param_3 + 0x40);
  fVar7 = *(float *)(param_3 + 0x44);
  fVar14 = *(float *)(param_3 + 0x48);
  fVar20 = *(float *)(param_3 + 0x60);
  fVar4 = *(float *)(param_3 + 100);
  fVar5 = *(float *)(param_3 + 0x68);
  fVar6 = *(float *)(param_3 + 0x4c);
  fVar10 = *(float *)(param_3 + 0x6c);
  fVar39 = fVar3 * fVar10 + fVar6 * fVar20 + (fVar7 * fVar5 - fVar14 * fVar4);
  fVar17 = fVar7 * fVar10 + fVar6 * fVar4 + (fVar14 * fVar20 - fVar3 * fVar5);
  fVar25 = fVar10 * fVar14 + fVar6 * fVar5 + (fVar3 * fVar4 - fVar7 * fVar20);
  fVar10 = fVar6 * fVar10 - (fVar14 * fVar5 + fVar7 * fVar4 + fVar3 * fVar20);
  fVar4 = -fVar39;
  fVar6 = -fVar17;
  fVar14 = -fVar25;
  fVar39 = fVar4 - fVar39;
  fVar17 = fVar6 - fVar17;
  fVar25 = fVar14 - fVar25;
  fVar3 = fVar10 * fVar39;
  fVar39 = fVar39 * fVar4;
  fVar14 = fVar14 * fVar25;
  fVar7 = 1.0 - (fVar14 + fVar17 * fVar6);
  fVar5 = fVar25 * fVar10 + fVar17 * fVar4;
  fVar20 = fVar17 * fVar4 - fVar25 * fVar10;
  fVar14 = 1.0 - (fVar14 + fVar39);
  fVar35 = fVar4 * fVar25 - fVar10 * fVar17;
  fVar40 = fVar10 * fVar17 + fVar4 * fVar25;
  fVar4 = fVar6 * fVar25 + fVar3;
  fVar3 = fVar6 * fVar25 - fVar3;
  fVar38 = 1.0 - (fVar17 * fVar6 + fVar39);
  fVar41 = ((fVar34 * fVar5 + fVar13 * fVar7) - fVar35 * fVar18) * -0.5;
  fVar42 = ((fVar34 * fVar14 + fVar13 * fVar20) - fVar4 * fVar18) * -0.5;
  fVar43 = ((fVar34 * fVar3 + fVar13 * fVar40) - fVar38 * fVar18) * -0.5;
  fVar6 = (fVar32 * fVar35 + (fVar13 * fVar5 - fVar7 * fVar34)) * -0.5;
  fVar10 = (fVar32 * fVar4 + (fVar13 * fVar14 - fVar20 * fVar34)) * -0.5;
  fVar17 = (fVar32 * fVar38 + (fVar13 * fVar3 - fVar40 * fVar34)) * -0.5;
  fVar39 = (fVar35 * fVar13 + (fVar7 * fVar18 - fVar5 * fVar32)) * -0.5;
  fVar25 = (fVar4 * fVar13 + (fVar20 * fVar18 - fVar14 * fVar32)) * -0.5;
  fVar35 = (fVar38 * fVar13 + (fVar40 * fVar18 - fVar3 * fVar32)) * -0.5;
  fVar3 = *(float *)(param_4 + 0x30);
  fVar7 = *(float *)(param_4 + 0x34);
  fVar14 = *(float *)(param_4 + 0x38);
  fVar20 = *(float *)(param_5 + 0x30);
  fVar4 = *(float *)(param_5 + 0x34);
  fVar5 = *(float *)(param_5 + 0x38);
  fVar36 = fVar8 * fVar5 * fVar8 + fVar33 * fVar4 * fVar33 + fVar19 * fVar20 * fVar19 +
           fVar43 * fVar14 * fVar43 + fVar42 * fVar7 * fVar42 + fVar41 * fVar3 * fVar41;
  fVar31 = fVar9 * fVar5 * fVar9 + fVar37 * fVar4 * fVar37 + fVar24 * fVar20 * fVar24 +
           fVar17 * fVar14 * fVar17 + fVar10 * fVar7 * fVar10 + fVar6 * fVar3 * fVar6;
  fVar26 = fVar5 * fVar12 * fVar12 + fVar4 * fVar11 * fVar11 + fVar20 * fVar2 * fVar2 +
           fVar14 * fVar35 * fVar35 + fVar7 * fVar25 * fVar25 + fVar3 * fVar39 * fVar39;
  fVar38 = fVar8 * fVar5 * fVar9 + fVar33 * fVar4 * fVar37 + fVar19 * fVar20 * fVar24 +
           fVar17 * fVar43 * fVar14 + fVar10 * fVar42 * fVar7 + fVar6 * fVar41 * fVar3;
  fVar40 = fVar9 * fVar5 * fVar12 + fVar37 * fVar4 * fVar11 + fVar24 * fVar20 * fVar2 +
           fVar35 * fVar17 * fVar14 + fVar25 * fVar10 * fVar7 + fVar39 * fVar6 * fVar3;
  fVar7 = fVar5 * fVar12 * fVar8 + fVar4 * fVar11 * fVar33 + fVar20 * fVar2 * fVar19 +
          fVar43 * fVar14 * fVar35 + fVar42 * fVar7 * fVar25 + fVar41 * fVar3 * fVar39;
  fVar3 = ABS(fVar36);
  if (ABS(fVar36) <= ABS(fVar38)) {
    fVar3 = ABS(fVar38);
  }
  fVar14 = ABS(fVar31);
  if (ABS(fVar31) <= ABS(fVar40)) {
    fVar14 = ABS(fVar40);
  }
  fVar20 = ABS(fVar26);
  if (ABS(fVar26) <= ABS(fVar7)) {
    fVar20 = ABS(fVar7);
  }
  fVar4 = -*(float *)(param_3 + 0x1c);
  if (fVar3 <= fVar14) {
    fVar3 = fVar14;
  }
  if (fVar3 <= fVar20) {
    fVar3 = fVar20;
  }
  fVar14 = 0.0;
  fVar20 = 0.0;
  if ((fVar3 != 0.0) || (NAN(fVar3))) {
    fVar20 = 1.0 / fVar3;
  }
  fVar32 = fVar32 * fVar4;
  fVar18 = fVar18 * fVar4;
  fVar34 = fVar34 * fVar4;
  fVar13 = fVar13 * fVar4;
  fVar27 = fVar26 * fVar20;
  fVar28 = fVar36 * fVar20;
  fVar29 = fVar31 * fVar20;
  fVar30 = fVar20 * 0.0;
  fVar4 = fVar40 * fVar20;
  fVar5 = fVar7 * fVar20;
  fVar15 = fVar38 * fVar20;
  fVar16 = fVar20 * 0.0;
  fVar3 = fVar15 * fVar4 * fVar5;
  fVar3 = (fVar3 + fVar3 + fVar28 * fVar27 * fVar29) -
          (fVar15 * fVar15 * fVar27 + fVar5 * fVar5 * fVar29 + fVar28 * fVar4 * fVar4);
  if (1.1920929e-07 < ABS(fVar3)) {
    fVar14 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                    0x7f000000U - (int)fVar3);
    fVar14 = (2.0 - fVar3 * fVar14) * fVar14;
    fVar14 = (2.0 - fVar3 * fVar14) * fVar14;
    fVar14 = (2.0 - fVar3 * fVar14) * fVar14;
  }
  fVar20 = fVar20 * fVar14;
  fVar14 = (fVar4 * fVar5 - fVar15 * fVar27) * fVar20;
  fVar22 = (fVar5 * fVar15 - fVar4 * fVar28) * fVar20;
  fVar23 = (fVar15 * fVar4 - fVar5 * fVar29) * fVar20;
  fVar3 = (fVar16 * fVar16 - fVar16 * fVar30) * fVar20 * fVar13;
  fVar21 = 0.0;
  local_104 = 0.0;
  if ((fVar36 != 0.0) || (NAN(fVar36))) {
    local_104 = 1.0 / fVar36;
  }
  if ((fVar31 != 0.0) || (NAN(fVar31))) {
    fVar21 = 1.0 / fVar31;
  }
  fVar31 = 0.0;
  if ((fVar26 != 0.0) || (NAN(fVar26))) {
    fVar31 = 1.0 / fVar26;
  }
  fVar4 = fVar34 * fVar23 + fVar18 * fVar14 + fVar32 * (fVar27 * fVar29 - fVar4 * fVar4) * fVar20;
  fVar5 = fVar22 * fVar34 + (fVar27 * fVar28 - fVar5 * fVar5) * fVar20 * fVar18 + fVar32 * fVar14;
  fVar14 = fVar23 * fVar32 + (fVar29 * fVar28 - fVar15 * fVar15) * fVar20 * fVar34 + fVar18 * fVar22
  ;
  fVar3 = (fVar30 * fVar30 - fVar16 * fVar16) * fVar20 * fVar13 + fVar3 + fVar3;
  iVar1 = 4;
  do {
    fVar20 = (fVar32 - (fVar5 * fVar38 + fVar7 * fVar14)) * local_104;
    fVar26 = (fVar18 - (fVar14 * fVar40 + fVar38 * fVar4)) * fVar21;
    fVar14 = (fVar34 - (fVar7 * fVar4 + fVar40 * fVar5)) * fVar31;
    fVar3 = (fVar13 - (fVar3 * 0.0 + fVar3 * 0.0)) * 0.0;
    if ((float)local_48 <= fVar20) {
      fVar20 = (float)local_48;
    }
    if (local_48._4_4_ <= fVar26) {
      fVar26 = local_48._4_4_;
    }
    if ((float)uStack_40 <= fVar14) {
      fVar14 = (float)uStack_40;
    }
    if (uStack_40._4_4_ <= fVar3) {
      fVar3 = uStack_40._4_4_;
    }
    fVar4 = fVar20;
    if (fVar20 <= -(float)local_48) {
      fVar4 = -(float)local_48;
    }
    fVar5 = fVar26;
    if (fVar26 <= -local_48._4_4_) {
      fVar5 = -local_48._4_4_;
    }
    if (fVar14 <= -(float)uStack_40) {
      fVar14 = -(float)uStack_40;
    }
    if (fVar3 <= uStack_40._4_4_) {
      fVar3 = uStack_40._4_4_;
    }
    iVar1 = iVar1 + -1;
  } while (0 < iVar1);
  fVar3 = *(float *)param_6;
  fVar7 = *(float *)(param_6 + 4);
  fVar20 = *(float *)(param_6 + 8);
  fVar32 = *(float *)(param_5 + 0x30);
  fVar13 = *(float *)(param_5 + 0x34);
  fVar18 = *(float *)(param_5 + 0x38);
  fVar38 = *(float *)(param_5 + 0x3c);
  *(float *)(param_4 + 0x20) =
       *(float *)(param_4 + 0x30) * (fVar39 * fVar14 + fVar6 * fVar5 + fVar41 * fVar4) +
       *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) =
       *(float *)(param_4 + 0x34) * (fVar25 * fVar14 + fVar10 * fVar5 + fVar42 * fVar4) +
       *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) =
       *(float *)(param_4 + 0x38) * (fVar35 * fVar14 + fVar17 * fVar5 + fVar43 * fVar4) +
       *(float *)(param_4 + 0x28);
  *(float *)(param_4 + 0x2c) =
       *(float *)(param_4 + 0x3c) * (fVar14 * -0.0 + fVar5 * -0.0 + fVar4 * -0.0) +
       *(float *)(param_4 + 0x2c);
  *(float *)(param_5 + 0x20) =
       *(float *)(param_5 + 0x20) + fVar32 * (fVar2 * fVar14 + fVar24 * fVar5 + fVar19 * fVar4);
  *(float *)(param_5 + 0x24) =
       *(float *)(param_5 + 0x24) + fVar13 * (fVar11 * fVar14 + fVar37 * fVar5 + fVar33 * fVar4);
  *(float *)(param_5 + 0x28) =
       *(float *)(param_5 + 0x28) + fVar18 * (fVar12 * fVar14 + fVar9 * fVar5 + fVar8 * fVar4);
  *(float *)(param_5 + 0x2c) =
       *(float *)(param_5 + 0x2c) + fVar38 * (fVar14 * 0.0 + fVar5 * 0.0 + fVar4 * 0.0);
  *(float *)param_6 = fVar4 + fVar3;
  *(float *)(param_6 + 4) = fVar5 + fVar7;
  *(float *)(param_6 + 8) = fVar14 + fVar20;
  return;
}

