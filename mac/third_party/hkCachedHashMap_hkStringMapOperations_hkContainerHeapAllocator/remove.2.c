// hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove  macOS 0x100807df0

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::remove(unsigned long) */

bool __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,ulong param_1)

{
  ulong uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  cVar3 = *(char *)param_1;
  uVar10 = 0;
  if (cVar3 != '\0') {
    uVar10 = 0;
    pcVar7 = (char *)param_1;
    do {
      pcVar7 = pcVar7 + 1;
      uVar10 = (long)cVar3 + uVar10 * 0x1f;
      cVar3 = *pcVar7;
    } while (cVar3 != '\0');
    uVar10 = uVar10 & 0x7fffffffffffffff;
  }
  uVar8 = (ulong)*(int *)(this + 0xc);
  uVar9 = uVar8 & uVar10;
  lVar5 = *(long *)this;
  while( true ) {
    uVar6 = (uint)uVar8;
    uVar1 = *(ulong *)(lVar5 + uVar9 * 0x18);
    if (uVar1 == 0xffffffffffffffff) break;
    if (uVar1 == uVar10) {
      iVar4 = _strcmp((char *)param_1,*(char **)(lVar5 + 8 + uVar9 * 0x18));
      uVar6 = *(uint *)(this + 0xc);
      uVar8 = (ulong)uVar6;
      if (iVar4 == 0) goto LAB_100807e80;
      lVar5 = *(long *)this;
    }
    uVar9 = uVar9 + 1 & (long)(int)uVar8;
  }
  uVar9 = (ulong)(int)(uVar6 + 1);
LAB_100807e80:
  bVar2 = (int)uVar6 < (int)uVar9;
  if (!bVar2) {
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove((Dummy *)this);
  }
  return bVar2;
}

