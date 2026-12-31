// hkLs_toiCheckValidityOfConstraints(hkpConstraintSolverResources&, hkpProcessCollisionInput&, hkArray<hkpConstraintSchemaInfo, hkContainerHeapAllocator>&, int&, hkpConstraintInstance::ConstraintPriority, hkFixedArray<unsigned char>&, hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkArray<hkpEntity*, hkContainerHeapAllocator>&)  Linux 0x124e3c0

/* hkLs_toiCheckValidityOfConstraints(hkpConstraintSolverResources&, hkpProcessCollisionInput&,
   hkArray<hkpConstraintSchemaInfo, hkContainerHeapAllocator>&, int&,
   hkpConstraintInstance::ConstraintPriority, hkFixedArray<unsigned char>&, hkArray<hkpEntity*,
   hkContainerHeapAllocator> const&, hkArray<hkpEntity*, hkContainerHeapAllocator>&) */

void hkLs_toiCheckValidityOfConstraints
               (long *param_1,hkpProcessCollisionInput *param_2,long *param_3,int *param_4,
               int param_5,long *param_6,long *param_7,long *param_8)

{
  long *plVar1;
  undefined4 uVar2;
  hkLifoAllocator *phVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  int iVar7;
  undefined8 *extraout_RAX;
  long lVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  hkpConstraintSchemaInfo *phVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *in_FS_OFFSET;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_438 [258];
  
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar14 = (int)param_7[1] * 0x20 + 0x7fU & 0xffffff80;
  puVar17 = *(undefined8 **)(phVar3 + 0x18);
  if ((*(int *)(phVar3 + 0x10) < (int)uVar14) ||
     (*(ulong *)(phVar3 + 0x20) < (ulong)((long)(int)uVar14 + (long)puVar17))) {
    hkLifoAllocator::allocateFromNewSlab(phVar3,uVar14);
    puVar17 = extraout_RAX;
  }
  else {
    *(long *)(phVar3 + 0x18) = (long)(int)uVar14 + (long)puVar17;
  }
  if (0 < (int)param_7[1]) {
    lVar16 = 0;
    iVar15 = 0;
    puVar12 = puVar17;
    do {
      iVar15 = iVar15 + 1;
      lVar11 = *(long *)(*param_7 + lVar16);
      lVar16 = lVar16 + 8;
      lVar8 = (ulong)*(uint *)(lVar11 + 0xf0) + param_1[3];
      uVar4 = *(undefined8 *)(lVar8 + 0x18);
      *puVar12 = *(undefined8 *)(lVar8 + 0x10);
      puVar12[1] = uVar4;
      uVar4 = *(undefined8 *)(lVar8 + 0x28);
      puVar12[2] = *(undefined8 *)(lVar8 + 0x20);
      puVar12[3] = uVar4;
      fVar18 = *(float *)(lVar11 + 0x1c0) - *(float *)(lVar11 + 0x1b0);
      fVar19 = *(float *)(lVar11 + 0x1c4) - *(float *)(lVar11 + 0x1b4);
      fVar20 = *(float *)(lVar11 + 0x1c8) - *(float *)(lVar11 + 0x1b8);
      fVar21 = *(float *)(lVar11 + 0x1cc) - *(float *)(lVar11 + 0x1bc);
      *(float *)(lVar8 + 0x10) = fVar18;
      *(float *)(lVar8 + 0x14) = fVar19;
      *(float *)(lVar8 + 0x18) = fVar20;
      *(float *)(lVar8 + 0x1c) = fVar21;
      fVar6 = *(float *)(lVar11 + 0x1cc);
      *(float *)(lVar8 + 0x10) = fVar18 * fVar6;
      *(float *)(lVar8 + 0x14) = fVar19 * fVar6;
      *(float *)(lVar8 + 0x18) = fVar20 * fVar6;
      *(float *)(lVar8 + 0x1c) = fVar21 * fVar6;
      fVar18 = *(float *)(lVar11 + 0x204);
      fVar19 = *(float *)(lVar11 + 0x208);
      fVar20 = *(float *)(lVar11 + 0x20c);
      *(float *)(lVar8 + 0x20) = fVar6 * *(float *)(lVar11 + 0x200);
      *(float *)(lVar8 + 0x24) = fVar6 * fVar18;
      *(float *)(lVar8 + 0x28) = fVar6 * fVar19;
      *(float *)(lVar8 + 0x2c) = fVar6 * fVar20;
      puVar12 = puVar12 + 4;
    } while (iVar15 < (int)param_7[1]);
  }
  iVar15 = *param_4;
  if (iVar15 < (int)param_3[1]) {
    lVar16 = (long)iVar15 * 0x18;
    do {
      while( true ) {
        phVar13 = (hkpConstraintSchemaInfo *)(*param_3 + lVar16);
        if (param_5 <= (int)(uint)*(byte *)(*(long *)phVar13 + 0x38)) break;
LAB_0124e53a:
        iVar15 = iVar15 + 1;
        lVar16 = lVar16 + 0x18;
        if ((int)param_3[1] <= iVar15) goto LAB_0124e69a;
      }
      lVar11 = *(long *)(*(long *)phVar13 + 0x60);
      lVar11 = *(long *)(lVar11 + 8 +
                        (ulong)(*(char *)(*param_6 +
                                         (ulong)*(ushort *)(*(long *)(lVar11 + 8) + 0xf4)) == '\x10'
                               ) * 8);
      if ((*(byte *)(*param_6 + (ulong)*(ushort *)(lVar11 + 0xf4)) & 4) != 0) {
        iVar7 = *param_4;
        *param_4 = iVar7 + 1;
        puVar12 = (undefined8 *)(*param_3 + (long)iVar7 * 0x18);
        uVar4 = *puVar12;
        *puVar12 = *(undefined8 *)phVar13;
        uVar5 = puVar12[1];
        uVar2 = *(undefined4 *)(puVar12 + 2);
        puVar12[1] = *(undefined8 *)(phVar13 + 8);
        puVar12[2] = *(undefined8 *)(phVar13 + 0x10);
        *(undefined8 *)phVar13 = uVar4;
        *(undefined8 *)(phVar13 + 8) = uVar5;
        *(undefined4 *)(phVar13 + 0x10) = uVar2;
        goto LAB_0124e53a;
      }
      iVar7 = hkSolveGetToiViolatingConstraintVelocity
                        (param_1[1],*(char **)(phVar13 + 8),param_1[3],0x100,local_438);
      iVar7 = hkLs_areVelocitiesOk(*(float *)(*param_1 + 8),phVar13,local_438,iVar7,param_2);
      if (iVar7 == -1) goto LAB_0124e53a;
      pbVar9 = (byte *)((ulong)*(ushort *)(lVar11 + 0xf4) + *param_6);
      *pbVar9 = *pbVar9 | 4;
      uVar14 = *(uint *)(param_8 + 1);
      if (uVar14 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_8,8)
        ;
        uVar14 = *(uint *)(param_8 + 1);
      }
      iVar15 = iVar15 + 1;
      *(long *)(*param_8 + (long)(int)uVar14 * 8) = lVar11;
      *(int *)(param_8 + 1) = (int)param_8[1] + 1;
      iVar7 = *param_4;
      lVar11 = *param_3;
      *param_4 = iVar7 + 1;
      puVar10 = (undefined8 *)(lVar11 + lVar16);
      lVar16 = lVar16 + 0x18;
      puVar12 = (undefined8 *)(*param_3 + (long)iVar7 * 0x18);
      uVar4 = *puVar12;
      *puVar12 = *puVar10;
      uVar5 = puVar12[1];
      uVar2 = *(undefined4 *)(puVar12 + 2);
      puVar12[1] = puVar10[1];
      puVar12[2] = puVar10[2];
      *puVar10 = uVar4;
      puVar10[1] = uVar5;
      *(undefined4 *)(puVar10 + 2) = uVar2;
    } while (iVar15 < (int)param_3[1]);
  }
