// hkClassPointerVtable::TypeInfoRegistry::TypeInfoRegistry(hkClassNameRegistry const*)  Linux 0x134b720

/* hkClassPointerVtable::TypeInfoRegistry::TypeInfoRegistry(hkClassNameRegistry const*) */

ulong __thiscall
hkClassPointerVtable::TypeInfoRegistry::TypeInfoRegistry
          (TypeInfoRegistry *this,hkClassNameRegistry *param_1)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  bool bVar5;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkTypeInfoRegistry_019d5af0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(this + 0x10);
  *(undefined4 *)(this + 0x28) = 1;
  *(undefined4 *)(this + 0x2c) = 1;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__TypeInfoRegistry_019d5d10;
  uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap
                    (this + 0x38);
  if ((param_1 != (hkClassNameRegistry *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(param_1 + 8);
      LOCK();
      uVar1 = *(uint *)(param_1 + 8);
      bVar5 = uVar2 == uVar1;
      if (bVar5) {
        *(uint *)(param_1 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar4 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar5);
  }
  plVar3 = *(long **)(this + 0x30);
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar3 + 1);
      bVar5 = uVar2 == uVar1;
      if (bVar5) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar4 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar2 - 1) == 0) {
      uVar4 = (**(code **)(*plVar3 + 0x20))();
      *(hkClassNameRegistry **)(this + 0x30) = param_1;
      return uVar4;
    }
  }
  *(hkClassNameRegistry **)(this + 0x30) = param_1;
  return uVar4;
}

