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
  undefined8 *puVar8;
  long lVar9;
  byte *pbVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  hkpConstraintSchemaInfo *phVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  undefined8 *in_FS_OFFSET;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_438 [258];
  
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar15 = (int)param_7[1] * 0x20 + 0x7fU & 0xffffff80;
  puVar8 = *(undefined8 **)(phVar3 + 0x18);
  if ((*(int *)(phVar3 + 0x10) < (int)uVar15) ||
     (*(ulong *)(phVar3 + 0x20) < (ulong)((long)(int)uVar15 + (long)puVar8))) {
    puVar8 = (undefined8 *)hkLifoAllocator::allocateFromNewSlab(phVar3,uVar15);
  }
  else {
    *(long *)(phVar3 + 0x18) = (long)(int)uVar15 + (long)puVar8;
  }
  if (0 < (int)param_7[1]) {
    lVar17 = 0;
    iVar16 = 0;
    puVar13 = puVar8;
    do {
      iVar16 = iVar16 + 1;
      lVar12 = *(long *)(*param_7 + lVar17);
      lVar17 = lVar17 + 8;
      lVar9 = (ulong)*(uint *)(lVar12 + 0xf0) + param_1[3];
      uVar4 = *(undefined8 *)(lVar9 + 0x18);
      *puVar13 = *(undefined8 *)(lVar9 + 0x10);
      puVar13[1] = uVar4;
      uVar4 = *(undefined8 *)(lVar9 + 0x28);
      puVar13[2] = *(undefined8 *)(lVar9 + 0x20);
      puVar13[3] = uVar4;
      fVar18 = *(float *)(lVar12 + 0x1c0) - *(float *)(lVar12 + 0x1b0);
      fVar19 = *(float *)(lVar12 + 0x1c4) - *(float *)(lVar12 + 0x1b4);
      fVar20 = *(float *)(lVar12 + 0x1c8) - *(float *)(lVar12 + 0x1b8);
      fVar21 = *(float *)(lVar12 + 0x1cc) - *(float *)(lVar12 + 0x1bc);
      *(float *)(lVar9 + 0x10) = fVar18;
      *(float *)(lVar9 + 0x14) = fVar19;
      *(float *)(lVar9 + 0x18) = fVar20;
      *(float *)(lVar9 + 0x1c) = fVar21;
      fVar6 = *(float *)(lVar12 + 0x1cc);
      *(float *)(lVar9 + 0x10) = fVar18 * fVar6;
      *(float *)(lVar9 + 0x14) = fVar19 * fVar6;
      *(float *)(lVar9 + 0x18) = fVar20 * fVar6;
      *(float *)(lVar9 + 0x1c) = fVar21 * fVar6;
      fVar18 = *(float *)(lVar12 + 0x204);
      fVar19 = *(float *)(lVar12 + 0x208);
      fVar20 = *(float *)(lVar12 + 0x20c);
      *(float *)(lVar9 + 0x20) = fVar6 * *(float *)(lVar12 + 0x200);
      *(float *)(lVar9 + 0x24) = fVar6 * fVar18;
      *(float *)(lVar9 + 0x28) = fVar6 * fVar19;
      *(float *)(lVar9 + 0x2c) = fVar6 * fVar20;
      puVar13 = puVar13 + 4;
    } while (iVar16 < (int)param_7[1]);
  }
  iVar16 = *param_4;
  if (iVar16 < (int)param_3[1]) {
    lVar17 = (long)iVar16 * 0x18;
    do {
      while( true ) {
        phVar14 = (hkpConstraintSchemaInfo *)(*param_3 + lVar17);
        if (param_5 <= (int)(uint)*(byte *)(*(long *)phVar14 + 0x38)) break;
LAB_0124e53a:
        iVar16 = iVar16 + 1;
        lVar17 = lVar17 + 0x18;
        if ((int)param_3[1] <= iVar16) goto LAB_0124e69a;
      }
      lVar12 = *(long *)(*(long *)phVar14 + 0x60);
      lVar12 = *(long *)(lVar12 + 8 +
                        (ulong)(*(char *)(*param_6 +
                                         (ulong)*(ushort *)(*(long *)(lVar12 + 8) + 0xf4)) == '\x10'
                               ) * 8);
      if ((*(byte *)(*param_6 + (ulong)*(ushort *)(lVar12 + 0xf4)) & 4) != 0) {
        iVar7 = *param_4;
        *param_4 = iVar7 + 1;
        puVar13 = (undefined8 *)(*param_3 + (long)iVar7 * 0x18);
        uVar4 = *puVar13;
        *puVar13 = *(undefined8 *)phVar14;
        uVar5 = puVar13[1];
        uVar2 = *(undefined4 *)(puVar13 + 2);
        puVar13[1] = *(undefined8 *)(phVar14 + 8);
        puVar13[2] = *(undefined8 *)(phVar14 + 0x10);
        *(undefined8 *)phVar14 = uVar4;
        *(undefined8 *)(phVar14 + 8) = uVar5;
        *(undefined4 *)(phVar14 + 0x10) = uVar2;
        goto LAB_0124e53a;
      }
      iVar7 = hkSolveGetToiViolatingConstraintVelocity
                        (param_1[1],*(undefined8 *)(phVar14 + 8),param_1[3],0x100,local_438);
      iVar7 = hkLs_areVelocitiesOk(*(float *)(*param_1 + 8),phVar14,local_438,iVar7,param_2);
      if (iVar7 == -1) goto LAB_0124e53a;
      pbVar10 = (byte *)((ulong)*(ushort *)(lVar12 + 0xf4) + *param_6);
      *pbVar10 = *pbVar10 | 4;
      uVar15 = *(uint *)(param_8 + 1);
      if (uVar15 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_8,8)
        ;
        uVar15 = *(uint *)(param_8 + 1);
      }
      iVar16 = iVar16 + 1;
      *(long *)(*param_8 + (long)(int)uVar15 * 8) = lVar12;
      *(int *)(param_8 + 1) = (int)param_8[1] + 1;
      iVar7 = *param_4;
      lVar12 = *param_3;
      *param_4 = iVar7 + 1;
      puVar11 = (undefined8 *)(lVar12 + lVar17);
      lVar17 = lVar17 + 0x18;
      puVar13 = (undefined8 *)(*param_3 + (long)iVar7 * 0x18);
      uVar4 = *puVar13;
      *puVar13 = *puVar11;
      uVar5 = puVar13[1];
      uVar2 = *(undefined4 *)(puVar13 + 2);
      puVar13[1] = puVar11[1];
      puVar13[2] = puVar11[2];
      *puVar11 = uVar4;
      puVar11[1] = uVar5;
      *(undefined4 *)(puVar11 + 2) = uVar2;
    } while (iVar16 < (int)param_3[1]);
  }
