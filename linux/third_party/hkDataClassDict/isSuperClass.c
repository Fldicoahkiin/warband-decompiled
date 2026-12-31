// hkDataClassDict::isSuperClass(hkDataClassImpl const*) const  Linux 0x13524d0

/* hkDataClassDict::isSuperClass(hkDataClassImpl const*) const */

undefined8 __thiscall hkDataClassDict::isSuperClass(hkDataClassDict *this,hkDataClassImpl *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  char *pcVar1;
  long lVar2;
  ulong uVar3;
  
  do {
    if (param_1 == (hkDataClassImpl *)0x0) {
      return 0;
    }
    pcVar1 = (char *)(**(code **)(*(long *)param_1 + 0x18))(param_1);
    lVar2 = 0;
    if (pcVar1 == (char *)0x0) {
LAB_013524f0:
      if (*(long *)(*(long *)(this + 0x18) + 0x10) == lVar2) {
        return 1;
      }
    }
    else {
      this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                (*(long *)(*(long *)(this + 0x10) + 0x10) + 0x78);
      lVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                        (this_00,(ulong)pcVar1,0);
      if (lVar2 != 0) goto LAB_013524f0;
      uVar3 = hkString::strDup(pcVar1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(this_00,uVar3,uVar3);
      if (*(ulong *)(*(long *)(this + 0x18) + 0x10) == uVar3) {
        return 1;
      }
    }
    param_1 = (hkDataClassImpl *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
  } while( true );
}

