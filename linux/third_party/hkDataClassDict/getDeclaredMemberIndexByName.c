// hkDataClassDict::getDeclaredMemberIndexByName(char const*) const  Linux 0x1353490

/* hkDataClassDict::getDeclaredMemberIndexByName(char const*) const */

int __thiscall hkDataClassDict::getDeclaredMemberIndexByName(hkDataClassDict *this,char *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  ulong *puVar4;
  
  uVar2 = 0;
  if (param_1 != (char *)0x0) {
    this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
              (*(long *)(*(long *)(this + 0x10) + 0x10) + 0x78);
    uVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (this_00,(ulong)param_1,0);
    if (uVar2 == 0) {
      uVar2 = hkString::strDup(param_1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(this_00,uVar2,uVar2);
    }
  }
  iVar3 = -1;
  if (0 < *(int *)(this + 0x48)) {
    puVar4 = *(ulong **)(this + 0x40);
    iVar3 = 0;
    uVar1 = *puVar4;
    while (uVar1 != uVar2) {
      iVar3 = iVar3 + 1;
      if (iVar3 == *(int *)(this + 0x48)) {
        return -1;
      }
      puVar4 = puVar4 + 4;
      uVar1 = *puVar4;
    }
  }
  return iVar3;
}

