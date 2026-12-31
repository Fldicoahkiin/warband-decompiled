// hkXmlPackfileReader::useClassesFromRegistry(hkClassNameRegistry const&) const  Linux 0x11b2cc0

/* hkXmlPackfileReader::useClassesFromRegistry(hkClassNameRegistry const&) const */

hkClass * __thiscall
hkXmlPackfileReader::useClassesFromRegistry(hkXmlPackfileReader *this,hkClassNameRegistry *param_1)

{
  uint uVar1;
  uint uVar2;
  hkClass *this_00;
  code *pcVar3;
  long *plVar4;
  undefined8 uVar5;
  hkClass *phVar6;
  int iVar7;
  long lVar8;
  bool bVar9;
  long local_48;
  uint local_40;
  int local_3c;
  
  plVar4 = (long *)(**(code **)(*(long *)this + 0x70))();
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar4 + 1);
      LOCK();
      bVar9 = uVar1 == *(uint *)(plVar4 + 1);
      if (bVar9) {
        *(uint *)(plVar4 + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar9);
  }
  local_48 = 0;
  local_40 = 0;
  lVar8 = 0;
  iVar7 = 0;
  local_3c = -0x80000000;
  (**(code **)(*plVar4 + 0x38))(plVar4,&local_48);
  phVar6 = (hkClass *)(ulong)local_40;
  if (0 < (int)local_40) {
    do {
      this_00 = *(hkClass **)(local_48 + lVar8);
      pcVar3 = *(code **)(*(long *)param_1 + 0x30);
      uVar5 = hkClass::getName(this_00);
      phVar6 = (hkClass *)(*pcVar3)(param_1,uVar5);
      if ((phVar6 != (hkClass *)0x0) && (phVar6 != this_00)) {
        phVar6 = (hkClass *)(**(code **)(*plVar4 + 0x48))(plVar4,phVar6,0);
      }
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 8;
    } while (iVar7 < (int)local_40);
  }
  local_40 = 0;
  if (-1 < local_3c) {
    phVar6 = (hkClass *)
             (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                       (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 3);
  }
  local_3c = 0x80000000;
  local_48 = 0;
  if (*(short *)((long)plVar4 + 10) != 0) {
    do {
      uVar2 = *(uint *)(plVar4 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar4 + 1);
      bVar9 = uVar2 == uVar1;
      if (bVar9) {
        *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      phVar6 = (hkClass *)(ulong)uVar1;
      UNLOCK();
    } while (!bVar9);
    if ((short)(uVar2 - 1) == 0) {
      phVar6 = (hkClass *)(**(code **)(*plVar4 + 0x20))(plVar4);
      return phVar6;
    }
  }
  return phVar6;
}

