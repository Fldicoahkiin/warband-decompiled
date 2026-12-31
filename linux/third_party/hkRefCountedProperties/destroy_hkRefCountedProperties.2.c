// hkRefCountedProperties::~hkRefCountedProperties()  Linux 0x111f5c0

/* hkRefCountedProperties::~hkRefCountedProperties() */

void __thiscall hkRefCountedProperties::~hkRefCountedProperties(hkRefCountedProperties *this)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = *(int *)(this + 8) + -1;
  plVar3 = (long *)((long)iVar4 * 0x10 + *(long *)this);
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
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,*(int *)(this + 0xc) << 4);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

