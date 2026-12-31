// hkpConstraintChainInstance::~hkpConstraintChainInstance()  Linux 0x12852b0

/* hkpConstraintChainInstance::~hkpConstraintChainInstance() */

void __thiscall
hkpConstraintChainInstance::~hkpConstraintChainInstance(hkpConstraintChainInstance *this)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  
  lVar4 = 0;
  iVar3 = 0;
  *(undefined ***)this = &PTR__hkpConstraintChainInstance_019cc790;
  if (0 < *(int *)(this + 0x78)) {
    do {
      plVar2 = *(long **)(*(long *)(this + 0x70) + lVar4);
      if (*(short *)((long)plVar2 + 10) != 0) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar5 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar5) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar5);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar3 < *(int *)(this + 0x78));
  }
  plVar2 = *(long **)(this + 0x80);
  if (*(short *)((long)plVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar5 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar5) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined4 *)(this + 0x78) = 0;
  if (-1 < *(int *)(this + 0x7c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x70),
               *(int *)(this + 0x7c) * 8);
  }
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x7c) = 0x80000000;
  hkpConstraintInstance::~hkpConstraintInstance((hkpConstraintInstance *)this);
  return;
}

