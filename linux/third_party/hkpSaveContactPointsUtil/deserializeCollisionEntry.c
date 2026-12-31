// hkpSaveContactPointsUtil::deserializeCollisionEntry(hkpSaveContactPointsUtil::LoadPointsInput const&, hkpSerializedAgentNnEntry const&, hkpEntity*, hkpEntity*, hkpProcessCollisionInput const*, hkpAgentNnEntry*)  Linux 0x132cc20

/* hkpSaveContactPointsUtil::deserializeCollisionEntry(hkpSaveContactPointsUtil::LoadPointsInput
   const&, hkpSerializedAgentNnEntry const&, hkpEntity*, hkpEntity*, hkpProcessCollisionInput
   const*, hkpAgentNnEntry*) */

undefined8
hkpSaveContactPointsUtil::deserializeCollisionEntry
          (LoadPointsInput *param_1,hkpSerializedAgentNnEntry *param_2,hkpEntity *param_3,
          hkpEntity *param_4,hkpProcessCollisionInput *param_5,hkpAgentNnEntry *param_6)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  hkpSimulationIsland *phVar4;
  long *plVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  hkpSimulationIsland *phVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined8 *in_FS_OFFSET;
  hkpEntity *local_3158;
  hkpEntity *local_3150;
  long local_3148;
  int local_3140;
  uint local_313c;
  hkpEntity *local_3138;
  hkpEntity *local_3130;
  undefined4 local_3128;
  undefined8 local_3118;
  undefined8 local_3110;
  undefined8 local_3108;
  undefined4 local_3100;
  undefined4 local_30fc;
  long *local_30f8;
  hkpProcessCollisionInput *local_30f0;
  undefined4 *local_30e8;
  undefined2 local_30e0;
  undefined2 local_30de;
  undefined4 local_30d8 [2];
  hkpEntity *local_30d0;
  hkpEntity *local_30c8;
  long *local_30c0;
  undefined4 local_30b8;
  undefined8 local_30b0;
  long local_30a8;
  undefined1 local_30a0;
  undefined1 local_309f;
  undefined1 local_309e;
  undefined8 local_3098;
  undefined8 local_3090;
  long local_3088;
  undefined8 local_3080;
  undefined8 local_3078;
  undefined4 local_a8;
  undefined4 local_88;
  undefined4 local_84;
  
  phVar9 = *(hkpSimulationIsland **)(param_3 + 0x128);
  phVar4 = *(hkpSimulationIsland **)(param_4 + 0x128);
  plVar5 = *(long **)(param_6 + 8);
  if (phVar9 != phVar4) {
    if (param_3[0x15c] == (hkpEntity)0x5) {
      phVar9 = phVar4;
    }
    else if (param_4[0x15c] != (hkpEntity)0x5) {
      phVar9 = (hkpSimulationIsland *)
               hkpWorldAgentUtil::getIslandFromAgentEntry(param_6,phVar9,phVar4);
    }
  }
  iVar6 = destroyOldEntry((int)(char)param_2[0x31],param_5,plVar5,phVar9,param_6);
  if (iVar6 != 0) {
    return 1;
  }
  lVar10 = *(long *)(param_6 + 0x18);
  if ((*(char *)(lVar10 + 0x28) != '\x01') ||
     (param_3 != (hkpEntity *)(*(char *)(lVar10 + 0x20) + lVar10))) {
    uVar11 = *(undefined8 *)(param_6 + 0x20);
    *(long *)(param_6 + 0x20) = lVar10;
    *(undefined8 *)(param_6 + 0x18) = uVar11;
    uVar2 = *(undefined2 *)(param_6 + 6);
    *(undefined2 *)(param_6 + 6) = *(undefined2 *)(param_6 + 4);
    *(undefined2 *)(param_6 + 4) = uVar2;
    lVar10 = plVar5[0x14];
    plVar5[0x14] = plVar5[0x13];
    lVar12 = plVar5[0x1a];
    plVar5[0x13] = lVar10;
    if (lVar12 != 0) {
      uVar11 = *(undefined8 *)(lVar12 + 0x10);
      *(undefined8 *)(lVar12 + 0x10) = *(undefined8 *)(lVar12 + 8);
      *(undefined8 *)(lVar12 + 8) = uVar11;
      *(bool *)(plVar5[0x1a] + 0x30) = *(char *)(plVar5[0x1a] + 0x30) == '\0';
    }
  }
  iVar6 = deserializeEntry(param_2,(int)(char)param_2[0x31],param_2 + 0x160,param_5,param_6);
  if (iVar6 != 0) {
    return 1;
  }
  iVar6 = *(int *)(param_2 + 0x98);
  uVar7 = *(uint *)((long)plVar5 + 0x44) & 0x3fffffff;
  if ((int)uVar7 < iVar6) {
    iVar16 = uVar7 * 2;
    if (iVar16 <= iVar6) {
      iVar16 = iVar6;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar5 + 7,iVar16,1);
    *(int *)(plVar5 + 8) = iVar6;
  }
  else {
    *(int *)(plVar5 + 8) = iVar6;
    if (iVar6 < 1) goto LAB_0132cdcf;
  }
  lVar10 = 0;
  do {
    *(undefined1 *)(plVar5[7] + lVar10) = *(undefined1 *)(*(long *)(param_2 + 0x90) + lVar10);
    iVar6 = (int)lVar10;
    lVar10 = lVar10 + 1;
  } while (iVar6 + 1 < (int)plVar5[8]);
