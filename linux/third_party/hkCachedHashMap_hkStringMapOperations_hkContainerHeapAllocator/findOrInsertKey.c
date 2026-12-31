// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::findOrInsertKey(unsigned long, unsigned long)  Linux 0x11024e0

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::findOrInsertKey(unsigned long,
   unsigned long) */

ulong __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findOrInsertKey
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,ulong param_1,
          ulong param_2)

{
  ulong *puVar1;
  char cVar2;
  ulong uVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  iVar4 = *(int *)(this + 0xc);
  if (iVar4 < *(int *)(this + 8) * 2) {
    resizeTable(this,iVar4 * 2 + 2);
    iVar4 = *(int *)(this + 0xc);
  }
  cVar2 = *(char *)param_1;
  if (cVar2 == '\0') {
    uVar9 = 0;
    uVar6 = 0;
  }
  else {
    uVar9 = 0;
    pcVar5 = (char *)param_1;
    do {
      pcVar5 = pcVar5 + 1;
      uVar9 = (long)cVar2 + uVar9 * 0x1f;
      cVar2 = *pcVar5;
    } while (cVar2 != '\0');
    uVar9 = uVar9 & 0x7fffffffffffffff;
    uVar6 = (long)iVar4 & uVar9;
  }
  lVar7 = *(long *)this;
  while( true ) {
    lVar8 = uVar6 * 0x18;
    puVar1 = (ulong *)(lVar7 + lVar8);
    uVar3 = *puVar1;
    if (uVar3 == uVar9) {
      iVar4 = hkString::strCmp((char *)param_1,(char *)puVar1[1]);
      if (iVar4 == 0) {
        return uVar6;
      }
      lVar7 = *(long *)this;
      puVar1 = (ulong *)(lVar7 + lVar8);
      uVar3 = *puVar1;
    }
    if (uVar3 == 0xffffffffffffffff) break;
    uVar6 = uVar6 + 1 & (long)*(int *)(this + 0xc);
  }
  *puVar1 = uVar9;
  *(ulong *)(*(long *)this + 8 + lVar8) = param_1;
  *(ulong *)(*(long *)this + 0x10 + lVar8) = param_2;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return uVar6;
}

