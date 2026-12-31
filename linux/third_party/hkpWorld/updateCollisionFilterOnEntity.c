// hkpWorld::updateCollisionFilterOnEntity(hkpEntity*, hkpUpdateCollisionFilterOnEntityMode, hkpUpdateCollectionFilterMode)  Linux 0x126aaa0

/* hkpWorld::updateCollisionFilterOnEntity(hkpEntity*, hkpUpdateCollisionFilterOnEntityMode,
   hkpUpdateCollectionFilterMode) */

void __thiscall
hkpWorld::updateCollisionFilterOnEntity(hkpWorld *this,long param_1,int param_3,int param_4)

{
  hkpLinkedCollidable *this_00;
  hkpWorld *phVar1;
  char cVar2;
  undefined8 *puVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  hkpCollidableCollidableFilter *phVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  long *plVar12;
  int iVar13;
  undefined8 *in_FS_OFFSET;
  undefined1 local_105c;
  hkpTypedBroadPhaseHandlePair *local_1058;
  uint local_1050;
  uint local_104c;
  hkpTypedBroadPhaseHandlePair local_1048 [2048];
  undefined1 *local_848;
  undefined8 local_840;
  undefined1 local_838;
  undefined1 uStack_837;
  
  if (*(int *)(this + 0xe8) == 0) {
    lVar6 = *(long *)*in_FS_OFFSET;
    iVar13 = 0;
    puVar3 = *(undefined8 **)(lVar6 + 8);
    if (puVar3 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar3 = "LtUpdateFilterOnEntity";
      puVar3[2] = "Stinit";
      uVar10 = rdtsc();
      *(int *)(puVar3 + 1) = (int)uVar10;
      *(undefined8 **)(lVar6 + 8) = puVar3 + 3;
      iVar13 = *(int *)(this + 0xe8);
    }
    *(int *)(this + 0xe8) = iVar13 + 1;
    this_00 = (hkpLinkedCollidable *)(param_1 + 0x20);
    if (*(char *)(param_1 + 0x15c) == '\x05') {
      hkpLinkedCollidable::sortEntries(this_00);
    }
    local_1058 = local_1048;
    local_1050 = 0;
    local_104c = 0x80000080;
    if (param_3 == 0) {
      lVar6 = *(long *)*in_FS_OFFSET;
      puVar3 = *(undefined8 **)(lVar6 + 8);
      if (puVar3 < *(undefined8 **)(lVar6 + 0x18)) {
        *puVar3 = "Stbroadphase";
        uVar10 = rdtsc();
        *(int *)(puVar3 + 1) = (int)uVar10;
        *(undefined8 **)(lVar6 + 8) = puVar3 + 2;
      }
      (**(code **)(**(long **)(this + 0x88) + 0xa8))
                (*(long **)(this + 0x88),param_1 + 0x44,&local_1058);
      lVar6 = *(long *)*in_FS_OFFSET;
      puVar3 = *(undefined8 **)(lVar6 + 8);
      if (puVar3 < *(undefined8 **)(lVar6 + 0x18)) {
        *puVar3 = "Stphantom";
        uVar10 = rdtsc();
        *(int *)(puVar3 + 1) = (int)uVar10;
        *(undefined8 **)(lVar6 + 8) = puVar3 + 2;
      }
      if (0 < (int)local_1050) {
        uVar11 = 0;
        if (param_4 == 0) {
          do {
            while( true ) {
              lVar6 = (long)*(char *)(*(long *)(local_1058 + (long)(int)uVar11 * 0x10 + 8) + 5) +
                      *(long *)(local_1058 + (long)(int)uVar11 * 0x10 + 8);
              uVar7 = uVar11;
              if (*(char *)(lVar6 + 0x28) == '\x02') break;
LAB_0126abc0:
              uVar11 = uVar7 + 1;
              if ((int)local_1050 <= (int)uVar11) goto LAB_0126ac45;
            }
            FUN_01266830(*(char *)(lVar6 + 0x20) + lVar6,this_00,*(undefined8 *)(this + 0xc0));
            uVar7 = uVar11 - 1;
            local_1050 = local_1050 - 1;
            if (uVar11 == local_1050) goto LAB_0126abc0;
            *(undefined8 *)(local_1058 + (long)(int)uVar11 * 0x10) =
                 *(undefined8 *)(local_1058 + (long)(int)local_1050 * 0x10);
            *(undefined8 *)(local_1058 + (long)(int)uVar11 * 0x10 + 8) =
                 *(undefined8 *)(local_1058 + (long)(int)local_1050 * 0x10 + 8);
          } while ((int)uVar11 < (int)local_1050);
        }
        else {
          do {
            lVar6 = *(long *)(local_1058 + (long)(int)uVar11 * 0x10 + 8) +
                    (long)*(char *)(*(long *)(local_1058 + (long)(int)uVar11 * 0x10 + 8) + 5);
            uVar7 = uVar11;
            if (*(char *)(lVar6 + 0x28) == '\x02') {
              plVar5 = (long *)(lVar6 + *(char *)(lVar6 + 0x20));
              FUN_01266830(plVar5,this_00,*(undefined8 *)(this + 0xc0));
              (**(code **)(*plVar5 + 0x78))(plVar5);
              uVar7 = uVar11 - 1;
              local_1050 = local_1050 - 1;
              if (uVar11 != local_1050) {
                *(undefined8 *)(local_1058 + (long)(int)uVar11 * 0x10) =
                     *(undefined8 *)(local_1058 + (long)(int)local_1050 * 0x10);
                *(undefined8 *)(local_1058 + (long)(int)uVar11 * 0x10 + 8) =
                     *(undefined8 *)(local_1058 + (long)(int)local_1050 * 0x10 + 8);
              }
            }
            uVar11 = uVar7 + 1;
          } while ((int)uVar11 < (int)local_1050);
        }
      }
LAB_0126ac45:
      plVar5 = (long *)hkpLinkedCollidable::getCollisionEntriesDeterministicUnchecked(this_00);
      local_840._0_4_ = 0;
      local_840._4_4_ = 0x80000080;
      local_848 = &local_838;
      if (0 < (int)plVar5[1]) {
        lVar6 = 0;
        iVar13 = 0;
        do {
          if ((local_840._4_4_ & 0x3fffffff) == (uint)local_840) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_848,0x10);
          }
          lVar9 = (long)(int)(uint)local_840;
          local_840._0_4_ = (uint)local_840 + 1;
          iVar13 = iVar13 + 1;
          *(long *)(local_848 + lVar9 * 0x10) = *(long *)(*(long *)(*plVar5 + lVar6) + 0x18) + 0x24;
          plVar12 = (long *)(*plVar5 + lVar6);
          lVar6 = lVar6 + 0x10;
          *(long *)((long)(local_848 + lVar9 * 0x10) + 8) = *(long *)(*plVar12 + 0x20) + 0x24;
        } while (iVar13 < (int)plVar5[1]);
      }
      hkpTypedBroadPhaseDispatcher::removeDuplicates((hkArray *)&local_848,(hkArray *)&local_1058);
      uVar11 = local_840._4_4_;
      local_840 = (ulong)local_840._4_4_ << 0x20;
      if (-1 < (int)uVar11) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_848,uVar11 << 4);
      }
    }
    lVar6 = *(long *)*in_FS_OFFSET;
    puVar3 = *(undefined8 **)(lVar6 + 8);
    if (puVar3 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar3 = "StcheckAgts";
      uVar10 = rdtsc();
      *(int *)(puVar3 + 1) = (int)uVar10;
      *(undefined8 **)(lVar6 + 8) = puVar3 + 2;
    }
    iVar13 = 0;
    cVar2 = *(char *)(param_1 + 0x4a);
    plVar5 = (long *)hkpLinkedCollidable::getCollisionEntriesDeterministicUnchecked(this_00);
    if (0 < (int)plVar5[1]) {
      do {
        while( true ) {
          lVar6 = (long)iVar13 * 0x10;
          plVar12 = (long *)(*plVar5 + lVar6);
          cVar4 = (**(code **)(**(long **)(this + 0xc0) + 0x30))
                            (*(long **)(this + 0xc0),this_00,plVar12[1]);
          if (cVar4 != '\0') break;
LAB_0126ae0f:
          iVar13 = iVar13 + -1;
          hkpWorldAgentUtil::removeAgentAndItsToiEvents((hkpAgentNnEntry *)*plVar12);
          *(byte *)(*(long *)(param_1 + 0x128) + 0x31) =
               *(byte *)(*(long *)(param_1 + 0x128) + 0x31) & 0xfc | 1;
LAB_0126ae2f:
          iVar13 = iVar13 + 1;
          if ((int)plVar5[1] <= iVar13) goto LAB_0126aed0;
        }
        lVar9 = plVar12[1];
        uVar11 = (uint)*(char *)((long)*(char *)(lVar9 + 0x2a) + 0x26b0 +
                                (long)cVar2 * 10 + *(long *)(this + 200));
        if (uVar11 == 0) goto LAB_0126ae0f;
        if (*(byte *)(*plVar12 + 0x10) != uVar11) {
          if (local_1050 == (local_104c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1058,0x10);
          }
          lVar9 = (long)(int)local_1050;
          local_1050 = local_1050 + 1;
          *(long *)(local_1058 + lVar9 * 0x10) = *(long *)(*(long *)(*plVar5 + lVar6) + 0x18) + 0x24
          ;
          *(long *)(local_1058 + lVar9 * 0x10 + 8) =
               *(long *)(*(long *)(*plVar5 + lVar6) + 0x20) + 0x24;
          goto LAB_0126ae0f;
        }
        if (param_4 != 1) goto LAB_0126ae2f;
        if (*(char *)(param_1 + 0x15c) == '\x05') {
          uVar10 = *(undefined8 *)(lVar9 + 0x128 + (long)*(char *)(lVar9 + 0x20));
        }
        else {
          uVar10 = *(undefined8 *)(param_1 + 0x128);
        }
        iVar13 = iVar13 + 1;
        hkAgentNnMachine_UpdateShapeCollectionFilter(*plVar12,*(undefined8 *)(this + 0xb8),uVar10);
      } while (iVar13 < (int)plVar5[1]);
    }
