// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::tryInsert(unsigned long, unsigned long)  Linux 0x1389d60

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::tryInsert(unsigned long, unsigned long) */

undefined8 __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::tryInsert(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
            *this,ulong param_1,ulong param_2)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  
  iVar3 = *(int *)(this + 8);
  uVar5 = *(uint *)(this + 0xc);
  if ((int)uVar5 < iVar3 * 2) {
    iVar3 = resizeTable(this,uVar5 * 2 + 2);
    if (iVar3 != 0) {
      return 1;
    }
    uVar5 = *(uint *)(this + 0xc);
    iVar3 = *(int *)(this + 8);
  }
  uVar2 = (int)(param_1 >> 4) * -0x61c8864f;
  while( true ) {
    lVar4 = (ulong)(uVar2 & uVar5) * 0x10;
    puVar1 = (ulong *)(*(long *)this + lVar4);
    if (*puVar1 == 0xffffffffffffffff) break;
    uVar2 = (uVar2 & uVar5) + 1;
  }
  *(int *)(this + 8) = iVar3 + 1;
  *puVar1 = param_1;
  *(ulong *)(*(long *)this + 8 + lVar4) = param_2;
  return 0;
}