LAB_0124e69a:
  iVar15 = (int)param_7[1];
  if (0 < iVar15) {
    lVar16 = 0;
    iVar7 = 0;
    puVar12 = puVar17;
    do {
      iVar7 = iVar7 + 1;
      uVar4 = puVar12[1];
      plVar1 = (long *)(*param_7 + lVar16);
      lVar16 = lVar16 + 8;
      lVar11 = (ulong)*(uint *)(*plVar1 + 0xf0) + param_1[3];
      *(undefined8 *)(lVar11 + 0x10) = *puVar12;
      *(undefined8 *)(lVar11 + 0x18) = uVar4;
      uVar4 = puVar12[3];
      *(undefined8 *)(lVar11 + 0x20) = puVar12[2];
      *(undefined8 *)(lVar11 + 0x28) = uVar4;
      iVar15 = (int)param_7[1];
      puVar12 = puVar12 + 4;
    } while (iVar7 < iVar15);
  }
  uVar14 = iVar15 * 0x20 + 0x7fU & 0xffffff80;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar3 + 0x10) < (int)uVar14) ||
      (*(long *)(phVar3 + 0x18) != (long)(int)uVar14 + (long)puVar17)) ||
     (puVar17 == *(undefined8 **)(phVar3 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar3,puVar17,uVar14);
  }
  else {
    *(undefined8 **)(phVar3 + 0x18) = puVar17;
  }
  return;
}

