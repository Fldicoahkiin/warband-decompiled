// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::findKey(unsigned long) const  Linux 0x1101f60

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::findKey(unsigned long) const */

ulong __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,ulong param_1)

{
  char cVar1;
  ulong uVar2;
  char *pcVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  
  uVar9 = 0;
  cVar1 = *(char *)param_1;
  pcVar3 = (char *)param_1;
  if (cVar1 == '\0') {
    iVar4 = *(int *)(this + 0xc);
    uVar9 = 0;
    lVar7 = 0;
    uVar5 = 0;
  }
  else {
    do {
      uVar9 = (long)cVar1 + uVar9 * 0x1f;
      cVar1 = pcVar3[1];
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    iVar4 = *(int *)(this + 0xc);
    uVar9 = uVar9 & 0x7fffffffffffffff;
    uVar5 = (long)iVar4 & uVar9;
    lVar7 = uVar5 * 0x18;
  }
  lVar6 = *(long *)this;
  puVar8 = (ulong *)(lVar7 + lVar6);
  uVar2 = *puVar8;
  do {
    if (uVar2 == 0xffffffffffffffff) {
      return (long)(iVar4 + 1);
    }
    if (uVar2 == uVar9) {
      iVar4 = hkString::strCmp((char *)param_1,(char *)puVar8[1]);
      if (iVar4 == 0) {
        return uVar5;
      }
      iVar4 = *(int *)(this + 0xc);
      lVar6 = *(long *)this;
    }
    uVar5 = uVar5 + 1 & (long)iVar4;
    puVar8 = (ulong *)(lVar6 + uVar5 * 0x18);
    uVar2 = *puVar8;
  } while( true );
}

