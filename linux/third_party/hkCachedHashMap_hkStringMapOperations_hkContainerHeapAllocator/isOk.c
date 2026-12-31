// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::isOk() const  Linux 0x1102260

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::isOk() const */

undefined8 __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isOk
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this)

{
  ulong *puVar1;
  ulong uVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  
  lVar8 = 0;
  iVar7 = 0;
  iVar4 = *(int *)(this + 0xc);
  if (iVar4 < 0) {
    return 1;
  }
LAB_01102280:
  lVar5 = *(long *)this;
  uVar2 = *(ulong *)(lVar5 + lVar8);
  if (uVar2 != 0xffffffffffffffff) {
    pcVar3 = (char *)((ulong *)(lVar5 + lVar8))[1];
    uVar6 = (long)iVar4 & uVar2;
    do {
      puVar1 = (ulong *)(lVar5 + uVar6 * 0x18);
      if (uVar2 == *puVar1) {
        iVar4 = hkString::strCmp(pcVar3,(char *)puVar1[1]);
        if (iVar4 == 0) goto code_r0x011022c7;
        lVar5 = *(long *)this;
        iVar4 = *(int *)(this + 0xc);
      }
      uVar6 = uVar6 + 1 & (long)iVar4;
    } while( true );
  }
  goto LAB_011022cb;
code_r0x011022c7:
  iVar4 = *(int *)(this + 0xc);
LAB_011022cb:
  iVar7 = iVar7 + 1;
  lVar8 = lVar8 + 0x18;
  if (iVar4 < iVar7) {
    return 1;
  }
  goto LAB_01102280;
}

