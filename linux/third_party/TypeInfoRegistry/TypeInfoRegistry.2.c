// hkClassPointerVtable::TypeInfoRegistry::TypeInfoRegistry(hkStringMap<hkClass const*, hkContainerHeapAllocator> const&)  Linux 0x134b810

/* hkClassPointerVtable::TypeInfoRegistry::TypeInfoRegistry(hkStringMap<hkClass const*,
   hkContainerHeapAllocator> const&) */

ulong __thiscall
hkClassPointerVtable::TypeInfoRegistry::TypeInfoRegistry
          (TypeInfoRegistry *this,hkStringMap *param_1)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 *in_FS_OFFSET;
  bool bVar6;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkTypeInfoRegistry_019d5af0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(this + 0x10);
  *(undefined4 *)(this + 0x28) = 1;
  *(undefined4 *)(this + 0x2c) = 1;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__TypeInfoRegistry_019d5d10;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(this + 0x38);
  plVar4 = (long *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  *(undefined4 *)(plVar4 + 1) = 0xffff0001;
  plVar4[2] = 0;
  *plVar4 = (long)&PTR__hkDynamicClassNameRegistry_019bb390;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(plVar4 + 3);
  uVar5 = (**(code **)(*plVar4 + 0x58))(plVar4,param_1);
  plVar3 = *(long **)(this + 0x30);
  if (((plVar3 != (long *)0x0) && (plVar4 != plVar3)) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar3 + 1);
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar5 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar2 - 1) == 0) {
      uVar5 = (**(code **)(*plVar3 + 0x20))();
      *(long **)(this + 0x30) = plVar4;
      return uVar5;
    }
  }
  *(long **)(this + 0x30) = plVar4;
  return uVar5;
}

