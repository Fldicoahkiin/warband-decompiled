// hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getOrInsert  macOS 0x100807a40

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getOrInsert(unsigned long,
   unsigned long) */

ulong __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getOrInsert
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,ulong param_1,
          ulong param_2)

{
  ulong uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  cVar2 = *(char *)param_1;
  uVar9 = 0;
  if (cVar2 != '\0') {
    uVar9 = 0;
    pcVar6 = (char *)param_1;
    do {
      pcVar6 = pcVar6 + 1;
      uVar9 = (long)cVar2 + uVar9 * 0x1f;
      cVar2 = *pcVar6;
    } while (cVar2 != '\0');
    uVar9 = uVar9 & 0x7fffffffffffffff;
  }
  uVar5 = (ulong)*(int *)(this + 0xc);
  uVar8 = uVar5 & uVar9;
  lVar7 = *(long *)this;
  while( true ) {
    uVar3 = (uint)uVar5;
    uVar1 = *(ulong *)(lVar7 + uVar8 * 0x18);
    if (uVar1 == 0xffffffffffffffff) break;
    if (uVar1 == uVar9) {
      iVar4 = _strcmp((char *)param_1,*(char **)(lVar7 + 8 + uVar8 * 0x18));
      uVar3 = *(uint *)(this + 0xc);
      uVar5 = (ulong)uVar3;
      if (iVar4 == 0) goto LAB_100807af2;
      lVar7 = *(long *)this;
    }
    uVar8 = uVar8 + 1 & (long)(int)uVar5;
  }
  uVar8 = (ulong)(int)(uVar3 + 1);
LAB_100807af2:
  if ((int)uVar3 < (int)uVar8) {
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert((ulong)this,param_1);
  }
  else {
    param_2 = *(ulong *)(*(long *)this + 0x10 + (long)(int)uVar8 * 0x18);
  }
  return param_2;
}