LAB_0126aed0:
    if (0 < (int)local_1050) {
      lVar6 = *(long *)*in_FS_OFFSET;
      puVar3 = *(undefined8 **)(lVar6 + 8);
      if (puVar3 < *(undefined8 **)(lVar6 + 0x18)) {
        *puVar3 = "StaddAgts";
        uVar10 = rdtsc();
        *(int *)(puVar3 + 1) = (int)uVar10;
        *(undefined8 **)(lVar6 + 8) = puVar3 + 2;
      }
      phVar8 = (hkpCollidableCollidableFilter *)0x0;
      if (*(long *)(this + 0xc0) != 0) {
        phVar8 = (hkpCollidableCollidableFilter *)(*(long *)(this + 0xc0) + 0x10);
      }
      hkpTypedBroadPhaseDispatcher::addPairs
                (*(hkpTypedBroadPhaseDispatcher **)(this + 0x90),local_1058,local_1050,phVar8);
    }
    phVar1 = this + 0xe8;
    *(int *)phVar1 = *(int *)phVar1 + -1;
    if ((*(int *)phVar1 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(this + 0xe0) != 0) {
        internal_executePendingOperations(this);
      }
      if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
        internal_executePendingBodyOperations(this);
      }
    }
    local_1050 = 0;
    if (-1 < (int)local_104c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_1058,local_104c << 4);
    }
    lVar6 = *(long *)*in_FS_OFFSET;
    puVar3 = *(undefined8 **)(lVar6 + 8);
    if (puVar3 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar3 = &DAT_014f5411;
      uVar10 = rdtsc();
      *(int *)(puVar3 + 1) = (int)uVar10;
      *(undefined8 **)(lVar6 + 8) = puVar3 + 2;
    }
  }
  else {
    local_105c = (undefined1)param_4;
    local_848 = (undefined1 *)CONCAT71(local_848._1_7_,0x13);
    local_838 = (undefined1)param_3;
    uStack_837 = local_105c;
    local_840 = param_1;
    queueOperation(this,(BaseOperation *)&local_848);
  }
  return;
}

