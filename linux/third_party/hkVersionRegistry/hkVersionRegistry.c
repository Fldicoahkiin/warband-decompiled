// hkVersionRegistry::hkVersionRegistry()  Linux 0x11ab9c0

/* hkVersionRegistry::hkVersionRegistry() */

void __thiscall hkVersionRegistry::hkVersionRegistry(hkVersionRegistry *this)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkVersionRegistry_019bb330;
  if (StaticLinkedUpdaters == (undefined *)0x0) {
    uVar2 = 0x80000000;
    iVar3 = 0;
  }
  else {
    ppuVar1 = &StaticLinkedUpdaters;
    uVar2 = 0;
    do {
      ppuVar1 = ppuVar1 + 1;
      uVar2 = uVar2 + 1;
    } while (*ppuVar1 != (undefined *)0x0);
    ppuVar1 = &StaticLinkedUpdaters;
    iVar3 = 0;
    do {
      ppuVar1 = ppuVar1 + 1;
      iVar3 = iVar3 + 1;
    } while (*ppuVar1 != (undefined *)0x0);
    uVar2 = uVar2 | 0x80000000;
  }
  *(undefined ***)(this + 0x10) = &StaticLinkedUpdaters;
  *(int *)(this + 0x18) = iVar3;
  *(uint *)(this + 0x1c) = uVar2;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(this + 0x20);
  return;
}

