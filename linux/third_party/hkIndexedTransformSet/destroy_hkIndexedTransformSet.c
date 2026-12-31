// hkIndexedTransformSet::~hkIndexedTransformSet()  Linux 0x11cde70

/* hkIndexedTransformSet::~hkIndexedTransformSet() */

void __thiscall hkIndexedTransformSet::~hkIndexedTransformSet(hkIndexedTransformSet *this)

{
  hkStringPtr *this_00;
  long lVar1;
  uint uVar2;
  uint *puVar3;
  long lVar4;
  int iVar5;
  
  iVar5 = *(int *)(this + 0x58) + -1;
  *(undefined ***)this = &PTR__hkIndexedTransformSet_019bc9d0;
  if (-1 < iVar5) {
    puVar3 = (uint *)(*(long *)(this + 0x50) + 0xc + (long)iVar5 * 0x10);
    do {
      puVar3[-1] = 0;
      if (-1 < (int)*puVar3) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(puVar3 + -3),
                   (*puVar3 & 0x3fffffff) * 2);
      }
      iVar5 = iVar5 + -1;
      puVar3[-3] = 0;
      puVar3[-2] = 0;
      *puVar3 = 0x80000000;
      puVar3 = puVar3 + -4;
    } while (iVar5 != -1);
  }
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < *(int *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(int *)(this + 0x5c) << 4);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  lVar1 = *(long *)(this + 0x40);
  uVar2 = *(int *)(this + 0x48) - 1;
  if (-1 < (int)uVar2) {
    lVar4 = 0;
    do {
      this_00 = (hkStringPtr *)(lVar4 + lVar1 + (long)(int)uVar2 * 8);
      lVar4 = lVar4 + -8;
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar4 != (ulong)uVar2 * -8 + -8);
  }
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) << 3);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < (int)*(uint *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               (*(uint *)(this + 0x3c) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 6);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 6);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

