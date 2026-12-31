// hkpWorld::getWorldAsOneSystem() const  Linux 0x1269360

/* hkpWorld::getWorldAsOneSystem() const */

hkpPhysicsSystem * __thiscall hkpWorld::getWorldAsOneSystem(hkpWorld *this)

{
  hkpPhantom *phVar1;
  int iVar2;
  int iVar3;
  hkpPhysicsSystem *this_00;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 *in_FS_OFFSET;
  
  this_00 = (hkpPhysicsSystem *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
  hkpPhysicsSystem::hkpPhysicsSystem(this_00);
  FUN_01266960(this,this_00);
  iVar3 = *(int *)(this + 0x48);
  plVar5 = *(long **)(this + 0x40);
  plVar7 = plVar5;
  if (((long)iVar3 & 0x1fffffffffffffffU) != 0) {
    do {
      lVar4 = *plVar7;
      lVar6 = 0;
      if (0 < *(int *)(lVar4 + 0x68)) {
        do {
          hkpPhysicsSystem::addRigidBody
                    (this_00,*(hkpRigidBody **)(*(long *)(lVar4 + 0x60) + lVar6 * 8));
          iVar3 = (int)lVar6;
          lVar6 = lVar6 + 1;
        } while (iVar3 + 1 < *(int *)(lVar4 + 0x68));
        plVar5 = *(long **)(this + 0x40);
        iVar3 = *(int *)(this + 0x48);
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != plVar5 + iVar3);
  }
  this_00[0x60] = (hkpPhysicsSystem)(0 < iVar3);
  lVar4 = getBroadPhaseBorder(this);
  if (lVar4 == 0) {
    if (0 < *(int *)(this + 400)) {
      lVar4 = 0;
      do {
        hkpPhysicsSystem::addPhantom(this_00,*(hkpPhantom **)(*(long *)(this + 0x188) + lVar4 * 8));
        iVar3 = (int)lVar4;
        lVar4 = lVar4 + 1;
      } while (iVar3 + 1 < *(int *)(this + 400));
    }
  }
  else {
    iVar3 = *(int *)(this + 400);
    lVar6 = 0;
    if (0 < iVar3) {
      do {
        phVar1 = *(hkpPhantom **)(*(long *)(this + 0x188) + lVar6 * 8);
        if ((((phVar1 != *(hkpPhantom **)(lVar4 + 0x30)) &&
             (phVar1 != *(hkpPhantom **)(lVar4 + 0x38))) &&
            (phVar1 != *(hkpPhantom **)(lVar4 + 0x40))) &&
           (((phVar1 != *(hkpPhantom **)(lVar4 + 0x48) && (phVar1 != *(hkpPhantom **)(lVar4 + 0x50))
             ) && (phVar1 != *(hkpPhantom **)(lVar4 + 0x58))))) {
          hkpPhysicsSystem::addPhantom(this_00,phVar1);
          iVar3 = *(int *)(this + 400);
        }
        iVar2 = (int)lVar6;
        lVar6 = lVar6 + 1;
      } while (iVar2 + 1 < iVar3);
    }
  }
  FUN_01266a50(this,this_00);
  iVar3 = *(int *)(this + 0x48);
  plVar5 = *(long **)(this + 0x40);
  plVar7 = plVar5;
  if (((long)iVar3 & 0x1fffffffffffffffU) != 0) {
    do {
      lVar4 = *plVar7;
      lVar6 = 0;
      if (0 < *(int *)(lVar4 + 0x50)) {
        do {
          hkpPhysicsSystem::addAction(this_00,*(hkpAction **)(*(long *)(lVar4 + 0x48) + lVar6 * 8));
          iVar3 = (int)lVar6;
          lVar6 = lVar6 + 1;
        } while (iVar3 + 1 < *(int *)(lVar4 + 0x50));
        plVar5 = *(long **)(this + 0x40);
        iVar3 = *(int *)(this + 0x48);
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != plVar5 + iVar3);
  }
  iVar3 = *(int *)(this + 0x58);
  plVar5 = *(long **)(this + 0x50);
  plVar7 = plVar5;
  if (((long)iVar3 & 0x1fffffffffffffffU) != 0) {
    do {
      lVar4 = *plVar7;
      lVar6 = 0;
      if (0 < *(int *)(lVar4 + 0x50)) {
        do {
          hkpPhysicsSystem::addAction(this_00,*(hkpAction **)(*(long *)(lVar4 + 0x48) + lVar6 * 8));
          iVar3 = (int)lVar6;
          lVar6 = lVar6 + 1;
        } while (iVar3 + 1 < *(int *)(lVar4 + 0x50));
        plVar5 = *(long **)(this + 0x50);
        iVar3 = *(int *)(this + 0x58);
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != plVar5 + iVar3);
  }
  return this_00;
}

