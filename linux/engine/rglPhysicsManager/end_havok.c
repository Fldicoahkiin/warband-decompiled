// rglPhysicsManager::end_havok()  Linux 0xe5dd70

/* rglPhysicsManager::end_havok() */

void __thiscall rglPhysicsManager::end_havok(rglPhysicsManager *this)

{
  uint uVar1;
  long *plVar2;
  hkMemoryAllocator *this_00;
  bool bVar3;
  
  plVar2 = *(long **)(this + 0x30);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar3 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar3) {
        *(uint *)(plVar2 + 1) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  this_00 = *(hkMemoryAllocator **)(this + 0x20);
  if (this_00 != (hkMemoryAllocator *)0x0) {
    *(undefined ***)this_00 = &PTR__hkLifoAllocator_0196bad0;
    hkMemoryAllocator::~hkMemoryAllocator(this_00);
    *(undefined8 *)(this + 0x20) = 0;
  }
  hkBaseSystem::quit();
  hkMemoryInitUtil::quit();
  return;
}

