// hkSimpleLocalFrame::~hkSimpleLocalFrame()  Linux 0x110f8a0

/* hkSimpleLocalFrame::~hkSimpleLocalFrame() */

void __thiscall hkSimpleLocalFrame::~hkSimpleLocalFrame(hkSimpleLocalFrame *this)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  bool bVar5;
  
  *(undefined ***)this = &PTR__hkSimpleLocalFrame_0196d590;
  iVar1 = *(int *)(this + 0x58);
  if (0 < iVar1) {
    lVar4 = 0;
    do {
      plVar3 = *(long **)(*(long *)(this + 0x50) + lVar4);
      if (*(short *)((long)plVar3 + 10) != 0) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          LOCK();
          bVar5 = uVar2 == *(uint *)(plVar3 + 1);
          if (bVar5) {
            *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar5);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar3 + 0x20))();
        }
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != (ulong)(iVar1 - 1) * 8 + 8);
  }
  plVar3 = *(long **)(this + 0x68);
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar5 = uVar2 == *(uint *)(plVar3 + 1);
      if (bVar5) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x70));
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < *(int *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(int *)(this + 0x5c) * 8);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

