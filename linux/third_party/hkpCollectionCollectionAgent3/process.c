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
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  hkpShapeContainer *phVar10;
  hkpShapeContainer *phVar11;
  hkpShapeKeyPair *extraout_RAX;
  hkpShapeKeyPair *extraout_RAX_00;
  hkpShapeKeyPair *phVar12;
  void *pvVar13;
  hkpShapeKeyPair *phVar14;
  hkpShapeKeyPair *phVar15;
  hkpShapeKeyPair *phVar16;
  long lVar17;
  hkpAgent3ProcessInput *phVar18;
  uint uVar19;
  undefined8 *puVar20;
  hkLifoAllocator *phVar21;
  uint uVar22;
  uint uVar23;
  undefined8 *in_FS_OFFSET;
  byte bVar24;
  undefined8 local_c8 [2];
  undefined8 local_b8;
  
  bVar24 = 0;
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar20 = *(undefined8 **)(lVar3 + 8);
  pvVar13 = param_3;
  if (puVar20 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar20 = "LtProcessCollColl";
    puVar20[2] = "StInit";
    uVar4 = rdtsc();
    pvVar13 = (void *)(uVar4 >> 0x20);
    *(int *)(puVar20 + 1) = (int)uVar4;
    *(undefined8 **)(lVar3 + 8) = puVar20 + 3;
  }
  phVar10 = (hkpShapeContainer *)
            (**(code **)(*(long *)**(undefined8 **)param_1 + 0x80))
                      ((long *)**(undefined8 **)param_1,param_2,pvVar13);
  phVar11 = (hkpShapeContainer *)(**(code **)(*(long *)**(undefined8 **)(param_1 + 8) + 0x80))();
  phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
  phVar15 = *(hkpShapeKeyPair **)(phVar21 + 0x18);
  if ((*(int *)(phVar21 + 0x10) < 0x4000) ||
     (*(hkpShapeKeyPair **)(phVar21 + 0x20) < phVar15 + 0x4000)) {
    hkLifoAllocator::allocateFromNewSlab(phVar21,0x4000);
    phVar15 = extraout_RAX;
  }
  else {
    *(hkpShapeKeyPair **)(phVar21 + 0x18) = phVar15 + 0x4000;
  }
  puVar20 = *(undefined8 **)(lVar3 + 8);
  if (puVar20 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar20 = "Stquery";
    uVar5 = rdtsc();
    *(int *)(puVar20 + 1) = (int)uVar5;
    *(undefined8 **)(lVar3 + 8) = puVar20 + 2;
  }
  uVar8 = process_gatherShapeKeys(param_1,phVar10,phVar11,phVar15);
  if (-1 < (int)uVar8) {
    if (*(long *)(param_1 + 0x10) == 0) {
      puVar20 = *(undefined8 **)(lVar3 + 8);
      if (puVar20 < *(undefined8 **)(lVar3 + 0x18)) {
        *puVar20 = "Stprocess";
        uVar5 = rdtsc();
        *(int *)(puVar20 + 1) = (int)uVar5;
        *(undefined8 **)(lVar3 + 8) = puVar20 + 2;
      }
      hkAgentNmMachine_Process((long)param_3 + 8,param_1,phVar10,phVar11,phVar15,param_5);
      phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
      goto LAB_011fa865;
    }
    puVar20 = *(undefined8 **)(lVar3 + 8);
    if (puVar20 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar20 = "Stshrink";
      uVar5 = rdtsc();
      *(int *)(puVar20 + 1) = (int)uVar5;
      *(undefined8 **)(lVar3 + 8) = puVar20 + 2;
    }
    uVar1 = uVar8 + 1;
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    uVar23 = uVar1 * 4 + 0x7f & 0xffffff80;
    phVar16 = *(hkpShapeKeyPair **)(phVar21 + 0x18);
    if ((*(int *)(phVar21 + 0x10) < (int)uVar23) ||
       (*(hkpShapeKeyPair **)(phVar21 + 0x20) < phVar16 + (int)uVar23)) {
      hkLifoAllocator::allocateFromNewSlab(phVar21,uVar23);
      phVar16 = extraout_RAX_00;
    }
    else {
      *(hkpShapeKeyPair **)(phVar21 + 0x18) = phVar16 + (int)uVar23;
    }
    uVar9 = uVar8 >> 2;
    uVar19 = uVar9 * 4;
    if ((phVar15 + 4 < phVar16 + (ulong)uVar1 * 4 && phVar16 < phVar15 + 4 + (ulong)uVar1 * 8 ||
         uVar1 < 0x15) || (uVar9 == 0)) {
      uVar19 = 0;
LAB_011fa79f:
      phVar14 = phVar15 + (long)(int)uVar19 * 8 + 4;
      phVar12 = phVar16 + (long)(int)uVar19 * 4;
      do {
        uVar2 = *(undefined4 *)phVar14;
        uVar19 = uVar19 + 1;
        phVar14 = phVar14 + 8;
        *(undefined4 *)phVar12 = uVar2;
        phVar12 = phVar12 + 4;
      } while ((int)uVar19 <= (int)uVar8);
    }
    else {
      lVar17 = 0;
      uVar22 = 0;
      do {
        uVar2 = *(undefined4 *)(phVar15 + lVar17 * 2 + 4 + 8);
        uVar22 = uVar22 + 1;
        uVar6 = *(undefined4 *)(phVar15 + lVar17 * 2 + 0x14);
        uVar7 = *(undefined4 *)(phVar15 + lVar17 * 2 + 0x14 + 8);
        phVar14 = phVar16 + lVar17;
        *(undefined4 *)phVar14 = *(undefined4 *)(phVar15 + lVar17 * 2 + 4);
        *(undefined4 *)(phVar14 + 4) = uVar2;
        *(undefined4 *)(phVar14 + 8) = uVar6;
        *(undefined4 *)(phVar14 + 0xc) = uVar7;
        lVar17 = lVar17 + 0x10;
      } while (uVar22 < uVar9);
      if (uVar19 != uVar1) goto LAB_011fa79f;
    }
    phVar18 = param_1;
    puVar20 = local_c8;
    for (lVar17 = 0x12; lVar17 != 0; lVar17 = lVar17 + -1) {
      *puVar20 = *(undefined8 *)phVar18;
      phVar18 = phVar18 + (ulong)bVar24 * -0x10 + 8;
      puVar20 = puVar20 + (ulong)bVar24 * -2 + 1;
    }
    local_b8 = 0;
    puVar20 = *(undefined8 **)(lVar3 + 8);
    local_c8[0] = *(undefined8 *)(param_1 + 0x10);
    if (puVar20 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar20 = "Stprocess";
      uVar5 = rdtsc();
      *(int *)(puVar20 + 1) = (int)uVar5;
      *(undefined8 **)(lVar3 + 8) = puVar20 + 2;
    }
    hkAgent1nMachine_Process((long)param_3 + 8,local_c8,phVar11,phVar16,param_5);
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if ((((int)uVar23 <= *(int *)(phVar21 + 0x10)) &&
        (*(hkpShapeKeyPair **)(phVar21 + 0x18) == phVar16 + (int)uVar23)) &&
       (phVar16 != *(hkpShapeKeyPair **)(phVar21 + 0x28))) {
      *(hkpShapeKeyPair **)(phVar21 + 0x18) = phVar16;
      goto LAB_011fa865;
    }
    hkLifoAllocator::slowBlockFree(phVar21,phVar16,uVar23);
  }
  phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
LAB_011fa865:
  if (((*(int *)(phVar21 + 0x10) < 0x4000) ||
      (*(hkpShapeKeyPair **)(phVar21 + 0x18) != phVar15 + 0x4000)) ||
     (phVar15 == *(hkpShapeKeyPair **)(phVar21 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar21,phVar15,0x4000);
  }
  else {
    *(hkpShapeKeyPair **)(phVar21 + 0x18) = phVar15;
  }
  puVar20 = *(undefined8 **)(lVar3 + 8);
  if (puVar20 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar20 = &DAT_014f5411;
    uVar5 = rdtsc();
    *(int *)(puVar20 + 1) = (int)uVar5;
    *(undefined8 **)(lVar3 + 8) = puVar20 + 2;
  }
  return (long)param_3 + 0x20;
}

