// hkpHeightFieldAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x12062c0

/* hkpHeightFieldAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdPointCollector&) */

void hkpHeightFieldAgent::staticGetClosestPoints
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdPointCollector *param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  uint uVar11;
  void *extraout_RAX;
  long lVar12;
  void *extraout_RAX_00;
  float *pfVar13;
  long lVar14;
  float *pfVar15;
  long lVar16;
  void *pvVar17;
  hkLifoAllocator *phVar18;
  void *pvVar19;
  uint uVar20;
  undefined8 *in_FS_OFFSET;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  float local_88;
  float fStack_84;
  float fStack_80;
  undefined8 local_78;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  hkpCdBody *local_48;
  hkpCdBody *local_40;
  
  lVar14 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar14 + 8);
  if (puVar1 < *(undefined8 **)(lVar14 + 0x18)) {
    *puVar1 = "LtHeightField";
    puVar1[2] = "StbTA";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar14 + 8) = puVar1 + 3;
  }
  plVar2 = *(long **)param_1;
  plVar3 = *(long **)param_2;
  hkTransformf::setMulInverseMul
            ((hkTransformf *)&local_b8,*(hkTransformf **)(param_2 + 0x10),
             *(hkTransformf **)(param_1 + 0x10));
  fVar9 = (float)(**(code **)(*plVar2 + 0x68))(plVar2);
  phVar18 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar17 = *(void **)(phVar18 + 0x18);
  uVar10 = (int)fVar9 * 0x10 + 0x7fU & 0xffffff80;
  lVar14 = (long)(int)uVar10;
  if ((*(int *)(phVar18 + 0x10) < (int)uVar10) ||
     (*(ulong *)(phVar18 + 0x20) < (ulong)(lVar14 + (long)pvVar17))) {
    hkLifoAllocator::allocateFromNewSlab(phVar18,uVar10);
    pvVar17 = extraout_RAX;
  }
  else {
    *(long *)(phVar18 + 0x18) = lVar14 + (long)pvVar17;
  }
  lVar16 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar16 + 8);
  if (puVar1 < *(undefined8 **)(lVar16 + 0x18)) {
    *puVar1 = "StgetSpheres";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar16 + 8) = puVar1 + 2;
  }
  lVar12 = (**(code **)(*plVar2 + 0x70))(plVar2,pvVar17);
  lVar16 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar16 + 8);
  if (puVar1 < *(undefined8 **)(lVar16 + 0x18)) {
    *puVar1 = "Sttransform";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar16 + 8) = puVar1 + 2;
  }
  uVar20 = (int)fVar9 - 1;
  pfVar13 = (float *)(lVar12 + (long)(int)uVar20 * 0x10);
  pfVar15 = (float *)((long)(int)uVar20 * 0x10 + (long)pvVar17);
  uVar11 = uVar20;
  do {
    fVar5 = *pfVar13;
    fVar6 = pfVar13[1];
    fVar7 = pfVar13[2];
    fVar8 = pfVar13[3];
    pfVar13 = pfVar13 + -4;
    *pfVar15 = fVar5 * local_b8 + fVar6 * local_a8 + fVar7 * local_98 + local_88;
    pfVar15[1] = fVar5 * fStack_b4 + fVar6 * fStack_a4 + fVar7 * fStack_94 + fStack_84;
    pfVar15[2] = fVar5 * fStack_b0 + fVar6 * fStack_a0 + fVar7 * fStack_90 + fStack_80;
    pfVar15[3] = fVar8;
    pfVar15 = pfVar15 + -4;
    uVar11 = uVar11 - 1;
  } while (-1 < (int)uVar11);
  lVar16 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar16 + 8);
  if (puVar1 < *(undefined8 **)(lVar16 + 0x18)) {
    *puVar1 = "Stcollide";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar16 + 8) = puVar1 + 2;
  }
  phVar18 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar19 = *(void **)(phVar18 + 0x18);
  if ((*(int *)(phVar18 + 0x10) < (int)uVar10) ||
     (*(ulong *)(phVar18 + 0x20) < (ulong)(lVar14 + (long)pvVar19))) {
    hkLifoAllocator::allocateFromNewSlab(phVar18,uVar10);
    pvVar19 = extraout_RAX_00;
  }
  else {
    *(long *)(phVar18 + 0x18) = lVar14 + (long)pvVar19;
  }
  fStack_6c = *(float *)(param_3 + 0x10);
  local_78 = pvVar17;
  fStack_70 = fVar9;
  (**(code **)(*plVar3 + 0x98))(plVar3,&local_78,pvVar19);
  lVar16 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar16 + 8);
  if (puVar1 < *(undefined8 **)(lVar16 + 0x18)) {
    *puVar1 = "Stexamine";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar16 + 8) = puVar1 + 2;
  }
  fVar9 = *(float *)(param_3 + 0x10);
  if (-1 < (int)uVar20) {
    lVar12 = 0;
    lVar16 = ((ulong)uVar20 + 1) * 0x10;
    do {
      while( true ) {
        pfVar13 = (float *)((long)pvVar19 + lVar12);
        fVar5 = *pfVar13;
        fVar6 = pfVar13[1];
        fVar7 = pfVar13[2];
        fVar8 = pfVar13[3];
        if (fVar9 < fVar8) break;
        pfVar13 = (float *)((long)pvVar17 + lVar12);
        fVar23 = pfVar13[3];
        pfVar15 = *(float **)(param_2 + 0x10);
        lVar12 = lVar12 + 0x10;
        fVar21 = ((0.0 - fVar23) - fVar8) * fVar5 + *pfVar13;
        fVar22 = ((0.0 - fVar23) - fVar8) * fVar6 + pfVar13[1];
        fVar23 = ((0.0 - fVar23) - fVar8) * fVar7 + pfVar13[2];
        fStack_70 = fVar21 * pfVar15[2] + fVar22 * pfVar15[6] + fVar23 * pfVar15[10] + pfVar15[0xe];
        fStack_6c = fVar21 * pfVar15[3] + fVar22 * pfVar15[7] + fVar23 * pfVar15[0xb] + pfVar15[0xf]
        ;
        local_78 = (void *)CONCAT44(fVar21 * pfVar15[1] + fVar22 * pfVar15[5] + fVar23 * pfVar15[9]
                                    + pfVar15[0xd],
                                    fVar21 * *pfVar15 + fVar22 * pfVar15[4] + fVar23 * pfVar15[8] +
                                    pfVar15[0xc]);
        local_68 = fVar5 * *pfVar15 + fVar6 * pfVar15[4] + fVar7 * pfVar15[8];
        fStack_64 = fVar5 * pfVar15[1] + fVar6 * pfVar15[5] + fVar7 * pfVar15[9];
        fStack_60 = fVar5 * pfVar15[2] + fVar6 * pfVar15[6] + fVar7 * pfVar15[10];
        fStack_5c = fVar8;
        local_58 = local_68;
        fStack_54 = fStack_64;
        fStack_50 = fStack_60;
        fStack_4c = fVar8;
        local_48 = param_1;
        local_40 = param_2;
        (**(code **)(*(long *)param_4 + 0x10))(param_4,&local_78);
        if (lVar12 == lVar16) goto LAB_012066a1;
      }
      lVar12 = lVar12 + 0x10;
    } while (lVar12 != lVar16);
  }
LAB_012066a1:
  phVar18 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar18 + 0x10) < (int)uVar10) ||
      (*(long *)(phVar18 + 0x18) != lVar14 + (long)pvVar19)) ||
     (pvVar19 == *(void **)(phVar18 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar18,pvVar19,uVar10);
    phVar18 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if ((int)uVar10 <= *(int *)(phVar18 + 0x10)) goto LAB_012066f7;
  }
  else {
    *(void **)(phVar18 + 0x18) = pvVar19;
LAB_012066f7:
    if ((*(long *)(phVar18 + 0x18) == lVar14 + (long)pvVar17) &&
       (pvVar17 != *(void **)(phVar18 + 0x28))) {
      *(void **)(phVar18 + 0x18) = pvVar17;
      goto LAB_01206711;
    }
  }
  hkLifoAllocator::slowBlockFree(phVar18,pvVar17,uVar10);
LAB_01206711:
  lVar14 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar14 + 8);
  if (puVar1 < *(undefined8 **)(lVar14 + 0x18)) {
    *puVar1 = &DAT_014f5411;
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar14 + 8) = puVar1 + 2;
  }
  return;
}

