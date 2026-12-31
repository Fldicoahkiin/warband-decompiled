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
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  void *pvVar15;
  float *pfVar16;
  long lVar17;
  float *pfVar18;
  long lVar19;
  void *pvVar20;
  hkLifoAllocator *phVar21;
  uint uVar22;
  undefined8 *in_FS_OFFSET;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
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
  
  lVar17 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar17 + 8);
  if (puVar1 < *(undefined8 **)(lVar17 + 0x18)) {
    *puVar1 = "LtHeightField";
    puVar1[2] = "StbTA";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar17 + 8) = puVar1 + 3;
  }
  plVar2 = *(long **)param_1;
  plVar3 = *(long **)param_2;
  hkTransformf::setMulInverseMul
            ((hkTransformf *)&local_b8,*(hkTransformf **)(param_2 + 0x10),
             *(hkTransformf **)(param_1 + 0x10));
  fVar10 = (float)(**(code **)(*plVar2 + 0x68))(plVar2);
  phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar11 = (int)fVar10 * 0x10 + 0x7fU & 0xffffff80;
  lVar17 = (long)(int)uVar11;
  auVar26._8_8_ = lVar17;
  auVar26._0_8_ = *(long *)(phVar21 + 0x18);
  if ((*(int *)(phVar21 + 0x10) < (int)uVar11) ||
     (uVar13 = lVar17 + *(long *)(phVar21 + 0x18), *(ulong *)(phVar21 + 0x20) < uVar13)) {
    auVar26 = hkLifoAllocator::allocateFromNewSlab(phVar21,uVar11);
  }
  else {
    *(ulong *)(phVar21 + 0x18) = uVar13;
  }
  uVar13 = auVar26._8_8_;
  pvVar20 = auVar26._0_8_;
  lVar19 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar19 + 8);
  if (puVar1 < *(undefined8 **)(lVar19 + 0x18)) {
    *puVar1 = "StgetSpheres";
    uVar5 = rdtsc();
    uVar13 = uVar5 >> 0x20;
    *(int *)(puVar1 + 1) = (int)uVar5;
    *(undefined8 **)(lVar19 + 8) = puVar1 + 2;
  }
  lVar14 = (**(code **)(*plVar2 + 0x70))(plVar2,pvVar20,uVar13);
  lVar19 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar19 + 8);
  if (puVar1 < *(undefined8 **)(lVar19 + 0x18)) {
    *puVar1 = "Sttransform";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar19 + 8) = puVar1 + 2;
  }
  uVar22 = (int)fVar10 - 1;
  pfVar16 = (float *)(lVar14 + (long)(int)uVar22 * 0x10);
  pfVar18 = (float *)((long)(int)uVar22 * 0x10 + (long)pvVar20);
  uVar12 = uVar22;
  do {
    fVar6 = *pfVar16;
    fVar7 = pfVar16[1];
    fVar8 = pfVar16[2];
    fVar9 = pfVar16[3];
    pfVar16 = pfVar16 + -4;
    *pfVar18 = fVar6 * local_b8 + fVar7 * local_a8 + fVar8 * local_98 + local_88;
    pfVar18[1] = fVar6 * fStack_b4 + fVar7 * fStack_a4 + fVar8 * fStack_94 + fStack_84;
    pfVar18[2] = fVar6 * fStack_b0 + fVar7 * fStack_a0 + fVar8 * fStack_90 + fStack_80;
    pfVar18[3] = fVar9;
    pfVar18 = pfVar18 + -4;
    uVar12 = uVar12 - 1;
  } while (-1 < (int)uVar12);
  lVar19 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar19 + 8);
  if (puVar1 < *(undefined8 **)(lVar19 + 0x18)) {
    *puVar1 = "Stcollide";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar19 + 8) = puVar1 + 2;
  }
  phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar15 = *(void **)(phVar21 + 0x18);
  if ((*(int *)(phVar21 + 0x10) < (int)uVar11) ||
     (*(ulong *)(phVar21 + 0x20) < (ulong)(lVar17 + (long)pvVar15))) {
    pvVar15 = (void *)hkLifoAllocator::allocateFromNewSlab(phVar21,uVar11);
  }
  else {
    *(long *)(phVar21 + 0x18) = lVar17 + (long)pvVar15;
  }
  fStack_6c = *(float *)(param_3 + 0x10);
  local_78 = pvVar20;
  fStack_70 = fVar10;
  (**(code **)(*plVar3 + 0x98))(plVar3,&local_78,pvVar15);
  lVar19 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar19 + 8);
  if (puVar1 < *(undefined8 **)(lVar19 + 0x18)) {
    *puVar1 = "Stexamine";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar19 + 8) = puVar1 + 2;
  }
  fVar10 = *(float *)(param_3 + 0x10);
  if (-1 < (int)uVar22) {
    lVar14 = 0;
    lVar19 = ((ulong)uVar22 + 1) * 0x10;
    do {
      while( true ) {
        pfVar16 = (float *)((long)pvVar15 + lVar14);
        fVar6 = *pfVar16;
        fVar7 = pfVar16[1];
        fVar8 = pfVar16[2];
        fVar9 = pfVar16[3];
        if (fVar10 < fVar9) break;
        pfVar16 = (float *)((long)pvVar20 + lVar14);
        fVar25 = pfVar16[3];
        pfVar18 = *(float **)(param_2 + 0x10);
        lVar14 = lVar14 + 0x10;
        fVar23 = ((0.0 - fVar25) - fVar9) * fVar6 + *pfVar16;
        fVar24 = ((0.0 - fVar25) - fVar9) * fVar7 + pfVar16[1];
        fVar25 = ((0.0 - fVar25) - fVar9) * fVar8 + pfVar16[2];
        fStack_70 = fVar23 * pfVar18[2] + fVar24 * pfVar18[6] + fVar25 * pfVar18[10] + pfVar18[0xe];
        fStack_6c = fVar23 * pfVar18[3] + fVar24 * pfVar18[7] + fVar25 * pfVar18[0xb] + pfVar18[0xf]
        ;
        local_78 = (void *)CONCAT44(fVar23 * pfVar18[1] + fVar24 * pfVar18[5] + fVar25 * pfVar18[9]
                                    + pfVar18[0xd],
                                    fVar23 * *pfVar18 + fVar24 * pfVar18[4] + fVar25 * pfVar18[8] +
                                    pfVar18[0xc]);
        local_68 = fVar6 * *pfVar18 + fVar7 * pfVar18[4] + fVar8 * pfVar18[8];
        fStack_64 = fVar6 * pfVar18[1] + fVar7 * pfVar18[5] + fVar8 * pfVar18[9];
        fStack_60 = fVar6 * pfVar18[2] + fVar7 * pfVar18[6] + fVar8 * pfVar18[10];
        fStack_5c = fVar9;
        local_58 = local_68;
        fStack_54 = fStack_64;
        fStack_50 = fStack_60;
        fStack_4c = fVar9;
        local_48 = param_1;
        local_40 = param_2;
        (**(code **)(*(long *)param_4 + 0x10))(param_4,&local_78);
        if (lVar14 == lVar19) goto LAB_012066a1;
      }
      lVar14 = lVar14 + 0x10;
    } while (lVar14 != lVar19);
  }
LAB_012066a1:
  phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar21 + 0x10) < (int)uVar11) ||
      (*(long *)(phVar21 + 0x18) != lVar17 + (long)pvVar15)) ||
     (pvVar15 == *(void **)(phVar21 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar21,pvVar15,uVar11);
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if ((int)uVar11 <= *(int *)(phVar21 + 0x10)) goto LAB_012066f7;
  }
  else {
    *(void **)(phVar21 + 0x18) = pvVar15;
LAB_012066f7:
    if ((*(long *)(phVar21 + 0x18) == lVar17 + (long)pvVar20) &&
       (pvVar20 != *(void **)(phVar21 + 0x28))) {
      *(void **)(phVar21 + 0x18) = pvVar20;
      goto LAB_01206711;
    }
  }
  hkLifoAllocator::slowBlockFree(phVar21,pvVar20,uVar11);
LAB_01206711:
  lVar17 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar17 + 8);
  if (puVar1 < *(undefined8 **)(lVar17 + 0x18)) {
    *puVar1 = &DAT_014f5411;
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar17 + 8) = puVar1 + 2;
  }
  return;
}

