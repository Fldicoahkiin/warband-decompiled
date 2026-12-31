// hkxMaterial::~hkxMaterial()  Linux 0x13467f0

/* hkxMaterial::~hkxMaterial() */

void __thiscall hkxMaterial::~hkxMaterial(hkxMaterial *this)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  bool bVar5;
  
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined ***)this = &PTR__hkxMaterial_019d5790;
  if (-1 < *(int *)(this + 0xd4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 200),
               *(int *)(this + 0xd4) * 8);
  }
  plVar3 = *(long **)(this + 0x90);
  *(undefined8 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd4) = 0x80000000;
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar5 = uVar1 == *(uint *)(plVar3 + 1);
      if (bVar5) {
        *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x90) = 0;
  iVar4 = *(int *)(this + 0x88) + -1;
  plVar3 = (long *)(*(long *)(this + 0x80) + (long)iVar4 * 8);
  if (-1 < iVar4) {
    do {
      plVar2 = (long *)*plVar3;
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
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
      iVar4 = iVar4 + -1;
      *plVar3 = 0;
      plVar3 = plVar3 + -1;
    } while (iVar4 != -1);
  }
  *(undefined4 *)(this + 0x88) = 0;
  if (-1 < *(int *)(this + 0x8c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x80),
               *(int *)(this + 0x8c) * 8);
  }
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x8c) = 0x80000000;
  iVar4 = *(int *)(this + 0x30) + -1;
  plVar3 = (long *)((long)iVar4 * 0x10 + *(long *)(this + 0x28));
  if (-1 < iVar4) {
    do {
      plVar2 = (long *)*plVar3;
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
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
      iVar4 = iVar4 + -1;
      *plVar3 = 0;
      plVar3 = plVar3 + -2;
    } while (iVar4 != -1);
  }
  *(undefined4 *)(this + 0x30) = 0;
  if (-1 < *(int *)(this + 0x34)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x28),
               *(int *)(this + 0x34) << 4);
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x34) = 0x80000000;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x20));
  hkxAttributeHolder::~hkxAttributeHolder((hkxAttributeHolder *)this);
  return;
}

