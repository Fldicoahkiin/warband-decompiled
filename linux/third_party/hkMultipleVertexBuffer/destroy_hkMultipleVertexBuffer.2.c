// hkMultipleVertexBuffer::~hkMultipleVertexBuffer()  Linux 0x11da580

/* hkMultipleVertexBuffer::~hkMultipleVertexBuffer() */

void __thiscall hkMultipleVertexBuffer::~hkMultipleVertexBuffer(hkMultipleVertexBuffer *this)

{
  uint uVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  short sVar3;
  long *plVar4;
  int iVar5;
  undefined8 *in_FS_OFFSET;
  bool bVar6;
  
  *(undefined ***)this = &PTR__hkMultipleVertexBuffer_019bd270;
  iVar5 = *(int *)(this + 0x140) + -1;
  if (-1 < iVar5) {
    plVar4 = (long *)(*(long *)(this + 0x138) + (long)iVar5 * 0x18);
    do {
      plVar2 = (long *)*plVar4;
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar6 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar6) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar6);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
      }
      iVar5 = iVar5 + -1;
      *plVar4 = 0;
      plVar4 = plVar4 + -3;
    } while (iVar5 != -1);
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
  plVar4 = *(long **)(this + 0x120);
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x134) = 0x80000000;
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar4 + 1);
      LOCK();
      bVar6 = uVar1 == *(uint *)(plVar4 + 1);
      if (bVar6) {
        *(uint *)(plVar4 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar4 + 0x20))();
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
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar3 = 0x158;
  if (*(short *)(this + 10) != -1) {
    sVar3 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x011da788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar3,UNRECOVERED_JUMPTABLE);
  return;
}

