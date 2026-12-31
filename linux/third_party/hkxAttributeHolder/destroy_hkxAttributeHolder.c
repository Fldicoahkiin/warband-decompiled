// hkxAttributeHolder::~hkxAttributeHolder()  Linux 0x1345750

/* hkxAttributeHolder::~hkxAttributeHolder() */

void __thiscall hkxAttributeHolder::~hkxAttributeHolder(hkxAttributeHolder *this)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  hkStringPtr *this_00;
  int *piVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  bool bVar10;
  
  lVar3 = *(long *)(this + 0x10);
  iVar7 = *(int *)(this + 0x18) + -1;
  *(undefined ***)this = &PTR__hkxAttributeHolder_019d56d0;
  if (-1 < iVar7) {
    lVar5 = (long)iVar7;
    lVar1 = lVar3 + lVar5 * 0x18;
    piVar6 = (int *)(lVar1 + 0x10);
    do {
      this_00 = (hkStringPtr *)(lVar5 * 0x18 + -0x10 + (lVar3 - lVar1) + (long)piVar6);
      iVar8 = *piVar6 + -1;
      if (-1 < iVar8) {
        plVar9 = (long *)(*(long *)(piVar6 + -2) + 8 + (long)iVar8 * 0x10);
        do {
          plVar4 = (long *)*plVar9;
          if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
            do {
              uVar2 = *(uint *)(plVar4 + 1);
              LOCK();
              bVar10 = uVar2 == *(uint *)(plVar4 + 1);
              if (bVar10) {
                *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar10);
            if ((short)(uVar2 - 1) == 0) {
              (**(code **)(*plVar4 + 0x20))();
            }
          }
          *plVar9 = 0;
          iVar8 = iVar8 + -1;
          hkStringPtr::~hkStringPtr((hkStringPtr *)(plVar9 + -1));
          plVar9 = plVar9 + -2;
        } while (iVar8 != -1);
      }
      *piVar6 = 0;
      if (-1 < piVar6[1]) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar6 + -2),piVar6[1] << 4);
      }
      piVar6[1] = -0x80000000;
      iVar7 = iVar7 + -1;
      piVar6[-2] = 0;
      piVar6[-1] = 0;
      piVar6 = piVar6 + -6;
      hkStringPtr::~hkStringPtr(this_00);
    } while (iVar7 != -1);
  }
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) * 0x18);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

