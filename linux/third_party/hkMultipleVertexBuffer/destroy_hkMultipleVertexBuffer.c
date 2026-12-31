// hkMultipleVertexBuffer::~hkMultipleVertexBuffer()  Linux 0x11da390

/* hkMultipleVertexBuffer::~hkMultipleVertexBuffer() */

void __thiscall hkMultipleVertexBuffer::~hkMultipleVertexBuffer(hkMultipleVertexBuffer *this)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  bool bVar5;
  
  *(undefined ***)this = &PTR__hkMultipleVertexBuffer_019bd270;
  iVar4 = *(int *)(this + 0x140) + -1;
  if (-1 < iVar4) {
    plVar3 = (long *)(*(long *)(this + 0x138) + (long)iVar4 * 0x18);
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
      plVar3 = plVar3 + -3;
    } while (iVar4 != -1);
  }
  *(undefined4 *)(this + 0x140) = 0;
  if (-1 < *(int *)(this + 0x144)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x138),
               *(int *)(this + 0x144) * 0x18);
  }
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x144) = 0x80000000;
  *(undefined4 *)(this + 0x130) = 0;
  if (-1 < (int)*(uint *)(this + 0x134)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x128),
               (*(uint *)(this + 0x134) & 0x3fffffff) * 2);
  }
  plVar3 = *(long **)(this + 0x120);
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x134) = 0x80000000;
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
  uVar1 = *(uint *)(this + 0x11c);
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  if (-1 < (int)uVar1) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x110),
               uVar1 * 8 - (uVar1 & 0x3fffffff));
  }
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x11c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

