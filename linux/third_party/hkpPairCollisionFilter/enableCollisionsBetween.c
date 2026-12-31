// hkpPairCollisionFilter::enableCollisionsBetween(hkpEntity const*, hkpEntity const*)  Linux 0x1292880

/* hkpPairCollisionFilter::enableCollisionsBetween(hkpEntity const*, hkpEntity const*) */

ulong __thiscall
hkpPairCollisionFilter::enableCollisionsBetween
          (hkpPairCollisionFilter *this,hkpEntity *param_1,hkpEntity *param_2)

{
  hkpWorld *phVar1;
  hkpWorld *this_00;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  uint uVar8;
  hkpEntity *phVar9;
  long *plVar10;
  Dummy *pDVar11;
  hkpEntity *phVar12;
  hkpEntity *phVar13;
  hkpEntity *phVar14;
  long lVar15;
  hkpEntity *phVar16;
  hkpEntity *phVar17;
  ulong uVar18;
  long lVar19;
  uint local_3c;
  
  if (param_1 < param_2) {
    phVar9 = param_1;
    phVar16 = param_2;
  }
  else {
    phVar9 = param_2;
    phVar16 = param_1;
  }
  local_3c = *(uint *)(this + 0x54);
  lVar15 = *(long *)(this + 0x48);
  if ((int)local_3c < 1) {
    return 0;
  }
  uVar3 = (int)((ulong)(phVar16 + (long)phVar9 * 0x10000000) >> 4) * -0x61c8864f;
  uVar8 = uVar3 & local_3c;
  pDVar11 = (Dummy *)(ulong)uVar8;
  lVar19 = (long)pDVar11 * 0x18;
  plVar10 = (long *)(lVar15 + lVar19);
  phVar14 = (hkpEntity *)*plVar10;
  phVar12 = (hkpEntity *)plVar10[1];
  if (phVar14 == (hkpEntity *)0x0) {
    return 0;
  }
  if (phVar12 == (hkpEntity *)0x0) {
    return 0;
  }
  plVar7 = plVar10;
  phVar13 = phVar14;
  phVar17 = phVar12;
  uVar4 = uVar8;
  while ((phVar9 != phVar13 || (phVar16 != phVar17))) {
    uVar4 = uVar4 + 1 & local_3c;
    plVar7 = (long *)(lVar15 + (ulong)uVar4 * 0x18);
    phVar13 = (hkpEntity *)*plVar7;
    phVar17 = (hkpEntity *)plVar7[1];
    if (phVar13 == (hkpEntity *)0x0) {
      return 0;
    }
    if (phVar17 == (hkpEntity *)0x0) {
      return 0;
    }
  }
  if (plVar7[2] == 0) {
    return 0;
  }
  uVar18 = plVar7[2] - 1;
  if (uVar18 == 0) {
    do {
      if ((phVar9 == phVar14) && (phVar16 == phVar12)) goto LAB_01292a23;
      uVar8 = uVar8 + 1 & local_3c;
      pDVar11 = (Dummy *)(ulong)uVar8;
      plVar10 = (long *)(lVar15 + (long)pDVar11 * 0x18);
      phVar14 = (hkpEntity *)*plVar10;
      phVar12 = (hkpEntity *)plVar10[1];
    } while ((phVar14 != (hkpEntity *)0x0) && (phVar12 != (hkpEntity *)0x0));
    pDVar11 = (Dummy *)(long)(int)(local_3c + 1);
LAB_01292a23:
    if ((int)pDVar11 <= (int)local_3c) {
      hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
      ::remove((hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
                *)(this + 0x48),pDVar11);
    }
    plVar10 = *(long **)(this + 0x58);
    if (((plVar10 == (long *)0x0) ||
        (cVar2 = (**(code **)(*plVar10 + 0x30))(plVar10,param_1 + 0x20,param_2 + 0x20),
        cVar2 != '\0')) && (this_00 = *(hkpWorld **)(param_1 + 0x10), this_00 != (hkpWorld *)0x0)) {
      *(int *)(this_00 + 0xe8) = *(int *)(this_00 + 0xe8) + 1;
      hkpWorld::reenableCollisionBetweenEntityPair(this_00,param_1,param_2);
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
    return 0;
  }
  iVar6 = *(int *)(this + 0x50);
  if (iVar6 * 2 <= (int)local_3c) goto LAB_01292985;
  hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
  ::resizeTable((hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
                 *)(this + 0x48),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                local_3c * 2 + 2);
  local_3c = *(uint *)(this + 0x54);
  lVar15 = *(long *)(this + 0x48);
  iVar6 = *(int *)(this + 0x50);
  uVar8 = uVar3 & local_3c;
  lVar19 = (ulong)uVar8 * 0x18;
  plVar10 = (long *)(lVar15 + lVar19);
  phVar14 = (hkpEntity *)*plVar10;
  phVar12 = (hkpEntity *)plVar10[1];
  do {
    if ((phVar14 == (hkpEntity *)0x0) || (phVar12 == (hkpEntity *)0x0)) {
      iVar5 = 1;
LAB_012929b3:
      *(int *)(this + 0x50) = iVar5 + iVar6;
      *plVar10 = (long)phVar9;
      plVar10[1] = (long)phVar16;
      *(ulong *)(*(long *)(this + 0x48) + 0x10 + lVar19) = uVar18;
      return uVar18 & 0xffffffff;
    }
LAB_01292985:
    if ((phVar9 == phVar14) && (phVar16 == phVar12)) {
      iVar5 = 0;
      goto LAB_012929b3;
    }
    uVar8 = uVar8 + 1 & local_3c;
    lVar19 = (ulong)uVar8 * 0x18;
    plVar10 = (long *)(lVar15 + lVar19);
    phVar14 = (hkpEntity *)*plVar10;
    phVar12 = (hkpEntity *)plVar10[1];
  } while( true );
}

