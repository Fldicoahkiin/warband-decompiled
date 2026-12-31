// hkxAttributeHolder::hkxAttributeHolder(hkxAttributeHolder const&)  Linux 0x1345940

/* hkxAttributeHolder::hkxAttributeHolder(hkxAttributeHolder const&) */

void __thiscall
hkxAttributeHolder::hkxAttributeHolder(hkxAttributeHolder *this,hkxAttributeHolder *param_1)

{
  hkStringPtr *phVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  hkxAttributeGroup *phVar10;
  hkxAttributeGroup *phVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  bool bVar15;
  long local_70;
  uint local_40;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkxAttributeHolder_019d56d0;
  uVar2 = *(uint *)(param_1 + 0x18);
  if ((int)uVar2 < 1) {
    local_40 = 0;
    lVar7 = 0;
    lVar6 = (long)(int)uVar2 * 0x18;
    local_70 = lVar6;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,uVar2,0x18);
    local_70 = 0;
    lVar7 = *(long *)(this + 0x10);
    lVar6 = (long)(int)uVar2 * 0x18;
    local_40 = uVar2;
  }
  lVar6 = lVar6 + lVar7;
  uVar5 = uVar2 ^ 0xffffffff;
  if (-1 < (int)uVar5) {
    lVar7 = lVar6 + 8 + (long)(int)uVar5 * 0x18;
    lVar12 = lVar7;
    do {
      phVar1 = (hkStringPtr *)(lVar12 + -8);
      lVar9 = ((long)(int)uVar5 * -0x18 - lVar6) + lVar12;
      iVar13 = *(int *)(lVar9 + lVar7) + -1;
      if (-1 < iVar13) {
        plVar14 = (long *)(*(long *)(lVar9 + -8 + lVar7) + 8 + (long)iVar13 * 0x10);
        do {
          plVar4 = (long *)*plVar14;
          if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
            do {
              uVar3 = *(uint *)(plVar4 + 1);
              LOCK();
              bVar15 = uVar3 == *(uint *)(plVar4 + 1);
              if (bVar15) {
                *(uint *)(plVar4 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar15);
            if ((short)(uVar3 - 1) == 0) {
              (**(code **)(*plVar4 + 0x20))();
            }
          }
          *plVar14 = 0;
          iVar13 = iVar13 + -1;
          hkStringPtr::~hkStringPtr((hkStringPtr *)(plVar14 + -1));
          plVar14 = plVar14 + -2;
        } while (iVar13 != -1);
      }
      *(undefined4 *)(lVar9 + lVar7) = 0;
      iVar13 = *(int *)(lVar9 + 4 + lVar7);
      if (-1 < iVar13) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar9 + -8 + lVar7),
                   iVar13 << 4);
      }
      lVar12 = lVar12 + -0x18;
      *(undefined8 *)(lVar9 + -8 + lVar7) = 0;
      *(undefined4 *)(lVar9 + 4 + lVar7) = 0x80000000;
      hkStringPtr::~hkStringPtr(phVar1);
    } while (lVar12 != lVar6 + -0x10);
    lVar7 = *(long *)(this + 0x10);
  }
  lVar6 = *(long *)(param_1 + 0x10);
  if (local_40 != 0) {
    puVar8 = (undefined8 *)(lVar7 + local_70 + 8);
    phVar10 = (hkxAttributeGroup *)(local_70 + lVar6);
    do {
      phVar1 = (hkStringPtr *)(puVar8 + -1);
      hkStringPtr::hkStringPtr(phVar1);
      *puVar8 = 0;
      *(undefined4 *)(puVar8 + 1) = 0;
      phVar11 = phVar10 + 0x18;
      *(undefined4 *)((long)puVar8 + 0xc) = 0x80000000;
      puVar8 = puVar8 + 3;
      hkxAttributeGroup::operator=((hkxAttributeGroup *)phVar1,phVar10);
      phVar10 = phVar11;
    } while (phVar11 !=
             (hkxAttributeGroup *)(local_70 + lVar6) + (ulong)(local_40 - 1) * 0x18 + 0x18);
  }
  *(uint *)(this + 0x18) = uVar2;
  return;
}

