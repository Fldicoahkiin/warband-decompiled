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
  void *extraout_RAX;
  long lVar11;
  float *pfVar12;
  void *extraout_RAX_00;
  int iVar13;
  void *pvVar14;
  float *pfVar15;
  void *pvVar16;
  hkLifoAllocator *phVar17;
  uint uVar18;
  void *pvVar19;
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
  phVar17 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar18 = iVar9 * 0x10 + 0x7fU & 0xffffff80;
  lVar10 = (long)(int)uVar18;
  pvVar14 = *(void **)(phVar17 + 0x18);
  if ((*(int *)(phVar17 + 0x10) < (int)uVar18) ||
     (*(ulong *)(phVar17 + 0x20) < (ulong)(lVar10 + (long)pvVar14))) {
    hkLifoAllocator::allocateFromNewSlab(phVar17,uVar18);
    pvVar14 = extraout_RAX;
  }
  else {
    *(long *)(phVar17 + 0x18) = lVar10 + (long)pvVar14;
  }
  lVar11 = (**(code **)(*plVar3 + 0x70))(plVar3,pvVar14);
  iVar20 = iVar9 + -1;
  pfVar12 = (float *)(lVar11 + (long)iVar20 * 0x10);
  pfVar15 = (float *)((long)iVar20 * 0x10 + (long)pvVar14);
  iVar13 = iVar20;
  do {
    fVar5 = *pfVar12;
    fVar6 = pfVar12[1];
    fVar7 = pfVar12[2];
    fVar8 = pfVar12[3];
    pfVar12 = pfVar12 + -4;
    *pfVar15 = fVar5 * local_78 + fVar6 * local_68 + fVar7 * local_58 + local_48;
    pfVar15[1] = fVar5 * fStack_74 + fVar6 * fStack_64 + fVar7 * fStack_54 + fStack_44;
    pfVar15[2] = fVar5 * fStack_70 + fVar6 * fStack_60 + fVar7 * fStack_50 + fStack_40;
    pfVar15[3] = fVar8;
    pfVar15 = pfVar15 + -4;
    iVar13 = iVar13 + -1;
  } while (-1 < iVar13);
  lVar11 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar11 + 8);
  if (puVar1 < *(undefined8 **)(lVar11 + 0x18)) {
    *puVar1 = "StCollide";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar11 + 8) = puVar1 + 2;
  }
  phVar17 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar19 = *(void **)(phVar17 + 0x18);
  if ((*(int *)(phVar17 + 0x10) < (int)uVar18) ||
     (*(ulong *)(phVar17 + 0x20) < (ulong)(lVar10 + (long)pvVar19))) {
    hkLifoAllocator::allocateFromNewSlab(phVar17,uVar18);
    pvVar19 = extraout_RAX_00;
  }
  else {
    *(long *)(phVar17 + 0x18) = lVar10 + (long)pvVar19;
  }
  local_7c = *(undefined4 *)(param_3 + 0x10);
  local_88 = pvVar14;
  local_80 = iVar9;
  (**(code **)(*plVar2 + 0x98))(plVar2,&local_88,pvVar19);
  lVar11 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar11 + 8);
  if (puVar1 < *(undefined8 **)(lVar11 + 0x18)) {
    *puVar1 = "StExamine";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar11 + 8) = puVar1 + 2;
  }
  if (-1 < iVar20) {
    if (0.0 < *(float *)((long)pvVar19 + 0xc) || *(float *)((long)pvVar19 + 0xc) == 0.0) {
      pvVar16 = pvVar19;
      do {
        iVar20 = iVar20 + -1;
        if (iVar20 == -1) goto LAB_01206e40;
        pfVar12 = (float *)((long)pvVar16 + 0x1c);
        pvVar16 = (void *)((long)pvVar16 + 0x10);
      } while (0.0 < *pfVar12 || *pfVar12 == 0.0);
    }
    (**(code **)(*(long *)param_4 + 0x10))(param_4,param_1,param_2);
  }
LAB_01206e40:
  phVar17 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar17 + 0x10) < (int)uVar18) ||
      (*(long *)(phVar17 + 0x18) != lVar10 + (long)pvVar19)) ||
     (pvVar19 == *(void **)(phVar17 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar17,pvVar19,uVar18);
    phVar17 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if ((int)uVar18 <= *(int *)(phVar17 + 0x10)) goto LAB_01206e8e;
  }
  else {
    *(void **)(phVar17 + 0x18) = pvVar19;
LAB_01206e8e:
    if ((*(long *)(phVar17 + 0x18) == lVar10 + (long)pvVar14) &&
       (pvVar14 != *(void **)(phVar17 + 0x28))) {
      *(void **)(phVar17 + 0x18) = pvVar14;
      goto LAB_01206eaa;
    }
  }
  hkLifoAllocator::slowBlockFree(phVar17,pvVar14,uVar18);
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

