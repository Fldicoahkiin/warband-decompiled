// hkpWorld::getWorldAsSystems(hkArray<hkpPhysicsSystem*, hkContainerHeapAllocator>&) const  Linux 0x1269590

/* hkpWorld::getWorldAsSystems(hkArray<hkpPhysicsSystem*, hkContainerHeapAllocator>&) const */

void __thiscall hkpWorld::getWorldAsSystems(hkpWorld *this,hkArray *param_1)

{
  uint uVar1;
  hkpPhantom *phVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  hkpPhysicsSystem *this_00;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  undefined8 *in_FS_OFFSET;
  
  this_00 = (hkpPhysicsSystem *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
  hkpPhysicsSystem::hkpPhysicsSystem(this_00);
  cVar4 = FUN_01266960(this,this_00);
  if (cVar4 == '\0') {
    if (this_00 == (hkpPhysicsSystem *)0x0) goto LAB_012697d3;
    lVar6 = (long)(int)*(uint *)(param_1 + 8);
    if (*(uint *)(param_1 + 8) != (*(uint *)(param_1 + 0xc) & 0x3fffffff)) goto LAB_012695fb;
  }
  else {
    this_00[0x60] = (hkpPhysicsSystem)0x0;
    uVar1 = *(uint *)(param_1 + 8);
    if (uVar1 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,8);
      uVar1 = *(uint *)(param_1 + 8);
    }
    *(hkpPhysicsSystem **)(*(long *)param_1 + (long)(int)uVar1 * 8) = this_00;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
LAB_012697d3:
    this_00 = (hkpPhysicsSystem *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
    hkpPhysicsSystem::hkpPhysicsSystem(this_00);
    lVar6 = (long)(int)*(uint *)(param_1 + 8);
    if (*(uint *)(param_1 + 8) != (*(uint *)(param_1 + 0xc) & 0x3fffffff)) goto LAB_012695fb;
  }
  hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,8);
  lVar6 = (long)*(int *)(param_1 + 8);
LAB_012695fb:
  *(hkpPhysicsSystem **)(*(long *)param_1 + lVar6 * 8) = this_00;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  iVar5 = *(int *)(this + 0x48);
  plVar7 = *(long **)(this + 0x40);
  plVar9 = plVar7;
  if (((long)iVar5 & 0x1fffffffffffffffU) != 0) {
    do {
      lVar6 = *plVar9;
      lVar8 = 0;
      if (0 < *(int *)(lVar6 + 0x68)) {
        do {
          hkpPhysicsSystem::addRigidBody
                    (this_00,*(hkpRigidBody **)(*(long *)(lVar6 + 0x60) + lVar8 * 8));
          iVar5 = (int)lVar8;
          lVar8 = lVar8 + 1;
        } while (iVar5 + 1 < *(int *)(lVar6 + 0x68));
        plVar7 = *(long **)(this + 0x40);
        iVar5 = *(int *)(this + 0x48);
      }
      plVar9 = plVar9 + 1;
    } while (plVar9 != plVar7 + iVar5);
  }
  lVar6 = getBroadPhaseBorder(this);
  if (lVar6 == 0) {
    lVar6 = 0;
    if (0 < *(int *)(this + 400)) {
      do {
        hkpPhysicsSystem::addPhantom(this_00,*(hkpPhantom **)(*(long *)(this + 0x188) + lVar6 * 8));
        iVar5 = (int)lVar6;
        lVar6 = lVar6 + 1;
      } while (iVar5 + 1 < *(int *)(this + 400));
    }
  }
  else {
    iVar5 = *(int *)(this + 400);
    lVar8 = 0;
    if (0 < iVar5) {
      do {
        phVar2 = *(hkpPhantom **)(*(long *)(this + 0x188) + lVar8 * 8);
        if ((((phVar2 != *(hkpPhantom **)(lVar6 + 0x30)) &&
             (phVar2 != *(hkpPhantom **)(lVar6 + 0x38))) &&
            (phVar2 != *(hkpPhantom **)(lVar6 + 0x40))) &&
           (((phVar2 != *(hkpPhantom **)(lVar6 + 0x48) && (phVar2 != *(hkpPhantom **)(lVar6 + 0x50))
             ) && (phVar2 != *(hkpPhantom **)(lVar6 + 0x58))))) {
          hkpPhysicsSystem::addPhantom(this_00,phVar2);
          iVar5 = *(int *)(this + 400);
        }
        iVar3 = (int)lVar8;
        lVar8 = lVar8 + 1;
      } while (iVar3 + 1 < iVar5);
    }
  }
  FUN_01266a50(this,this_00);
  iVar5 = *(int *)(this + 0x48);
  plVar7 = *(long **)(this + 0x40);
  plVar9 = plVar7;
  if (((long)iVar5 & 0x1fffffffffffffffU) != 0) {
    do {
      lVar6 = *plVar9;
      lVar8 = 0;
      if (0 < *(int *)(lVar6 + 0x50)) {
        do {
          hkpPhysicsSystem::addAction(this_00,*(hkpAction **)(*(long *)(lVar6 + 0x48) + lVar8 * 8));
          iVar5 = (int)lVar8;
          lVar8 = lVar8 + 1;
        } while (iVar5 + 1 < *(int *)(lVar6 + 0x50));
        plVar7 = *(long **)(this + 0x40);
        iVar5 = *(int *)(this + 0x48);
      }
      plVar9 = plVar9 + 1;
    } while (plVar9 != plVar7 + iVar5);
  }
  iVar5 = *(int *)(this + 0x58);
  plVar7 = *(long **)(this + 0x50);
  plVar9 = plVar7;
  if (((long)iVar5 & 0x1fffffffffffffffU) != 0) {
    do {
      lVar6 = *plVar9;
      lVar8 = 0;
      if (0 < *(int *)(lVar6 + 0x50)) {
        do {
          hkpPhysicsSystem::addAction(this_00,*(hkpAction **)(*(long *)(lVar6 + 0x48) + lVar8 * 8));
          iVar5 = (int)lVar8;
          lVar8 = lVar8 + 1;
        } while (iVar5 + 1 < *(int *)(lVar6 + 0x50));
        plVar7 = *(long **)(this + 0x50);
        iVar5 = *(int *)(this + 0x58);
      }
      plVar9 = plVar9 + 1;
    } while (plVar9 != plVar7 + iVar5);
  }
  return;
}

