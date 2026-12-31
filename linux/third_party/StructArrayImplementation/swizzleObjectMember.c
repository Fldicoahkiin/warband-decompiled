// StructArrayImplementation::swizzleObjectMember(char const*) const  Linux 0x1353530

/* StructArrayImplementation::swizzleObjectMember(char const*) const */

ulong __thiscall
StructArrayImplementation::swizzleObjectMember(StructArrayImplementation *this,char *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong *puVar4;
  
  uVar3 = 0;
  if (param_1 != (char *)0x0) {
    this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
              (*(long *)(*(long *)(*(long *)(this + 0x20) + 0x10) + 0x10) + 0x78);
    uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (this_00,(ulong)param_1,0);
    if (uVar3 == 0) {
      uVar3 = hkString::strDup(param_1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(this_00,uVar3,uVar3);
    }
  }
  if (*(int *)(this + 0x18) < 1) {
    puVar4 = (ulong *)(*(long *)(this + 0x10) + -0x10);
  }
  else {
    puVar1 = *(ulong **)(this + 0x10);
    if (*puVar1 == uVar3) {
      puVar4 = puVar1;
    }
    else {
      puVar2 = puVar1 + 2;
      do {
        puVar4 = puVar2;
        if (puVar4 == puVar1 + 2 + (ulong)(*(int *)(this + 0x18) - 1) * 2) {
          puVar4 = puVar1 + -2;
          break;
        }
        puVar2 = puVar4 + 2;
      } while (*puVar4 != uVar3);
    }
  }
  return puVar4[1];
}

