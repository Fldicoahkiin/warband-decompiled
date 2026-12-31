// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::insert(unsigned long, unsigned long)  Linux 0x11025f0

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::insert(unsigned long, unsigned
   long) */

void __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,ulong param_1,
          ulong param_2)

{
  char cVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  cVar1 = *(char *)param_1;
  if (cVar1 == '\0') {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    pcVar5 = (char *)param_1;
    do {
      pcVar5 = pcVar5 + 1;
      uVar9 = (long)cVar1 + uVar9 * 0x1f;
      cVar1 = *pcVar5;
    } while (cVar1 != '\0');
    uVar9 = uVar9 & 0x7fffffffffffffff;
  }
  iVar3 = *(int *)(this + 0xc);
  if (iVar3 < *(int *)(this + 8) * 2) {
    resizeTable(this,iVar3 * 2 + 2);
    iVar3 = *(int *)(this + 0xc);
  }
  lVar4 = *(long *)this;
  uVar7 = (long)iVar3 & uVar9;
  lVar8 = uVar7 * 0x18;
  puVar6 = (ulong *)(lVar4 + lVar8);
  uVar2 = *puVar6;
  do {
    if (uVar2 == 0xffffffffffffffff) {
      *(int *)(this + 8) = *(int *)(this + 8) + 1;
LAB_011026c7:
      *puVar6 = uVar9;
      *(ulong *)(*(long *)this + 8 + lVar8) = param_1;
      *(ulong *)(*(long *)this + 0x10 + lVar8) = param_2;
      return;
    }
    if (uVar2 == uVar9) {
      iVar3 = hkString::strCmp((char *)param_1,(char *)puVar6[1]);
      if (iVar3 == 0) {
        puVar6 = (ulong *)(*(long *)this + lVar8);
        goto LAB_011026c7;
      }
      iVar3 = *(int *)(this + 0xc);
      lVar4 = *(long *)this;
    }
    uVar7 = (long)iVar3 & uVar7 + 1;
    lVar8 = uVar7 * 0x18;
    puVar6 = (ulong *)(lVar4 + lVar8);
    uVar2 = *puVar6;
  } while( true );
}

