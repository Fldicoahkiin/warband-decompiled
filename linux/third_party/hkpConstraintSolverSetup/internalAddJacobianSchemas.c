// hkpConstraintSolverSetup::internalAddJacobianSchemas(hkpConstraintSolverResources&, hkpConstraintInstance**, int, hkArray<hkpConstraintSchemaInfo, hkContainerHeapAllocator>&)  Linux 0x12872b0

/* hkpConstraintSolverSetup::internalAddJacobianSchemas(hkpConstraintSolverResources&,
   hkpConstraintInstance**, int, hkArray<hkpConstraintSchemaInfo, hkContainerHeapAllocator>&) */

void hkpConstraintSolverSetup::internalAddJacobianSchemas
               (hkpConstraintSolverResources *param_1,hkpConstraintInstance **param_2,int param_3,
               hkArray *param_4)

{
  hkpConstraintInstance **pphVar1;
  long *plVar2;
  float *pfVar3;
  float fVar4;
  hkpConstraintQueryIn *phVar5;
  hkpConstraintInstance *phVar6;
  hkpConstraintAtom *phVar7;
  undefined8 uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  uint uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int local_78 [4];
  float local_68 [4];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  pphVar1 = param_2 + param_3;
  phVar5 = *(hkpConstraintQueryIn **)(param_1 + 0x10);
  for (; param_2 < pphVar1; param_2 = param_2 + 1) {
    phVar6 = *param_2;
    uVar10 = (ulong)(byte)param_1[(ulong)(byte)phVar6[0x38] + 0xa0];
    lVar19 = *(long *)(phVar6 + 0x60);
    lVar12 = *(long *)(lVar19 + 8);
    lVar15 = *(long *)(lVar19 + 0x10);
    lVar17 = (ulong)*(uint *)(lVar12 + 0xf0) + *(long *)(param_1 + 0x18);
    lVar16 = (ulong)*(uint *)(lVar15 + 0xf0) + *(long *)(param_1 + 0x18);
    *(long *)(phVar5 + 0x30) = lVar17;
    *(long *)(phVar5 + 0x38) = lVar16;
    lVar18 = *(long *)(param_1 + 0x30);
    puVar11 = (undefined8 *)((ulong)(*(uint *)(*(long *)(lVar19 + 8) + 0xf0) >> 7) * 0x30 + lVar18);
    uVar13 = *(uint *)(*(long *)(lVar19 + 0x10) + 0xf0);
    *(undefined1 *)(lVar17 + 1) = 0;
    *(undefined1 *)(lVar16 + 1) = 0;
    uVar8 = puVar11[1];
    *(undefined8 *)(lVar17 + 0x40) = *puVar11;
    *(undefined8 *)(lVar17 + 0x48) = uVar8;
    uVar8 = puVar11[3];
    *(undefined8 *)(lVar17 + 0x50) = puVar11[2];
    *(undefined8 *)(lVar17 + 0x58) = uVar8;
    puVar14 = (undefined8 *)((ulong)(uVar13 >> 7) * 0x30 + lVar18);
    uVar8 = puVar11[5];
    *(undefined8 *)(lVar17 + 0x60) = puVar11[4];
    *(undefined8 *)(lVar17 + 0x68) = uVar8;
    uVar8 = puVar14[1];
    *(undefined8 *)(lVar16 + 0x40) = *puVar14;
    *(undefined8 *)(lVar16 + 0x48) = uVar8;
    uVar8 = puVar14[3];
    *(undefined8 *)(lVar16 + 0x50) = puVar14[2];
    *(undefined8 *)(lVar16 + 0x58) = uVar8;
    uVar8 = puVar14[5];
    *(undefined8 *)(lVar16 + 0x60) = puVar14[4];
    *(undefined8 *)(lVar16 + 0x68) = uVar8;
    *(long *)(phVar5 + 0x40) = lVar12 + 0x170;
    *(long *)(phVar5 + 0x48) = lVar15 + 0x170;
    *(hkpConstraintInstance **)(phVar5 + 0x70) = phVar6;
    local_50 = *(undefined8 *)(*(long *)(phVar6 + 0x60) + 0x38);
    *(uint *)(phVar5 + 0x80) = *(uint *)(*(long *)(lVar19 + 8) + 0xf0) >> 7 & 0xffff;
    *(uint *)(phVar5 + 0x84) = *(uint *)(*(long *)(lVar19 + 0x10) + 0xf0) >> 7 & 0xffff;
    uVar13 = *(uint *)(param_4 + 8);
    local_48 = local_50;
    if (uVar13 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,0x18);
      uVar13 = *(uint *)(param_4 + 8);
    }
    *(uint *)(param_4 + 8) = uVar13 + 1;
    plVar2 = (long *)(*(long *)param_4 + (long)(int)uVar13 * 0x18);
    *plVar2 = (long)phVar6;
    plVar2[1] = *(long *)(param_1 + uVar10 * 0x20 + 0x50);
    fVar23 = *(float *)(*(long *)(lVar19 + 8) + 0x88);
    fVar24 = *(float *)(*(long *)(lVar19 + 0x10) + 0x88);
    if (fVar24 <= fVar23) {
      fVar23 = fVar24;
    }
    *(float *)(plVar2 + 2) = fVar23;
    local_58 = *(undefined8 *)(param_1 + uVar10 * 0x20 + 0x50);
    iVar9 = (**(code **)(**(long **)(phVar6 + 0x18) + 0x28))();
    if (iVar9 == 0xb) {
      hkSimpleContactConstraintData_fireCallbacks
                (*(long *)(phVar6 + 0x18),phVar5,*(undefined8 *)(*(long *)(phVar6 + 0x18) + 0x40),1)
      ;
    }
    lVar19 = *(long *)(phVar6 + 0x60);
    if ((*(byte *)(lVar19 + 0x22) & 4) != 0) {
      (**(code **)(**(long **)(phVar6 + 0x18) + 0xd0))(*(long **)(phVar6 + 0x18),phVar5,&local_58);
      lVar19 = *(long *)(phVar6 + 0x60);
    }
    phVar7 = *(hkpConstraintAtom **)(lVar19 + 0x18);
    if (*(short *)phVar7 == 0x1e) {
      hkSimpleContactConstraintDataBuildJacobian(phVar7,phVar5,1);
    }
    else {
      hkSolverBuildJacobianFromAtomsNotContact
                (phVar7,(uint)*(ushort *)(lVar19 + 0x20),phVar5,(hkpConstraintQueryOut *)&local_58);
    }
    *(undefined8 *)(param_1 + uVar10 * 0x20 + 0x50) = local_58;
    *(ulong *)(param_1 + 0xb8) =
         *(long *)(param_1 + 0xb8) + (ulong)*(uint *)(*(long *)(phVar6 + 0x60) + 0x2c) * 4;
    *(undefined1 *)(lVar17 + 1) = 1;
    fVar23 = *(float *)(lVar17 + 0x54);
    fVar24 = *(float *)(lVar17 + 0x40);
    fVar4 = *(float *)(lVar17 + 0x68);
    fVar22 = fVar23 + fVar24 + fVar4;
    if (fVar22 <= 0.0) {
      lVar19 = lVar17 + 0x40;
      local_78[0] = 1;
      local_78[1] = 2;
      local_78[2] = 0;
      uVar10 = (ulong)(fVar24 < fVar23);
      lVar12 = (ulong)(fVar24 < fVar23) * 0x10;
      pfVar3 = (float *)(lVar19 + uVar10 * 4 + lVar12);
      if (*pfVar3 <= fVar4 && fVar4 != *pfVar3) {
        lVar21 = 0x10;
        lVar20 = 0;
        lVar12 = 0x20;
        uVar10 = 2;
        lVar15 = 0;
        lVar18 = 1;
      }
      else {
        lVar15 = (long)local_78[uVar10];
        lVar18 = (long)local_78[lVar15];
        lVar20 = lVar15 << 4;
        lVar21 = lVar18 << 4;
      }
      lVar12 = lVar12 + lVar19;
      lVar20 = lVar20 + lVar19;
      lVar19 = lVar19 + lVar21;
      fVar23 = SQRT(((*(float *)(lVar12 + uVar10 * 4) + 1.0) - *(float *)(lVar20 + lVar15 * 4)) -
                    *(float *)(lVar19 + lVar18 * 4));
      fVar24 = 0.5 / fVar23;
      local_68[uVar10] = fVar23 * 0.5;
      local_68[3] = (*(float *)(lVar20 + lVar18 * 4) - *(float *)(lVar19 + lVar15 * 4)) * fVar24;
      local_68[lVar15] =
           (*(float *)(lVar20 + uVar10 * 4) + *(float *)(lVar12 + lVar15 * 4)) * fVar24;
      local_68[lVar18] =
           (*(float *)(lVar19 + uVar10 * 4) + *(float *)(lVar12 + lVar18 * 4)) * fVar24;
    }
    else {
      fVar23 = SQRT(fVar22 + 1.0);
      fVar24 = 0.5 / fVar23;
      local_68[0] = (*(float *)(lVar17 + 0x58) - *(float *)(lVar17 + 100)) * fVar24;
      local_68[1] = (*(float *)(lVar17 + 0x60) - *(float *)(lVar17 + 0x48)) * fVar24;
      local_68[3] = fVar23 * 0.5;
      local_68[2] = (*(float *)(lVar17 + 0x44) - *(float *)(lVar17 + 0x50)) * fVar24;
    }
    *(ulong *)(lVar17 + 0x60) = CONCAT44(local_68[1],local_68[0]);
    *(ulong *)(lVar17 + 0x68) = CONCAT44(local_68[3],local_68[2]);
    *(undefined8 *)(lVar17 + 0x40) = 0;
    *(undefined8 *)(lVar17 + 0x48) = 0;
    *(undefined8 *)(lVar17 + 0x50) = 0;
    *(undefined8 *)(lVar17 + 0x58) = 0;
    fVar23 = *(float *)(lVar16 + 0x54);
    *(undefined1 *)(lVar16 + 1) = 1;
    fVar24 = *(float *)(lVar16 + 0x40);
    fVar4 = *(float *)(lVar16 + 0x68);
    fVar22 = fVar23 + fVar24 + fVar4;
    if (fVar22 <= 0.0) {
      lVar19 = lVar16 + 0x40;
      local_78[0] = 1;
      local_78[1] = 2;
      local_78[2] = 0;
      uVar10 = (ulong)(fVar24 < fVar23);
      lVar12 = (ulong)(fVar24 < fVar23) * 0x10;
      pfVar3 = (float *)(lVar19 + uVar10 * 4 + lVar12);
      if (*pfVar3 <= fVar4 && fVar4 != *pfVar3) {
        lVar18 = 0x10;
        lVar20 = 0;
        lVar12 = 0x20;
        uVar10 = 2;
        lVar15 = 0;
        lVar17 = 1;
      }
      else {
        lVar15 = (long)local_78[uVar10];
        lVar17 = (long)local_78[lVar15];
        lVar20 = lVar15 << 4;
        lVar18 = lVar17 << 4;
      }
      lVar12 = lVar12 + lVar19;
      lVar20 = lVar20 + lVar19;
      lVar19 = lVar19 + lVar18;
      fVar23 = SQRT(((*(float *)(lVar12 + uVar10 * 4) + 1.0) - *(float *)(lVar19 + lVar17 * 4)) -
                    *(float *)(lVar20 + lVar15 * 4));
      fVar24 = 0.5 / fVar23;
      local_68[uVar10] = fVar23 * 0.5;
      local_68[3] = (*(float *)(lVar20 + lVar17 * 4) - *(float *)(lVar19 + lVar15 * 4)) * fVar24;
      local_68[lVar15] =
           (*(float *)(lVar20 + uVar10 * 4) + *(float *)(lVar12 + lVar15 * 4)) * fVar24;
      local_68[lVar17] =
           (*(float *)(lVar19 + uVar10 * 4) + *(float *)(lVar12 + lVar17 * 4)) * fVar24;
    }
    else {
      local_68[3] = SQRT(fVar22 + 1.0);
      local_68[2] = 0.5 / local_68[3];
      local_68[3] = local_68[3] * 0.5;
      local_68[0] = (*(float *)(lVar16 + 0x58) - *(float *)(lVar16 + 100)) * local_68[2];
      local_68[1] = (*(float *)(lVar16 + 0x60) - *(float *)(lVar16 + 0x48)) * local_68[2];
      local_68[2] = (*(float *)(lVar16 + 0x44) - *(float *)(lVar16 + 0x50)) * local_68[2];
    }
    *(ulong *)(lVar16 + 0x60) = CONCAT44(local_68[1],local_68[0]);
    *(ulong *)(lVar16 + 0x68) = CONCAT44(local_68[3],local_68[2]);
    *(undefined8 *)(lVar16 + 0x40) = 0;
    *(undefined8 *)(lVar16 + 0x48) = 0;
    *(undefined8 *)(lVar16 + 0x50) = 0;
    *(undefined8 *)(lVar16 + 0x58) = 0;
  }
  **(undefined4 **)(param_1 + 0x50) = 0;
  **(undefined4 **)(param_1 + 0x70) = 0;
  **(undefined4 **)(param_1 + 0x90) = 0;
  return;
}

