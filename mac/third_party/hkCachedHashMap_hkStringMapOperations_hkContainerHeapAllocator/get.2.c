// hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get  macOS 0x100807c10

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::get(unsigned long, unsigned
   long*) const */

bool __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,ulong param_1,
          ulong *param_2)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  char *pcVar6;
  ulong uVar7;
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
  uVar7 = (ulong)*(int *)(this + 0xc);
  uVar8 = uVar7 & uVar9;
  lVar4 = *(long *)this;
  while( true ) {
    uVar5 = (uint)uVar7;
    uVar1 = *(ulong *)(lVar4 + uVar8 * 0x18);
    if (uVar1 == 0xffffffffffffffff) break;
    if (uVar1 == uVar9) {
      iVar3 = _strcmp((char *)param_1,*(char **)(lVar4 + 8 + uVar8 * 0x18));
      uVar5 = *(uint *)(this + 0xc);
      uVar7 = (ulong)uVar5;
      if (iVar3 == 0) goto LAB_100807cc2;
      lVar4 = *(long *)this;
    }
    uVar8 = uVar8 + 1 & (long)(int)uVar7;
  }
  uVar8 = (ulong)(int)(uVar5 + 1);
LAB_100807cc2:
  iVar3 = (int)uVar8;
  if ((int)uVar5 >= iVar3) {
    *param_2 = *(ulong *)(*(long *)this + 0x10 + (long)iVar3 * 0x18);
  }
  return (int)uVar5 < iVar3;
}

