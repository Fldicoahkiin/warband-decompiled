// hkDataObjectDict::hasMember(char const*) const  Linux 0x13535e0

/* hkDataObjectDict::hasMember(char const*) const */

bool __thiscall hkDataObjectDict::hasMember(hkDataObjectDict *this,char *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  ulong *puVar1;
  long lVar2;
  ulong *puVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  ulong *puVar7;
  
  uVar5 = 0;
  if (param_1 != (char *)0x0) {
    this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
              (*(long *)(*(long *)(*(long *)(this + 0x10) + 0x10) + 0x10) + 0x78);
    uVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (this_00,(ulong)param_1,0);
    if (uVar5 == 0) {
      uVar5 = hkString::strDup(param_1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(this_00,uVar5,uVar5);
    }
  }
  if (*(int *)(this + 0x20) < 1) {
LAB_01353640:
    for (lVar2 = *(long *)(this + 0x10); lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x28)) {
      if (0 < *(int *)(lVar2 + 0x48)) {
        puVar7 = *(ulong **)(lVar2 + 0x40);
        if (*puVar7 == uVar5) {
LAB_013536a0:
          return puVar7[3] != 0;
        }
        puVar1 = puVar7 + 4;
        puVar3 = puVar1;
        while (puVar7 = puVar3, puVar7 != puVar1 + (ulong)(*(int *)(lVar2 + 0x48) - 1) * 4) {
          puVar3 = puVar7 + 4;
          if (*puVar7 == uVar5) goto LAB_013536a0;
        }
      }
    }
    bVar4 = false;
  }
  else {
    puVar7 = *(ulong **)(this + 0x18);
    if (uVar5 != *puVar7) {
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        if (iVar6 == *(int *)(this + 0x20)) goto LAB_01353640;
        puVar7 = puVar7 + 2;
      } while (*puVar7 != uVar5);
    }
    bVar4 = true;
  }
  return bVar4;
}

