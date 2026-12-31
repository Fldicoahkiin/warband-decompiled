// hkpCollisionFilterList::hkpCollisionFilterList(hkArray<hkpCollisionFilter*, hkContainerHeapAllocator> const&)  Linux 0x122a660

/* hkpCollisionFilterList::hkpCollisionFilterList(hkArray<hkpCollisionFilter*,
   hkContainerHeapAllocator> const&) */

ulong __thiscall
hkpCollisionFilterList::hkpCollisionFilterList(hkpCollisionFilterList *this,hkArray *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  bool bVar7;
  int local_1c [3];
  
  hkpCollisionFilter::hkpCollisionFilter((hkpCollisionFilter *)this);
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0x80000000;
  *(undefined4 *)(this + 0x38) = 3;
  *(undefined ***)this = &PTR__hkpCollisionFilterList_019c37d0;
  *(undefined ***)(this + 0x10) = &PTR__hkpCollisionFilterList_019c3840;
  *(undefined ***)(this + 0x18) = &PTR_isCollisionEnabled_019c3868;
  *(undefined ***)(this + 0x20) = &PTR_isCollisionEnabled_019c38a0;
  *(undefined ***)(this + 0x28) = &PTR__hkpCollisionFilterList_019c38c8;
  uVar1 = *(uint *)(param_1 + 8);
  if ((int)uVar1 < 1) {
    *(uint *)(this + 0x50) = uVar1;
    return (ulong)uVar1;
  }
  local_1c[0] = uVar1 << 3;
  uVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                    (&hkContainerHeapAllocator::s_alloc,local_1c);
  *(ulong *)(this + 0x48) = uVar3;
  if (local_1c[0] < 0) {
    local_1c[0] = local_1c[0] + 7;
  }
  *(int *)(this + 0x54) = local_1c[0] >> 3;
  iVar5 = *(int *)(param_1 + 8);
  *(int *)(this + 0x50) = iVar5;
  lVar6 = *(long *)param_1;
  if (0 < iVar5) {
    lVar4 = 0;
    do {
      *(undefined8 *)(uVar3 + lVar4 * 8) = *(undefined8 *)(lVar6 + lVar4 * 8);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar5);
    uVar3 = (ulong)*(uint *)(this + 0x50);
    if (0 < (int)*(uint *)(this + 0x50)) {
      lVar6 = 0;
      iVar5 = 0;
      do {
        uVar3 = *(ulong *)(this + 0x48);
        lVar4 = *(long *)(uVar3 + lVar6);
        if (*(short *)(lVar4 + 10) != 0) {
          do {
            uVar2 = *(uint *)(lVar4 + 8);
            LOCK();
            uVar1 = *(uint *)(lVar4 + 8);
            bVar7 = uVar2 == uVar1;
            if (bVar7) {
              *(uint *)(lVar4 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
              uVar1 = uVar2;
            }
            uVar3 = (ulong)uVar1;
            UNLOCK();
          } while (!bVar7);
        }
        iVar5 = iVar5 + 1;
        lVar6 = lVar6 + 8;
      } while (iVar5 < *(int *)(this + 0x50));
    }
  }
  return uVar3;
}

