// rglPhysicsManager::end_physics_world(bool)  Linux 0xe5cd50

/* rglPhysicsManager::end_physics_world(bool) */

void rglPhysicsManager::end_physics_world(bool param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  undefined7 in_register_00000039;
  rglPhysicsManager *this;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  bool bVar8;
  
  this = (rglPhysicsManager *)CONCAT71(in_register_00000039,param_1);
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  if (*(long *)(this + 0x40) - *(long *)(this + 0x38) >> 3 != 0) {
    *(long *)(this + 0x40) = *(long *)(this + 0x38);
  }
  lVar5 = *(long *)(this + 8);
  lVar3 = *(long *)this;
  uVar6 = 0;
  lVar4 = lVar3;
  if ((lVar5 - lVar3 >> 3) * -0x71c71c71c71c71c7 != 0) {
    do {
      uVar7 = uVar6 + 1;
      end_world(this,(int)uVar6);
      lVar5 = *(long *)(this + 8);
      lVar3 = *(long *)this;
      uVar6 = uVar7;
      lVar4 = lVar3;
    } while (uVar7 < (ulong)((lVar5 - lVar3 >> 3) * -0x71c71c71c71c71c7));
  }
  for (; lVar3 != lVar5; lVar3 = lVar3 + 0x48) {
    if (*(void **)(lVar3 + 0x28) != (void *)0x0) {
      ::operator_delete(*(void **)(lVar3 + 0x28));
    }
    if (*(void **)(lVar3 + 0x10) != (void *)0x0) {
      ::operator_delete(*(void **)(lVar3 + 0x10));
    }
  }
  *(long *)(this + 8) = lVar4;
  if (*(hkpWorld **)(this + 0x30) != (hkpWorld *)0x0) {
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(this + 0x78);
    *(undefined8 *)(this + 0x98) = *(undefined8 *)(this + 0x90);
    *(undefined8 *)(this + 0xb0) = *(undefined8 *)(this + 0xa8);
    *(undefined8 *)(this + 200) = *(undefined8 *)(this + 0xc0);
    hkpWorld::removeAll(*(hkpWorld **)(this + 0x30));
    plVar2 = *(long **)(this + 0x30);
    if (*(short *)((long)plVar2 + 10) != 0) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        LOCK();
        bVar8 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar8) {
          *(uint *)(plVar2 + 1) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
        }
        UNLOCK();
      } while (!bVar8);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))();
      }
    }
    *(undefined8 *)(this + 0x30) = 0;
  }
  return;
}

