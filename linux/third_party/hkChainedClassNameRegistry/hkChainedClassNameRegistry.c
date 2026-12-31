// hkChainedClassNameRegistry::hkChainedClassNameRegistry(hkClassNameRegistry const*)  Linux 0x134b2d0

/* hkChainedClassNameRegistry::hkChainedClassNameRegistry(hkClassNameRegistry const*) */

uint __thiscall
hkChainedClassNameRegistry::hkChainedClassNameRegistry
          (hkChainedClassNameRegistry *this,hkClassNameRegistry *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkDynamicClassNameRegistry_019bb390;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(this + 0x18);
  *(hkClassNameRegistry **)(this + 0x30) = param_1;
  uVar2 = 0x19d5c50;
  *(undefined ***)this = &PTR__hkChainedClassNameRegistry_019d5c50;
  if ((param_1 != (hkClassNameRegistry *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      uVar2 = *(uint *)(param_1 + 8);
      bVar3 = uVar1 == uVar2;
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return uVar2;
}

