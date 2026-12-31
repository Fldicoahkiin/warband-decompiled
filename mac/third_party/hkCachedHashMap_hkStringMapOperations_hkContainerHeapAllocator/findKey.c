// hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey  macOS 0x1008079a0

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::findKey(unsigned long) const */

ulong __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,ulong param_1)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  
  cVar2 = *(char *)param_1;
  uVar8 = 0;
  if (cVar2 != '\0') {
    uVar8 = 0;
    pcVar5 = (char *)param_1;
    do {
      pcVar5 = pcVar5 + 1;
      uVar8 = (long)cVar2 + uVar8 * 0x1f;
      cVar2 = *pcVar5;
    } while (cVar2 != '\0');
    uVar8 = uVar8 & 0x7fffffffffffffff;
  }
  uVar4 = (ulong)*(int *)(this + 0xc);
  uVar7 = uVar4 & uVar8;
  lVar6 = *(long *)this;
  do {
    uVar1 = *(ulong *)(lVar6 + uVar7 * 0x18);
    if (uVar1 == 0xffffffffffffffff) {
      return (long)((int)uVar4 + 1);
    }
    if (uVar1 == uVar8) {
      iVar3 = _strcmp((char *)param_1,*(char **)(lVar6 + 8 + uVar7 * 0x18));
      if (iVar3 == 0) {
        return uVar7;
      }
      uVar4 = (ulong)*(uint *)(this + 0xc);
      lVar6 = *(long *)this;
    }
    uVar7 = uVar7 + 1 & (long)(int)uVar4;
  } while( true );
}

