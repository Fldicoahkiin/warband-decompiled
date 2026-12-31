// hkpTriggerVolume::updateOverlaps()  Linux 0x132fe60

/* hkpTriggerVolume::updateOverlaps() */

void __thiscall hkpTriggerVolume::updateOverlaps(hkpTriggerVolume *this)

{
  hkpRigidBody **pphVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  hkpRigidBody *phVar5;
  undefined8 uVar6;
  long *plVar7;
  char cVar8;
  uint uVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  hkpEntity *phVar15;
  hkpRigidBody **pphVar16;
  int iVar17;
  hkpTriggerVolume *phVar18;
  hkpRigidBody *phVar19;
  hkpRigidBody **pphVar20;
  bool bVar21;
  int local_50;
  hkpRigidBody **local_48;
  uint local_40;
  uint local_3c;
  
  this[0x54] = (hkpTriggerVolume)0x1;
  iVar2 = *(int *)(this + 0x40);
  if (0 < iVar2) {
    lVar12 = 0;
    do {
      plVar10 = *(long **)(*(long *)(this + 0x38) + 8 + lVar12);
      if (*(short *)((long)plVar10 + 10) != 0) {
        do {
          uVar9 = *(uint *)(plVar10 + 1);
          LOCK();
          bVar21 = uVar9 == *(uint *)(plVar10 + 1);
          if (bVar21) {
            *(uint *)(plVar10 + 1) = uVar9 - 1 & 0xffff | uVar9 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar21);
        if ((short)(uVar9 - 1) == 0) {
          (**(code **)(*plVar10 + 0x20))();
        }
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != ((ulong)(iVar2 - 1) * 3 + 3) * 8);
  }
  local_40 = 0;
  local_48 = (hkpRigidBody **)0x0;
  local_3c = 0x80000000;
  lVar12 = *(long *)(this + 0x48);
  *(undefined4 *)(this + 0x40) = 0;
  iVar2 = *(int *)(lVar12 + 0x98);
  if (0 < iVar2) {
    lVar13 = 0;
    uVar9 = 0;
    do {
      plVar10 = (long *)(*(long *)(lVar12 + 0x90) + lVar13);
      lVar4 = *(long *)(*plVar10 + 8);
      if ((*(int *)(lVar4 + 0xc) == 0) && (*(short *)(*(long *)(lVar4 + 0x60) + 4) != 0)) {
        lVar4 = plVar10[1];
        phVar19 = (hkpRigidBody *)0x0;
        if (*(char *)(lVar4 + 0x28) == '\x01') {
          phVar19 = (hkpRigidBody *)(*(char *)(lVar4 + 0x20) + lVar4);
        }
        if ((local_3c & 0x3fffffff) == uVar9) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,8);
          uVar9 = local_40;
        }
        local_48[(int)uVar9] = phVar19;
        uVar9 = local_40 + 1;
        local_40 = uVar9;
      }
      pphVar1 = local_48;
      lVar13 = lVar13 + 0x10;
    } while (lVar13 != ((ulong)(iVar2 - 1) + 1) * 0x10);
    iVar2 = uVar9 - 1;
    local_50 = 0;
    if (1 < (int)uVar9) {
      while( true ) {
        phVar19 = pphVar1[iVar2 + local_50 >> 1];
        iVar17 = local_50;
        iVar11 = iVar2;
        do {
          while( true ) {
            pphVar16 = pphVar1 + iVar17;
            cVar8 = bodyOrderForArrays(*pphVar16,phVar19);
            if (cVar8 == '\0') break;
            iVar17 = iVar17 + 1;
          }
          pphVar20 = pphVar1 + iVar11;
          while( true ) {
            cVar8 = bodyOrderForArrays(phVar19,*pphVar20);
            if (cVar8 == '\0') break;
            iVar11 = iVar11 + -1;
            pphVar20 = pphVar20 + -1;
          }
          if (iVar17 == iVar11 || iVar17 < iVar11) {
            if (iVar17 != iVar11) {
              phVar5 = *pphVar20;
              *pphVar20 = *pphVar16;
              *pphVar16 = phVar5;
            }
            iVar11 = iVar11 + -1;
            iVar17 = iVar17 + 1;
          }
        } while (iVar17 <= iVar11);
        if (local_50 < iVar11) {
          hkAlgorithm::
          quickSortRecursive<hkpRigidBody*,hkBool(*)(hkpRigidBody_const*,hkpRigidBody_const*)>
                    (pphVar1,local_50,iVar11,bodyOrderForArrays);
        }
        if (iVar2 <= iVar17) break;
        local_50 = iVar17;
      }
    }
  }
  iVar2 = *(int *)(this + 0x30);
  phVar18 = this + 0x58;
  if ((int)(*(uint *)(this + 100) & 0x3fffffff) < iVar2) {
    iVar17 = (*(uint *)(this + 100) & 0x3fffffff) * 2;
    if (iVar17 < iVar2) {
      iVar17 = iVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar18,iVar17,8);
    iVar2 = *(int *)(this + 0x30);
  }
  plVar14 = *(long **)(this + 0x28);
  plVar10 = plVar14 + iVar2;
  pphVar1 = local_48 + (int)local_40;
  pphVar16 = local_48;
  for (; plVar14 < plVar10; plVar14 = plVar14 + 1) {
    while( true ) {
      if (pphVar1 <= pphVar16) goto LAB_0133018a;
      cVar8 = bodyOrderForArrays(*pphVar16,(hkpRigidBody *)*plVar14);
      if (cVar8 == '\0') break;
      phVar15 = (hkpEntity *)*pphVar16;
      if (*(short *)(phVar15 + 10) != 0) {
        do {
          uVar9 = *(uint *)(phVar15 + 8);
          LOCK();
          bVar21 = uVar9 == *(uint *)(phVar15 + 8);
          if (bVar21) {
            *(uint *)(phVar15 + 8) = uVar9 + 1 & 0xffff | uVar9 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar21);
        phVar15 = (hkpEntity *)*pphVar16;
      }
      hkpEntity::addEntityListener(phVar15,(hkpEntityListener *)(this + 0x20));
      uVar9 = *(uint *)(this + 0x60);
      if (uVar9 == (*(uint *)(this + 100) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar18,8)
        ;
        uVar9 = *(uint *)(this + 0x60);
      }
      *(hkpRigidBody **)(*(long *)phVar18 + (long)(int)uVar9 * 8) = *pphVar16;
      *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
      phVar19 = *pphVar16;
      pphVar16 = pphVar16 + 1;
      (**(code **)(*(long *)this + 0x28))(this,phVar19,1);
      plVar10 = (long *)(*(long *)(this + 0x28) + (long)*(int *)(this + 0x30) * 8);
      if (plVar10 <= plVar14) goto LAB_0133018a;
    }
    cVar8 = bodyOrderForArrays((hkpRigidBody *)*plVar14,*pphVar16);
    if (cVar8 == '\0') {
      uVar9 = *(uint *)(this + 0x60);
      if (uVar9 == (*(uint *)(this + 100) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar18,8)
        ;
        uVar9 = *(uint *)(this + 0x60);
      }
      phVar19 = *pphVar16;
      pphVar16 = pphVar16 + 1;
      *(hkpRigidBody **)(*(long *)phVar18 + (long)(int)uVar9 * 8) = phVar19;
      *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
    }
    else {
      hkpEntity::removeEntityListener((hkpEntity *)*plVar14,(hkpEntityListener *)(this + 0x20));
      (**(code **)(*(long *)this + 0x28))(this,*plVar14,2);
      plVar7 = (long *)*plVar14;
      plVar10 = (long *)(*(long *)(this + 0x28) + (long)*(int *)(this + 0x30) * 8);
      if (*(short *)((long)plVar7 + 10) != 0) {
        do {
          uVar9 = *(uint *)(plVar7 + 1);
          LOCK();
          bVar21 = uVar9 == *(uint *)(plVar7 + 1);
          if (bVar21) {
            *(uint *)(plVar7 + 1) = uVar9 - 1 & 0xffff | uVar9 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar21);
        if ((short)(uVar9 - 1) == 0) {
          (**(code **)(*plVar7 + 0x20))();
        }
      }
    }
  }
LAB_0133018a:
  if (pphVar16 < pphVar1) {
    do {
      phVar15 = (hkpEntity *)*pphVar16;
      if (*(short *)(phVar15 + 10) != 0) {
        do {
          uVar9 = *(uint *)(phVar15 + 8);
          LOCK();
          bVar21 = uVar9 == *(uint *)(phVar15 + 8);
          if (bVar21) {
            *(uint *)(phVar15 + 8) = uVar9 + 1 & 0xffff | uVar9 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar21);
        phVar15 = (hkpEntity *)*pphVar16;
      }
      hkpEntity::addEntityListener(phVar15,(hkpEntityListener *)(this + 0x20));
      uVar9 = *(uint *)(this + 0x60);
      if (uVar9 == (*(uint *)(this + 100) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar18,8)
        ;
        uVar9 = *(uint *)(this + 0x60);
      }
      *(hkpRigidBody **)(*(long *)phVar18 + (long)(int)uVar9 * 8) = *pphVar16;
      *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
      phVar19 = *pphVar16;
      pphVar16 = pphVar16 + 1;
      (**(code **)(*(long *)this + 0x28))(this,phVar19,1);
    } while (pphVar16 < pphVar1);
    plVar10 = (long *)(*(long *)(this + 0x28) + (long)*(int *)(this + 0x30) * 8);
  }
  if (plVar14 < plVar10) {
    do {
      hkpEntity::removeEntityListener((hkpEntity *)*plVar14,(hkpEntityListener *)(this + 0x20));
      (**(code **)(*(long *)this + 0x28))(this,*plVar14,2);
      plVar10 = (long *)*plVar14;
      iVar2 = *(int *)(this + 0x30);
      lVar12 = *(long *)(this + 0x28);
      if (*(short *)((long)plVar10 + 10) != 0) {
        do {
          uVar9 = *(uint *)(plVar10 + 1);
          LOCK();
          bVar21 = uVar9 == *(uint *)(plVar10 + 1);
          if (bVar21) {
            *(uint *)(plVar10 + 1) = uVar9 - 1 & 0xffff | uVar9 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar21);
        if ((short)(uVar9 - 1) == 0) {
          (**(code **)(*plVar10 + 0x20))();
        }
      }
      plVar14 = plVar14 + 1;
    } while (plVar14 < (long *)(lVar12 + (long)iVar2 * 8));
  }
  local_40 = 0;
  uVar6 = *(undefined8 *)(this + 0x58);
  this[0x54] = (hkpTriggerVolume)0x0;
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(this + 0x28);
  uVar3 = *(undefined4 *)(this + 0x60);
  *(undefined8 *)(this + 0x28) = uVar6;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x30) = uVar3;
  uVar3 = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(this + 100);
  *(undefined4 *)(this + 100) = uVar3;
  if (-1 < (int)local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c * 8);
  }
  return;
}