LAB_0124e69a:
  iVar16 = (int)param_7[1];
  if (0 < iVar16) {
    lVar17 = 0;
    iVar7 = 0;
    puVar13 = puVar8;
    do {
      iVar7 = iVar7 + 1;
      uVar4 = puVar13[1];
      plVar1 = (long *)(*param_7 + lVar17);
      lVar17 = lVar17 + 8;
      lVar12 = (ulong)*(uint *)(*plVar1 + 0xf0) + param_1[3];
      *(undefined8 *)(lVar12 + 0x10) = *puVar13;
      *(undefined8 *)(lVar12 + 0x18) = uVar4;
      uVar4 = puVar13[3];
      *(undefined8 *)(lVar12 + 0x20) = puVar13[2];
      *(undefined8 *)(lVar12 + 0x28) = uVar4;
      iVar16 = (int)param_7[1];
      puVar13 = puVar13 + 4;
    } while (iVar7 < iVar16);
  }
  uVar15 = iVar16 * 0x20 + 0x7fU & 0xffffff80;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar3 + 0x10) < (int)uVar15) ||
      (*(long *)(phVar3 + 0x18) != (long)(int)uVar15 + (long)puVar8)) ||
     (puVar8 == *(undefined8 **)(phVar3 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar3,puVar8,uVar15);
  }
  else {
    *(undefined8 **)(phVar3 + 0x18) = puVar8;
  }
  return;
}

