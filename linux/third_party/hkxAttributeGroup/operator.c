// hkxAttributeGroup::operator=(hkxAttributeGroup const&)  Linux 0x1349bc0

/* hkxAttributeGroup::TEMPNAMEPLACEHOLDERVALUE(hkxAttributeGroup const&) */

hkxAttributeGroup * __thiscall
hkxAttributeGroup::operator=(hkxAttributeGroup *this,hkxAttributeGroup *param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  hkxAttribute *phVar5;
  hkxAttribute *this_00;
  hkxAttribute *phVar6;
  long *plVar7;
  int iVar8;
  bool bVar9;
  
  hkStringPtr::operator=((hkStringPtr *)this,(hkStringPtr *)param_1);
  iVar1 = *(int *)(this + 0x10);
  lVar4 = *(long *)(this + 8);
  iVar8 = iVar1 + -1;
  if (-1 < iVar8) {
    plVar7 = (long *)(lVar4 + 8 + (long)iVar8 * 0x10);
    do {
      plVar3 = (long *)*plVar7;
      if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          LOCK();
          bVar9 = uVar2 == *(uint *)(plVar3 + 1);
          if (bVar9) {
            *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar9);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar3 + 0x20))();
        }
      }
      *plVar7 = 0;
      iVar8 = iVar8 + -1;
      hkStringPtr::~hkStringPtr((hkStringPtr *)(plVar7 + -1));
      plVar7 = plVar7 + -2;
    } while (iVar8 != -1);
    iVar1 = *(int *)(this + 0x10);
    lVar4 = *(long *)(this + 8);
  }
  phVar5 = (hkxAttribute *)(lVar4 + (long)iVar1 * 0x10);
  if (0 < -iVar1) {
    this_00 = phVar5;
    do {
      phVar6 = this_00 + 0x10;
      hkxAttribute::hkxAttribute(this_00);
      this_00 = phVar6;
    } while (phVar6 != phVar5 + (ulong)(-iVar1 - 1) * 0x10 + 0x10);
  }
  *(undefined4 *)(this + 0x10) = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    hkArrayBase<hkxAttribute>::_spliceInto
              ((hkArrayBase<hkxAttribute> *)(this + 8),
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,0,0,
               *(hkxAttribute **)(param_1 + 8),*(int *)(param_1 + 0x10));
  }
  return this;
}

