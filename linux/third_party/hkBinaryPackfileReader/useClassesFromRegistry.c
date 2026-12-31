// hkBinaryPackfileReader::useClassesFromRegistry(hkClassNameRegistry const&) const  Linux 0x11c55d0

/* hkBinaryPackfileReader::useClassesFromRegistry(hkClassNameRegistry const&) const */

hkBinaryPackfileReader * __thiscall
hkBinaryPackfileReader::useClassesFromRegistry
          (hkBinaryPackfileReader *this,hkClassNameRegistry *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  hkClass *this_00;
  code *pcVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  hkClass *phVar8;
  hkBinaryPackfileReader *phVar9;
  int iVar10;
  long lVar11;
  bool bVar12;
  long local_48;
  int local_40;
  int local_3c;
  
  lVar3 = *(long *)(this + 0xe8);
  plVar5 = (long *)(**(code **)(*(long *)this + 0x58))();
  plVar6 = (long *)(**(code **)(*(long *)this + 0x70))(this);
  if ((plVar6 != (long *)0x0) && (*(short *)((long)plVar6 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar6 + 1);
      LOCK();
      bVar12 = uVar1 == *(uint *)(plVar6 + 1);
      if (bVar12) {
        *(uint *)(plVar6 + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar12);
  }
  local_48 = 0;
  iVar10 = 0;
  local_40 = 0;
  lVar11 = 0;
  local_3c = -0x80000000;
  (**(code **)(*plVar6 + 0x38))(plVar6,&local_48);
  if (0 < local_40) {
    do {
      this_00 = *(hkClass **)(local_48 + lVar11);
      pcVar4 = *(code **)(*(long *)param_1 + 0x30);
      uVar7 = hkClass::getName(this_00);
      phVar8 = (hkClass *)(*pcVar4)(param_1,uVar7);
      if ((phVar8 != (hkClass *)0x0) && (phVar8 != this_00)) {
        (**(code **)(*plVar6 + 0x48))(plVar6,phVar8,0);
        (**(code **)(*plVar5 + 0x40))(plVar5,this_00,phVar8,::hkClassClass);
        (**(code **)(*plVar5 + 0x50))(plVar5,phVar8);
      }
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 8;
    } while (iVar10 < local_40);
  }
  if (lVar3 == 0) {
    plVar5 = *(long **)(this + 0xe8);
    if (*(short *)((long)plVar5 + 10) != 0) {
      do {
        uVar1 = *(uint *)(plVar5 + 1);
        LOCK();
        bVar12 = uVar1 == *(uint *)(plVar5 + 1);
        if (bVar12) {
          *(uint *)(plVar5 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar12);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar5 + 0x20))();
      }
    }
    *(undefined8 *)(this + 0xe8) = 0;
  }
  if (*(short *)((long)plVar6 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar6 + 1);
      LOCK();
      bVar12 = uVar1 == *(uint *)(plVar6 + 1);
      if (bVar12) {
        *(uint *)(plVar6 + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar12);
  }
  plVar5 = *(long **)(this + 0xf0);
  phVar9 = this;
  if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar5 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar5 + 1);
      bVar12 = uVar2 == uVar1;
      if (bVar12) {
        *(uint *)(plVar5 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      phVar9 = (hkBinaryPackfileReader *)(ulong)uVar1;
      UNLOCK();
    } while (!bVar12);
    if ((short)(uVar2 - 1) == 0) {
      phVar9 = (hkBinaryPackfileReader *)(**(code **)(*plVar5 + 0x20))();
    }
  }
  local_40 = 0;
  *(long **)(this + 0xf0) = plVar6;
  if (-1 < local_3c) {
    phVar9 = (hkBinaryPackfileReader *)
             (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                       (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 3);
  }
  local_3c = 0x80000000;
  local_48 = 0;
  if (*(short *)((long)plVar6 + 10) != 0) {
    do {
      uVar2 = *(uint *)(plVar6 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar6 + 1);
      bVar12 = uVar2 == uVar1;
      if (bVar12) {
        *(uint *)(plVar6 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      phVar9 = (hkBinaryPackfileReader *)(ulong)uVar1;
      UNLOCK();
    } while (!bVar12);
    if ((short)(uVar2 - 1) == 0) {
      phVar9 = (hkBinaryPackfileReader *)(**(code **)(*plVar6 + 0x20))(plVar6);
      return phVar9;
    }
  }
  return phVar9;
}

