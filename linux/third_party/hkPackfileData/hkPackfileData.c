// hkPackfileData::hkPackfileData(hkClassNameRegistry const*)  Linux 0x1365d00

/* hkPackfileData::hkPackfileData(hkClassNameRegistry const*) */

hkClassNameRegistry * __thiscall
hkPackfileData::hkPackfileData(hkPackfileData *this,hkClassNameRegistry *param_1)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  hkClassNameRegistry *phVar4;
  short sVar5;
  bool bVar6;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined ***)this = &PTR__hkPackfileData_019d8550;
  phVar4 = (hkClassNameRegistry *)
           hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap
                     (this + 0x30);
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 1;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0x80000000;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0x80000000;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0x80000000;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0x80000000;
  if (param_1 == (hkClassNameRegistry *)0x0) {
    param_1 = (hkClassNameRegistry *)
              (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
    phVar4 = param_1;
    if ((param_1 != (hkClassNameRegistry *)0x0) && (*(short *)(param_1 + 10) != 0)) {
      do {
        uVar2 = *(uint *)(param_1 + 8);
        LOCK();
        uVar1 = *(uint *)(param_1 + 8);
        bVar6 = uVar2 == uVar1;
        if (bVar6) {
          *(uint *)(param_1 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
          uVar1 = uVar2;
        }
        phVar4 = (hkClassNameRegistry *)(ulong)uVar1;
        UNLOCK();
      } while (!bVar6);
    }
    plVar3 = *(long **)(this + 0x48);
    if ((plVar3 == (long *)0x0) || (*(short *)((long)plVar3 + 10) == 0)) goto LAB_01365e55;
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar3 + 1);
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      UNLOCK();
    } while (!bVar6);
    sVar5 = (short)(uVar2 - 1);
  }
  else {
    if (*(short *)(param_1 + 10) == 0) goto LAB_01365e55;
    do {
      uVar2 = *(uint *)(param_1 + 8);
      LOCK();
      uVar1 = *(uint *)(param_1 + 8);
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *(uint *)(param_1 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      phVar4 = (hkClassNameRegistry *)(ulong)uVar1;
      UNLOCK();
    } while (!bVar6);
    plVar3 = *(long **)(this + 0x48);
    if ((plVar3 == (long *)0x0) || (*(short *)((long)plVar3 + 10) == 0)) goto LAB_01365e55;
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar3 + 1);
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      UNLOCK();
    } while (!bVar6);
    sVar5 = (short)(uVar2 - 1);
  }
  phVar4 = (hkClassNameRegistry *)(ulong)uVar1;
  if (sVar5 == 0) {
    phVar4 = (hkClassNameRegistry *)(**(code **)(*plVar3 + 0x20))();
    *(hkClassNameRegistry **)(this + 0x48) = param_1;
    return phVar4;
  }
LAB_01365e55:
  *(hkClassNameRegistry **)(this + 0x48) = param_1;
  return phVar4;
}

