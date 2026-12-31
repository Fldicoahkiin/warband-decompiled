// hkpPairCollisionFilter::disableCollisionsBetween(hkpEntity const*, hkpEntity const*)  Linux 0x1292b70

/* hkpPairCollisionFilter::disableCollisionsBetween(hkpEntity const*, hkpEntity const*) */

ulong __thiscall
hkpPairCollisionFilter::disableCollisionsBetween
          (hkpPairCollisionFilter *this,hkpEntity *param_1,hkpEntity *param_2)

{
  hkpWorld *phVar1;
  long *plVar2;
  hkpWorld *this_00;
  int iVar3;
  hkpAgentNnEntry *phVar4;
  uint uVar5;
  long lVar6;
  hkpEntity *phVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  hkpEntity *phVar12;
  ulong uVar13;
  
  if (param_1 < param_2) {
    phVar7 = param_1;
    phVar12 = param_2;
  }
  else {
    phVar7 = param_2;
    phVar12 = param_1;
  }
  uVar8 = *(uint *)(this + 0x54);
  lVar9 = *(long *)(this + 0x48);
  uVar10 = (int)((ulong)(phVar12 + (long)phVar7 * 0x10000000) >> 4) * -0x61c8864f;
  uVar5 = uVar10;
  if (0 < (int)uVar8) {
    while( true ) {
      plVar2 = (long *)(lVar9 + (ulong)(uVar5 & uVar8) * 0x18);
      if (((hkpEntity *)*plVar2 == (hkpEntity *)0x0) || ((hkpEntity *)plVar2[1] == (hkpEntity *)0x0)
         ) break;
      if ((phVar7 == (hkpEntity *)*plVar2) && (phVar12 == (hkpEntity *)plVar2[1])) {
        iVar11 = *(int *)(this + 0x50);
        uVar13 = plVar2[2] + 1;
        goto joined_r0x01292ca3;
      }
      uVar5 = (uVar5 & uVar8) + 1;
    }
  }
  iVar11 = *(int *)(this + 0x50);
  uVar13 = 1;
joined_r0x01292ca3:
  if ((int)uVar8 < iVar11 * 2) {
    hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
    ::resizeTable((hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
                   *)(this + 0x48),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                  uVar8 * 2 + 2);
    uVar8 = *(uint *)(this + 0x54);
    iVar11 = *(int *)(this + 0x50);
    lVar9 = *(long *)(this + 0x48);
  }
  do {
    lVar6 = (ulong)(uVar8 & uVar10) * 0x18;
    plVar2 = (long *)(lVar9 + lVar6);
    if (((hkpEntity *)*plVar2 == (hkpEntity *)0x0) || ((hkpEntity *)plVar2[1] == (hkpEntity *)0x0))
    {
      iVar3 = 1;
LAB_01292c3e:
      *(int *)(this + 0x50) = iVar11 + iVar3;
      *plVar2 = (long)phVar7;
      plVar2[1] = (long)phVar12;
      *(ulong *)(*(long *)(this + 0x48) + 0x10 + lVar6) = uVar13;
      if ((uVar13 == 1) &&
         (phVar4 = (hkpAgentNnEntry *)hkAgentNnMachine_FindAgent(param_1 + 0x20,param_2 + 0x20),
         phVar4 != (hkpAgentNnEntry *)0x0)) {
        this_00 = *(hkpWorld **)(param_1 + 0x10);
        if (this_00 == (hkpWorld *)0x0) {
          return 1;
        }
        *(int *)(this_00 + 0xe8) = *(int *)(this_00 + 0xe8) + 1;
        hkpWorldAgentUtil::removeAgentAndItsToiEvents(phVar4);
        phVar1 = this_00 + 0xe8;
        *(int *)phVar1 = *(int *)phVar1 + -1;
        if ((*(int *)phVar1 == 0) && (this_00[0xf0] == (hkpWorld)0x0)) {
          if (*(int *)(this_00 + 0xe0) != 0) {
            hkpWorld::internal_executePendingOperations(this_00);
          }
          if ((*(int *)(this_00 + 0x100) == 1) && (*(int *)(this_00 + 0xe4) != 0)) {
            hkpWorld::internal_executePendingBodyOperations(this_00);
          }
        }
      }
      return uVar13 & 0xffffffff;
    }
    if ((phVar7 == (hkpEntity *)*plVar2) && (phVar12 == (hkpEntity *)plVar2[1])) {
      iVar3 = 0;
      goto LAB_01292c3e;
    }
    uVar10 = (uVar8 & uVar10) + 1;
  } while( true );
}

