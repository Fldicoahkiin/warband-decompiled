// rglPhysicsManager::end_world(int)  Linux 0xe5cc30

/* rglPhysicsManager::end_world(int) */

void __thiscall rglPhysicsManager::end_world(rglPhysicsManager *this,int param_1)

{
  uint uVar1;
  hkpPhysicsSystem *phVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  bool bVar9;
  
  lVar7 = (long)param_1 * 0x48;
  phVar2 = *(hkpPhysicsSystem **)(*(long *)this + 8 + lVar7);
  if (phVar2 != (hkpPhysicsSystem *)0x0) {
    hkpWorld::removePhysicsSystem(*(hkpWorld **)(this + 0x30),phVar2);
    lVar4 = lVar7 + *(long *)this;
    plVar3 = *(long **)(lVar4 + 8);
    if (*(short *)((long)plVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(plVar3 + 1);
        LOCK();
        bVar9 = uVar1 == *(uint *)(plVar3 + 1);
        if (bVar9) {
          *(uint *)(plVar3 + 1) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
        }
        UNLOCK();
      } while (!bVar9);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar3 + 0x20))();
      }
      lVar4 = lVar7 + *(long *)this;
    }
    *(undefined8 *)(lVar4 + 8) = 0;
    lVar5 = *(long *)this;
    lVar4 = lVar5 + lVar7;
    lVar6 = *(long *)(lVar4 + 0x28);
    if (*(long *)(lVar4 + 0x30) - lVar6 >> 3 != 0) {
      uVar8 = 0;
      do {
        lVar4 = uVar8 * 8;
        if (*(hkpWorld **)(this + 0x30) != (hkpWorld *)0x0) {
          hkpWorld::removeEntity(*(hkpWorld **)(this + 0x30),*(hkpEntity **)(lVar6 + uVar8 * 8));
          lVar5 = *(long *)this;
        }
        uVar8 = uVar8 + 1;
        *(undefined8 *)(*(long *)(lVar5 + 0x28 + lVar7) + lVar4) = 0;
        lVar5 = *(long *)this;
        lVar4 = lVar5 + lVar7;
        lVar6 = *(long *)(lVar4 + 0x28);
      } while (uVar8 < (ulong)(*(long *)(lVar4 + 0x30) - lVar6 >> 3));
    }
    *(long *)(lVar4 + 0x30) = lVar6;
    lVar7 = lVar7 + *(long *)this;
    *(undefined4 *)(lVar7 + 4) = 0;
    *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)(lVar7 + 0x10);
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + -1;
  }
  return;
}

