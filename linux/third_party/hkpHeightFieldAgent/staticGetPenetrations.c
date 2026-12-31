// hkpHeightFieldAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x1206bd0

/* hkpHeightFieldAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdBodyPairCollector&) */

void hkpHeightFieldAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  long lVar12;
  float *pfVar13;
  void *pvVar14;
  int iVar15;
  float *pfVar16;
  void *pvVar17;
  hkLifoAllocator *phVar18;
  uint uVar19;
  int iVar20;
  undefined8 *in_FS_OFFSET;
  void *local_88;
  int local_80;
  undefined4 local_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  
  lVar10 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar10 + 8);
  if (puVar1 < *(undefined8 **)(lVar10 + 0x18)) {
    *puVar1 = "LtHeightField";
    puVar1[2] = "StGetSpheres";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar10 + 8) = puVar1 + 3;
  }
  plVar2 = *(long **)param_2;
  plVar3 = *(long **)param_1;
  hkTransformf::setMulInverseMul
            ((hkTransformf *)&local_78,*(hkTransformf **)(param_2 + 0x10),
             *(hkTransformf **)(param_1 + 0x10));
  iVar9 = (**(code **)(*plVar3 + 0x68))(plVar3);
  phVar18 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar19 = iVar9 * 0x10 + 0x7fU & 0xffffff80;
  lVar10 = (long)(int)uVar19;
  pvVar11 = *(void **)(phVar18 + 0x18);
  if ((*(int *)(phVar18 + 0x10) < (int)uVar19) ||
     (*(ulong *)(phVar18 + 0x20) < (ulong)(lVar10 + (long)pvVar11))) {
    pvVar11 = (void *)hkLifoAllocator::allocateFromNewSlab(phVar18,uVar19);
  }
  else {
    *(long *)(phVar18 + 0x18) = lVar10 + (long)pvVar11;
  }
  lVar12 = (**(code **)(*plVar3 + 0x70))(plVar3,pvVar11);
  iVar20 = iVar9 + -1;
  pfVar13 = (float *)(lVar12 + (long)iVar20 * 0x10);
  pfVar16 = (float *)((long)iVar20 * 0x10 + (long)pvVar11);
  iVar15 = iVar20;
  do {
    fVar5 = *pfVar13;
    fVar6 = pfVar13[1];
    fVar7 = pfVar13[2];
    fVar8 = pfVar13[3];
    pfVar13 = pfVar13 + -4;
    *pfVar16 = fVar5 * local_78 + fVar6 * local_68 + fVar7 * local_58 + local_48;
    pfVar16[1] = fVar5 * fStack_74 + fVar6 * fStack_64 + fVar7 * fStack_54 + fStack_44;
    pfVar16[2] = fVar5 * fStack_70 + fVar6 * fStack_60 + fVar7 * fStack_50 + fStack_40;
    pfVar16[3] = fVar8;
    pfVar16 = pfVar16 + -4;
    iVar15 = iVar15 + -1;
  } while (-1 < iVar15);
  lVar12 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar12 + 8);
  if (puVar1 < *(undefined8 **)(lVar12 + 0x18)) {
    *puVar1 = "StCollide";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar12 + 8) = puVar1 + 2;
  }
  phVar18 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar14 = *(void **)(phVar18 + 0x18);
  if ((*(int *)(phVar18 + 0x10) < (int)uVar19) ||
     (*(ulong *)(phVar18 + 0x20) < (ulong)(lVar10 + (long)pvVar14))) {
    pvVar14 = (void *)hkLifoAllocator::allocateFromNewSlab(phVar18,uVar19);
  }
  else {
    *(long *)(phVar18 + 0x18) = lVar10 + (long)pvVar14;
  }
  local_7c = *(undefined4 *)(param_3 + 0x10);
  local_88 = pvVar11;
  local_80 = iVar9;
  (**(code **)(*plVar2 + 0x98))(plVar2,&local_88,pvVar14);
  lVar12 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar12 + 8);
  if (puVar1 < *(undefined8 **)(lVar12 + 0x18)) {
    *puVar1 = "StExamine";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar12 + 8) = puVar1 + 2;
  }
  if (-1 < iVar20) {
    if (0.0 < *(float *)((long)pvVar14 + 0xc) || *(float *)((long)pvVar14 + 0xc) == 0.0) {
      pvVar17 = pvVar14;
      do {
        iVar20 = iVar20 + -1;
        if (iVar20 == -1) goto LAB_01206e40;
        pfVar13 = (float *)((long)pvVar17 + 0x1c);
        pvVar17 = (void *)((long)pvVar17 + 0x10);
      } while (0.0 < *pfVar13 || *pfVar13 == 0.0);
    }
    (**(code **)(*(long *)param_4 + 0x10))(param_4,param_1,param_2);
  }
LAB_01206e40:
  phVar18 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar18 + 0x10) < (int)uVar19) ||
      (*(long *)(phVar18 + 0x18) != lVar10 + (long)pvVar14)) ||
     (pvVar14 == *(void **)(phVar18 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar18,pvVar14,uVar19);
    phVar18 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if ((int)uVar19 <= *(int *)(phVar18 + 0x10)) goto LAB_01206e8e;
  }
  else {
    *(void **)(phVar18 + 0x18) = pvVar14;
LAB_01206e8e:
    if ((*(long *)(phVar18 + 0x18) == lVar10 + (long)pvVar11) &&
       (pvVar11 != *(void **)(phVar18 + 0x28))) {
      *(void **)(phVar18 + 0x18) = pvVar11;
      goto LAB_01206eaa;
    }
  }
  hkLifoAllocator::slowBlockFree(phVar18,pvVar11,uVar19);
LAB_01206eaa:
  lVar10 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar10 + 8);
  if (puVar1 < *(undefined8 **)(lVar10 + 0x18)) {
    *puVar1 = &DAT_014f5411;
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar10 + 8) = puVar1 + 2;
  }
  return;
}

