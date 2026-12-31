// hkxNode::~hkxNode()  Linux 0x1348660

/* hkxNode::~hkxNode() */

void __thiscall hkxNode::~hkxNode(hkxNode *this)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  bool bVar8;
  
  *(undefined ***)this = &PTR__hkxNode_019d58b0;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x80));
  *(undefined4 *)(this + 0x78) = 0;
  if (-1 < *(int *)(this + 0x7c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x70),
               *(int *)(this + 0x7c) * 4);
  }
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x7c) = 0x80000000;
  lVar2 = *(long *)(this + 0x60);
  uVar4 = *(int *)(this + 0x68) - 1;
  if (-1 < (int)uVar4) {
    lVar5 = 0;
    do {
      lVar1 = lVar5 + 8;
      lVar5 = lVar5 + -0x10;
      hkStringPtr::~hkStringPtr((hkStringPtr *)(lVar1 + lVar2 + (long)(int)uVar4 * 0x10));
    } while (lVar5 != (ulong)uVar4 * -0x10 + -0x10);
  }
  *(undefined4 *)(this + 0x68) = 0;
  if (-1 < *(int *)(this + 0x6c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x60),
               *(int *)(this + 0x6c) << 4);
  }
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  iVar7 = *(int *)(this + 0x58) + -1;
  plVar6 = (long *)(*(long *)(this + 0x50) + (long)iVar7 * 8);
  if (-1 < iVar7) {
    do {
      plVar3 = (long *)*plVar6;
      if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
        do {
          uVar4 = *(uint *)(plVar3 + 1);
          LOCK();
          bVar8 = uVar4 == *(uint *)(plVar3 + 1);
          if (bVar8) {
            *(uint *)(plVar3 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar8);
        if ((short)(uVar4 - 1) == 0) {
          (**(code **)(*plVar3 + 0x20))();
        }
      }
      iVar7 = iVar7 + -1;
      *plVar6 = 0;
      plVar6 = plVar6 + -1;
    } while (iVar7 != -1);
  }
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < *(int *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(int *)(this + 0x5c) * 8);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) << 6);
  }
  *(undefined8 *)(this + 0x40) = 0;
  plVar6 = *(long **)(this + 0x38);
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  if ((plVar6 != (long *)0x0) && (*(short *)((long)plVar6 + 10) != 0)) {
    do {
      uVar4 = *(uint *)(plVar6 + 1);
      LOCK();
      bVar8 = uVar4 == *(uint *)(plVar6 + 1);
      if (bVar8) {
        *(uint *)(plVar6 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar8);
    if ((short)(uVar4 - 1) == 0) {
      (**(code **)(*plVar6 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x38) = 0;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x20));
  hkxAttributeHolder::~hkxAttributeHolder((hkxAttributeHolder *)this);
  return;
}

