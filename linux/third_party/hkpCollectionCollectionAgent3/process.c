// hkpCollectionCollectionAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Linux 0x11fa590

/* hkpCollectionCollectionAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*,
   hkVector4f*, hkpProcessCollisionOutput&) */

long hkpCollectionCollectionAgent3::process
               (hkpAgent3ProcessInput *param_1,hkpAgentEntry *param_2,void *param_3,
               hkVector4f *param_4,hkpProcessCollisionOutput *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  hkpShapeContainer *phVar9;
  hkpShapeContainer *phVar10;
  hkpShapeKeyPair *phVar11;
  hkpShapeKeyPair *phVar12;
  hkpShapeKeyPair *phVar13;
  void *pvVar14;
  hkpShapeKeyPair *phVar15;
  long lVar16;
  hkpAgent3ProcessInput *phVar17;
  uint uVar18;
  undefined8 *puVar19;
  hkLifoAllocator *phVar20;
  uint uVar21;
  uint uVar22;
  undefined8 *in_FS_OFFSET;
  byte bVar23;
  undefined8 local_c8 [2];
  undefined8 local_b8;
  
  bVar23 = 0;
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar19 = *(undefined8 **)(lVar3 + 8);
  pvVar14 = param_3;
  if (puVar19 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar19 = "LtProcessCollColl";
    puVar19[2] = "StInit";
    uVar4 = rdtsc();
    pvVar14 = (void *)(uVar4 >> 0x20);
    *(int *)(puVar19 + 1) = (int)uVar4;
    *(undefined8 **)(lVar3 + 8) = puVar19 + 3;
  }
  phVar9 = (hkpShapeContainer *)
           (**(code **)(*(long *)**(undefined8 **)param_1 + 0x80))
                     ((long *)**(undefined8 **)param_1,param_2,pvVar14);
  phVar10 = (hkpShapeContainer *)(**(code **)(*(long *)**(undefined8 **)(param_1 + 8) + 0x80))();
  phVar20 = *(hkLifoAllocator **)*in_FS_OFFSET;
  phVar11 = *(hkpShapeKeyPair **)(phVar20 + 0x18);
  if ((*(int *)(phVar20 + 0x10) < 0x4000) ||
     (*(hkpShapeKeyPair **)(phVar20 + 0x20) < phVar11 + 0x4000)) {
    phVar11 = (hkpShapeKeyPair *)hkLifoAllocator::allocateFromNewSlab(phVar20,0x4000);
  }
  else {
    *(hkpShapeKeyPair **)(phVar20 + 0x18) = phVar11 + 0x4000;
  }
  puVar19 = *(undefined8 **)(lVar3 + 8);
  if (puVar19 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar19 = "Stquery";
    uVar5 = rdtsc();
    *(int *)(puVar19 + 1) = (int)uVar5;
    *(undefined8 **)(lVar3 + 8) = puVar19 + 2;
  }
  uVar7 = process_gatherShapeKeys(param_1,phVar9,phVar10,phVar11);
  if (-1 < (int)uVar7) {
    if (*(long *)(param_1 + 0x10) == 0) {
      puVar19 = *(undefined8 **)(lVar3 + 8);
      if (puVar19 < *(undefined8 **)(lVar3 + 0x18)) {
        *puVar19 = "Stprocess";
        uVar5 = rdtsc();
        *(int *)(puVar19 + 1) = (int)uVar5;
        *(undefined8 **)(lVar3 + 8) = puVar19 + 2;
      }
      hkAgentNmMachine_Process((long)param_3 + 8,param_1,phVar9,phVar10,phVar11,param_5);
      phVar20 = *(hkLifoAllocator **)*in_FS_OFFSET;
      goto LAB_011fa865;
    }
    puVar19 = *(undefined8 **)(lVar3 + 8);
    if (puVar19 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar19 = "Stshrink";
      uVar5 = rdtsc();
      *(int *)(puVar19 + 1) = (int)uVar5;
      *(undefined8 **)(lVar3 + 8) = puVar19 + 2;
    }
    uVar1 = uVar7 + 1;
    phVar20 = *(hkLifoAllocator **)*in_FS_OFFSET;
    uVar22 = uVar1 * 4 + 0x7f & 0xffffff80;
    phVar12 = *(hkpShapeKeyPair **)(phVar20 + 0x18);
    if ((*(int *)(phVar20 + 0x10) < (int)uVar22) ||
       (*(hkpShapeKeyPair **)(phVar20 + 0x20) < phVar12 + (int)uVar22)) {
      phVar12 = (hkpShapeKeyPair *)hkLifoAllocator::allocateFromNewSlab(phVar20,uVar22);
    }
    else {
      *(hkpShapeKeyPair **)(phVar20 + 0x18) = phVar12 + (int)uVar22;
    }
    uVar8 = uVar7 >> 2;
    uVar18 = uVar8 * 4;
    if ((phVar11 + 4 < phVar12 + (ulong)uVar1 * 4 && phVar12 < phVar11 + 4 + (ulong)uVar1 * 8 ||
         uVar1 < 0x15) || (uVar8 == 0)) {
      uVar18 = 0;
LAB_011fa79f:
      phVar15 = phVar11 + (long)(int)uVar18 * 8 + 4;
      phVar13 = phVar12 + (long)(int)uVar18 * 4;
      do {
        uVar2 = *(undefined4 *)phVar15;
        uVar18 = uVar18 + 1;
        phVar15 = phVar15 + 8;
        *(undefined4 *)phVar13 = uVar2;
        phVar13 = phVar13 + 4;
      } while ((int)uVar18 <= (int)uVar7);
    }
    else {
      lVar16 = 0;
      uVar21 = 0;
      do {
        uVar2 = *(undefined4 *)(phVar11 + lVar16 * 2 + 4 + 8);
        uVar21 = uVar21 + 1;
        uVar5 = *(undefined8 *)(phVar11 + lVar16 * 2 + 0x14);
        uVar6 = *(undefined8 *)(phVar11 + lVar16 * 2 + 0x14 + 8);
        phVar15 = phVar12 + lVar16;
        *(undefined4 *)phVar15 = *(undefined4 *)(phVar11 + lVar16 * 2 + 4);
        *(undefined4 *)(phVar15 + 4) = uVar2;
        *(int *)(phVar15 + 8) = (int)uVar5;
        *(int *)(phVar15 + 0xc) = (int)uVar6;
        lVar16 = lVar16 + 0x10;
      } while (uVar21 < uVar8);
      if (uVar18 != uVar1) goto LAB_011fa79f;
    }
    phVar17 = param_1;
    puVar19 = local_c8;
    for (lVar16 = 0x12; lVar16 != 0; lVar16 = lVar16 + -1) {
      *puVar19 = *(undefined8 *)phVar17;
      phVar17 = phVar17 + (ulong)bVar23 * -0x10 + 8;
      puVar19 = puVar19 + (ulong)bVar23 * -2 + 1;
    }
    local_b8 = 0;
    puVar19 = *(undefined8 **)(lVar3 + 8);
    local_c8[0] = *(undefined8 *)(param_1 + 0x10);
    if (puVar19 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar19 = "Stprocess";
      uVar5 = rdtsc();
      *(int *)(puVar19 + 1) = (int)uVar5;
      *(undefined8 **)(lVar3 + 8) = puVar19 + 2;
    }
    hkAgent1nMachine_Process((long)param_3 + 8,local_c8,phVar10,phVar12,param_5);
    phVar20 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if ((((int)uVar22 <= *(int *)(phVar20 + 0x10)) &&
        (*(hkpShapeKeyPair **)(phVar20 + 0x18) == phVar12 + (int)uVar22)) &&
       (phVar12 != *(hkpShapeKeyPair **)(phVar20 + 0x28))) {
      *(hkpShapeKeyPair **)(phVar20 + 0x18) = phVar12;
      goto LAB_011fa865;
    }
    hkLifoAllocator::slowBlockFree(phVar20,phVar12,uVar22);
  }
  phVar20 = *(hkLifoAllocator **)*in_FS_OFFSET;
LAB_011fa865:
  if (((*(int *)(phVar20 + 0x10) < 0x4000) ||
      (*(hkpShapeKeyPair **)(phVar20 + 0x18) != phVar11 + 0x4000)) ||
     (phVar11 == *(hkpShapeKeyPair **)(phVar20 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar20,phVar11,0x4000);
  }
  else {
    *(hkpShapeKeyPair **)(phVar20 + 0x18) = phVar11;
  }
  puVar19 = *(undefined8 **)(lVar3 + 8);
  if (puVar19 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar19 = &DAT_014f5411;
    uVar5 = rdtsc();
    *(int *)(puVar19 + 1) = (int)uVar5;
    *(undefined8 **)(lVar3 + 8) = puVar19 + 2;
  }
  return (long)param_3 + 0x20;
}

