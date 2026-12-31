// hkDataClassDict::getMemberIndexByName(char const*) const  Linux 0x13533c0

/* hkDataClassDict::getMemberIndexByName(char const*) const */

int __thiscall hkDataClassDict::getMemberIndexByName(hkDataClassDict *this,char *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  ulong uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong *puVar5;
  int iVar6;
  
  uVar4 = 0;
  if (param_1 != (char *)0x0) {
    this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
              (*(long *)(*(long *)(this + 0x10) + 0x10) + 0x78);
    uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (this_00,(ulong)param_1,0);
    if (uVar4 == 0) {
      uVar4 = hkString::strDup(param_1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(this_00,uVar4,uVar4);
    }
  }
  do {
    if (0 < *(int *)(this + 0x48)) {
      puVar5 = *(ulong **)(this + 0x40);
      iVar6 = 0;
      uVar1 = *puVar5;
      while( true ) {
        if (uVar4 == uVar1) {
          iVar2 = (**(code **)(*(long *)this + 0x50))(this);
          iVar3 = (**(code **)(*(long *)this + 0x38))(this);
          return (iVar2 - iVar3) + iVar6;
        }
        iVar6 = iVar6 + 1;
        if (iVar6 == *(int *)(this + 0x48)) break;
        puVar5 = puVar5 + 4;
        uVar1 = *puVar5;
      }
    }
    this = *(hkDataClassDict **)(this + 0x28);
  } while (this != (hkDataClassDict *)0x0);
  return -1;
}