LAB_0132cdcf:
  lVar10 = plVar5[0xc];
  uVar3 = *(ushort *)(lVar10 + 4);
  if (uVar3 == 0) {
    lVar10 = *(long *)(param_6 + 0x18);
    lVar12 = 0;
    if (*(char *)(lVar10 + 0x28) == '\x01') {
      lVar12 = *(char *)(lVar10 + 0x20) + lVar10;
    }
    lVar10 = *(long *)(lVar12 + 0x10);
    *(int *)(lVar10 + 0xe8) = *(int *)(lVar10 + 0xe8) + -1;
    *(undefined1 *)(lVar10 + 0xf0) = 1;
    hkpWorldOperationUtil::addConstraintImmediately(lVar10,plVar5 + 0xe,1);
    *(int *)(lVar10 + 0xe8) = *(int *)(lVar10 + 0xe8) + 1;
    *(undefined1 *)(lVar10 + 0xf0) = 0;
    lVar10 = plVar5[0xc];
    uVar3 = *(ushort *)(lVar10 + 4);
  }
  uVar7 = (uint)uVar3;
  iVar17 = ((int)uVar7 >> 1) * 0x70 + 0x20 + (uVar7 & 1) * 0x30;
  iVar13 = iVar17 + 0xa0;
  iVar6 = uVar7 + 3;
  iVar16 = uVar7 + 4;
  if (uVar3 < 2) {
    iVar13 = iVar17 + 0x70;
    iVar6 = uVar7 + 2;
    iVar16 = uVar7 + 3;
  }
  if ((float)((int)*(short *)(lVar10 + 0x14) << 0x10) != 0.0) {
    iVar13 = iVar13 + 0x60;
    iVar6 = iVar6 + 2;
    iVar16 = iVar16 + 3;
  }
  lVar10 = *(long *)(*(long *)(plVar5[0x1a] + 8 + (ulong)*(byte *)(plVar5[0x1a] + 0x30) * 8) + 0x128
                    );
  *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) - iVar13;
  *(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x14) - iVar6;
  *(int *)(lVar10 + 0x18) = *(int *)(lVar10 + 0x18) - iVar16;
  lVar10 = plVar5[0x1a];
  *(short *)(lVar10 + 0x24) = *(short *)(lVar10 + 0x24) - (short)iVar6;
  *(int *)(lVar10 + 0x2c) = *(int *)(lVar10 + 0x2c) - iVar16;
  *(int *)(lVar10 + 0x28) = *(int *)(lVar10 + 0x28) - iVar13;
  lVar10 = plVar5[0xc];
  uVar8 = atomSizeRoundUp((uint)*(ushort *)(lVar10 + 2));
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar10,uVar8);
  uVar3 = *(ushort *)(param_2 + 0x44);
  uVar18 = (uint)uVar3;
  lVar10 = hkpSimpleContactConstraintAtomUtil::allocateAtom
                     (uVar18,(uint)(byte)param_2[0x48],(uint)(byte)param_2[0x49],
                      (uint)*(ushort *)(param_2 + 0x4c));
  plVar5[0xc] = lVar10;
  *(ushort *)(lVar10 + 4) = uVar3;
  lVar10 = plVar5[0xc];
  *(undefined2 *)(lVar10 + 0x10) = *(undefined2 *)(param_2 + 0x50);
  *(undefined2 *)(lVar10 + 0x12) = *(undefined2 *)(param_2 + 0x52);
  *(undefined2 *)(lVar10 + 0x14) = *(undefined2 *)(param_2 + 0x54);
  *(undefined2 *)(lVar10 + 0x16) = *(undefined2 *)(param_2 + 0x56);
  *(undefined2 *)(lVar10 + 0x18) = *(undefined2 *)(param_2 + 0x58);
  *(undefined2 *)(lVar10 + 0x1a) = *(undefined2 *)(param_2 + 0x5a);
  *(undefined4 *)(lVar10 + 0x1c) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined8 *)(lVar10 + 0x20) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(lVar10 + 0x28) = *(undefined8 *)(param_2 + 0x68);
  *(uint *)(plVar5 + 0xd) = (uint)*(ushort *)(param_2 + 0x42);
  *(long *)(plVar5[0x1a] + 0x18) = plVar5[0xc];
  *(undefined2 *)(plVar5[0x1a] + 0x20) = *(undefined2 *)(plVar5[0xc] + 2);
  uVar3 = *(ushort *)(plVar5[0xc] + 4);
  uVar14 = (uint)uVar3;
  iVar6 = ((int)uVar14 >> 1) * 0x70 + 0x20 + (uVar14 & 1) * 0x30;
  uVar15 = iVar6 + 0xa0;
  iVar16 = uVar3 + 4;
  iVar17 = uVar3 + 3;
  uVar7 = uVar15;
  if (uVar14 < 2) {
    uVar7 = iVar6 + 0x70;
    iVar17 = uVar3 + 2;
    iVar16 = uVar3 + 3;
  }
  if ((float)((int)*(short *)(plVar5[0xc] + 0x14) << 0x10) != 0.0) {
    uVar7 = uVar7 + 0x60;
    iVar17 = iVar17 + 2;
    iVar16 = iVar16 + 3;
    uVar15 = iVar6 + 0x100;
  }
  if (uVar15 < uVar7) {
    uVar15 = uVar7;
  }
  lVar10 = *(long *)(*(long *)(plVar5[0x1a] + 8 + (ulong)*(byte *)(plVar5[0x1a] + 0x30) * 8) + 0x128
                    );
  if ((int)uVar15 < (int)*(uint *)(lVar10 + 0xc)) {
    uVar15 = *(uint *)(lVar10 + 0xc);
  }
  *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + uVar7;
  *(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x14) + iVar17;
  *(uint *)(lVar10 + 0xc) = uVar15;
  *(int *)(lVar10 + 0x18) = *(int *)(lVar10 + 0x18) + iVar16;
  lVar12 = plVar5[0x1a];
  *(short *)(lVar12 + 0x24) = *(short *)(lVar12 + 0x24) + (short)iVar17;
  *(int *)(lVar12 + 0x2c) = iVar16 + *(int *)(lVar12 + 0x2c);
  *(uint *)(lVar12 + 0x28) = uVar7 + *(int *)(lVar12 + 0x28);
  iVar6 = *(int *)(lVar10 + 0xc);
  if (*(int *)(lVar10 + 0xc) <= *(int *)(plVar5[0x1a] + 0x28)) {
    iVar6 = *(int *)(plVar5[0x1a] + 0x28);
  }
  *(int *)(lVar10 + 0xc) = iVar6;
  lVar10 = plVar5[0xc];
  hkString::memCpy((void *)(lVar10 + 0x30 + (ulong)*(ushort *)(lVar10 + 6) * 0x20),
                   *(void **)(param_2 + 0x70),*(byte *)(lVar10 + 10) * uVar18);
  hkString::memCpy((void *)(plVar5[0xc] + 0x30),*(void **)(param_2 + 0x80),uVar18 << 5);
  if (param_1[1] != (LoadPointsInput)0x0) {
    lVar12 = plVar5[0xc];
    bVar1 = *(byte *)(lVar12 + 10);
    lVar10 = lVar12 + 0x30 + (ulong)*(ushort *)(lVar12 + 6) * 0x20;
    if (*(short *)(lVar12 + 4) != 0) {
      iVar6 = 0;
      do {
        *(undefined8 *)(lVar10 + 8) = 0;
        iVar6 = iVar6 + 1;
        lVar10 = lVar10 + (ulong)bVar1;
      } while (iVar6 < (int)(uint)*(ushort *)(plVar5[0xc] + 4));
    }
  }
  local_3140 = 0;
  local_3148 = 0;
  local_313c = 0x80000000;
  (**(code **)(*plVar5 + 0x70))(plVar5,&local_3148);
  if ((param_1[0x10] != (LoadPointsInput)0x0) && (0 < local_3140)) {
    lVar10 = 0;
    do {
      uVar2 = *(undefined2 *)(local_3148 + lVar10 * 2);
      local_a8 = 0x7f7fffee;
      local_88 = 0;
      local_84 = 0;
      local_30d0 = (hkpEntity *)0x0;
      if (param_1[0x12] == (LoadPointsInput)0x0) {
        local_3150 = (hkpEntity *)0x0;
        local_3158 = (hkpEntity *)0x0;
      }
      else {
        local_3158 = param_3 + 0x20;
        local_3150 = param_4 + 0x20;
      }
      uVar11 = (**(code **)(*plVar5 + 0x60))(plVar5,uVar2);
      local_3118 = (**(code **)(*plVar5 + 0x68))(plVar5,uVar2);
      local_3128 = 1;
      local_3110 = 0;
      local_3100 = 0;
      local_3138 = local_3158;
      local_30de = 0;
      local_3130 = local_3150;
      local_30e8 = local_30d8;
      local_30fc = 0;
      if (*(int *)((long)plVar5 + 0xc) == 0) {
        local_30de = *(undefined2 *)((long)plVar5 + 0x1a);
      }
      local_3108 = uVar11;
      local_30f8 = plVar5;
      local_30f0 = param_5;
      local_30e0 = uVar2;
      hkpWorldCallbackUtil::fireContactPointAdded
                (*(hkpWorld **)(param_3 + 0x10),(hkpContactPointAddedEvent *)&local_3138);
      if (*(short *)(param_3 + 0x298) != 0) {
        hkpEntityCallbackUtil::fireContactPointAddedInternal
                  (param_3,(hkpContactPointAddedEvent *)&local_3138);
      }
      if (*(short *)(param_4 + 0x298) != 0) {
        hkpEntityCallbackUtil::fireContactPointAddedInternal
                  (param_4,(hkpContactPointAddedEvent *)&local_3138);
      }
      iVar6 = (int)lVar10;
      lVar10 = lVar10 + 1;
    } while (iVar6 + 1 < local_3140);
  }
  if ((param_1[0x11] != (LoadPointsInput)0x0) && (0 < local_3140)) {
    uVar7 = local_3140 - 1;
    lVar10 = 0;
    do {
      uVar2 = *(undefined2 *)(local_3148 + lVar10);
      lVar12 = (**(code **)(*plVar5 + 0x60))(plVar5,uVar2);
      if ((*(byte *)(lVar12 + 0x13) & 1) == 0) {
        lVar12 = (**(code **)(*plVar5 + 0x60))(plVar5,uVar2);
        local_30b0 = (**(code **)(*plVar5 + 0x68))(plVar5,uVar2);
        local_30d8[0] = 2;
        local_3088 = lVar12 + 0x18;
        local_30b8 = 4;
        local_30a0 = 0;
        local_309f = 0;
        local_309e = 0;
        local_3098 = 0;
        local_3090 = 0;
        local_3080 = 0;
        local_3078 = 0;
        local_30d0 = param_3;
        local_30c8 = param_4;
        local_30c0 = plVar5;
        local_30a8 = lVar12;
        hkpWorldCallbackUtil::fireContactPointCallback
                  (*(hkpWorld **)(param_3 + 0x10),(hkpContactPointEvent *)local_30d8);
        local_30d8[0] = 0;
        if (*(short *)(param_3 + 0x298) != 0) {
          hkpEntityCallbackUtil::fireContactPointCallbackInternal
                    (param_3,(hkpContactPointEvent *)local_30d8);
        }
        local_30d8[0] = 1;
        if (*(short *)(param_4 + 0x298) != 0) {
          hkpEntityCallbackUtil::fireContactPointCallbackInternal
                    (param_4,(hkpContactPointEvent *)local_30d8);
        }
      }
      lVar10 = lVar10 + 2;
    } while (lVar10 != (ulong)uVar7 * 2 + 2);
  }
  hkAgentNnMachine_InvalidateTimInAgent(param_6,param_5);
  local_3140 = 0;
  if ((int)local_313c < 0) {
    return 0;
  }
  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
            (&hkContainerHeapAllocator::s_alloc,local_3148,(local_313c & 0x3fffffff) * 2);
  return 0;
}

