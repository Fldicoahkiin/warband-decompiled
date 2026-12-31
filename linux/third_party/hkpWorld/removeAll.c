// hkpWorld::removeAll()  Linux 0x126c6f0

/* hkpWorld::removeAll() */

void __thiscall hkpWorld::removeAll(hkpWorld *this)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  hkpEntity **pphVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  hkpEntity **local_48;
  int local_40;
  uint local_3c;
  
  removePhantomBatch(this,*(hkpPhantom ***)(this + 0x188),*(int *)(this + 400));
  iVar1 = *(int *)(this + 0x48);
  local_48 = (hkpEntity **)0x0;
  local_40 = 0;
  local_3c = 0x80000000;
  iVar6 = *(int *)(*(long *)(this + 0x30) + 0x68);
  if (0 < iVar1) {
    lVar2 = 0;
    do {
      lVar12 = lVar2 * 8;
      lVar2 = lVar2 + 1;
      iVar6 = iVar6 + *(int *)(*(long *)(*(long *)(this + 0x40) + lVar12) + 0x68);
    } while ((int)lVar2 < iVar1);
  }
  if (0 < *(int *)(this + 0x58)) {
    lVar2 = 0;
    do {
      lVar12 = lVar2 * 8;
      lVar2 = lVar2 + 1;
      iVar6 = iVar6 + *(int *)(*(long *)(*(long *)(this + 0x50) + lVar12) + 0x68);
    } while ((int)lVar2 < *(int *)(this + 0x58));
  }
  if (iVar6 < 1) {
    uVar10 = 0;
    lVar2 = 0;
    if (iVar1 < 1) goto LAB_0126ca03;
LAB_0126c7b9:
    lVar12 = 0;
    while( true ) {
      lVar4 = *(long *)(*(long *)(this + 0x40) + lVar12 * 8);
      iVar1 = *(int *)(lVar4 + 0x68);
      lVar4 = *(long *)(lVar4 + 0x60);
      iVar6 = iVar1 + (int)lVar2;
      if ((int)(local_3c & 0x3fffffff) < iVar6) {
        iVar11 = (local_3c & 0x3fffffff) * 2;
        if (iVar11 <= iVar6) {
          iVar11 = iVar6;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_48,iVar11,8);
        lVar2 = (long)local_40;
      }
      lVar3 = 0;
      if (0 < iVar1) {
        do {
          local_48[lVar2 + lVar3] = *(hkpEntity **)(lVar4 + lVar3 * 8);
          lVar3 = lVar3 + 1;
        } while ((int)lVar3 < iVar1);
      }
      iVar1 = (int)lVar12;
      lVar12 = lVar12 + 1;
      local_40 = iVar6;
      if (*(int *)(this + 0x48) <= iVar1 + 1) break;
      lVar2 = (long)iVar6;
    }
    uVar10 = local_3c & 0x3fffffff;
    if (0 < *(int *)(this + 0x58)) {
LAB_0126c85f:
      lVar2 = 0;
      do {
        lVar12 = *(long *)(*(long *)(this + 0x50) + lVar2 * 8);
        iVar6 = *(int *)(lVar12 + 0x68);
        lVar12 = *(long *)(lVar12 + 0x60);
        iVar1 = iVar6 + local_40;
        if ((int)(local_3c & 0x3fffffff) < iVar1) {
          iVar11 = (local_3c & 0x3fffffff) * 2;
          if (iVar11 <= iVar1) {
            iVar11 = iVar1;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_48,iVar11,8);
        }
        lVar4 = 0;
        if (0 < iVar6) {
          do {
            local_48[local_40 + lVar4] = *(hkpEntity **)(lVar12 + lVar4 * 8);
            lVar4 = lVar4 + 1;
          } while ((int)lVar4 < iVar6);
        }
        iVar6 = (int)lVar2;
        lVar2 = lVar2 + 1;
        local_40 = iVar1;
      } while (iVar6 + 1 < *(int *)(this + 0x58));
      uVar10 = local_3c & 0x3fffffff;
    }
  }
  else {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_48,iVar6,8)
    ;
    lVar2 = (long)local_40;
    uVar10 = local_3c & 0x3fffffff;
    if (0 < *(int *)(this + 0x48)) goto LAB_0126c7b9;
LAB_0126ca03:
    if (0 < *(int *)(this + 0x58)) goto LAB_0126c85f;
  }
  iVar6 = local_40;
  lVar2 = *(long *)(this + 0x30);
  iVar1 = *(int *)(lVar2 + 0x68);
  if (iVar1 < 1) {
    plVar9 = *(long **)(lVar2 + 0x60);
    iVar11 = local_40 + -1;
    if (iVar1 + local_40 <= (int)uVar10) goto LAB_0126c979;
LAB_0126ca76:
    iVar7 = uVar10 * 2;
    if ((int)(uVar10 * 2) <= iVar1 + local_40) {
      iVar7 = iVar1 + local_40;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_48,iVar7,8)
    ;
    pphVar5 = local_48 + local_40;
    if (iVar1 < 1) goto LAB_0126c979;
  }
  else {
    plVar9 = *(long **)(lVar2 + 0x60);
    iVar11 = 0;
    plVar8 = plVar9;
    if (*(long *)(this + 0x38) == *plVar9) {
      iVar11 = 0;
    }
    else {
      do {
        plVar8 = plVar8 + 1;
        iVar11 = iVar11 + 1;
        if (iVar11 == iVar1) {
          iVar11 = -1;
          break;
        }
      } while (*(long *)(this + 0x38) != *plVar8);
    }
    iVar11 = iVar11 + local_40;
    if ((int)uVar10 < iVar1 + local_40) goto LAB_0126ca76;
    pphVar5 = local_48 + local_40;
  }
  lVar2 = 0;
  do {
    pphVar5[lVar2] = (hkpEntity *)plVar9[lVar2];
    lVar2 = lVar2 + 1;
  } while ((int)lVar2 < iVar1);
LAB_0126c979:
  local_40 = iVar1 + iVar6 + -1;
  if (iVar11 != local_40) {
    local_48[iVar11] = local_48[local_40];
  }
  removeEntityBatch(this,local_48,local_40);
  local_40 = 0;
  if (-1 < (int)local_3c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_48,local_3c * 8);
  }
  if (this[0x138] == (hkpWorld)0x0) {
    hkpWorldOperationUtil::removeIslandFromDirtyList
              (this,*(hkpSimulationIsland **)
                     (*(long *)(this + 0x40) + -8 + (long)*(int *)(this + 0x48) * 8));
    iVar1 = *(int *)(this + 0x48);
    plVar9 = *(long **)(*(long *)(this + 0x40) + -8 + (long)iVar1 * 8);
    if (plVar9 != (long *)0x0) {
      (**(code **)(*plVar9 + 8))();
      iVar1 = *(int *)(this + 0x48);
    }
    *(int *)(this + 0x48) = iVar1 + -1;
  }
  hkpWorldCallbackUtil::fireWorldRemoveAll(this);
  return;
}

