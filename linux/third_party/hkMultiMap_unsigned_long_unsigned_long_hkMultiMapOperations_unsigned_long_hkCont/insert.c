// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::insert(unsigned long, unsigned long)  Linux 0x1389cb0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::insert(unsigned long, unsigned long) */

void __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::insert(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
         *this,ulong param_1,ulong param_2)

{
  ulong *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(this + 8);
  uVar5 = *(uint *)(this + 0xc);
  if ((int)uVar5 < iVar4 * 2) {
    resizeTable(this,uVar5 * 2 + 2);
    uVar5 = *(uint *)(this + 0xc);
    iVar4 = *(int *)(this + 8);
  }
  uVar2 = (int)(param_1 >> 4) * -0x61c8864f;
  while( true ) {
    lVar3 = (ulong)(uVar2 & uVar5) * 0x10;
    puVar1 = (ulong *)(*(long *)this + lVar3);
    if (*puVar1 == 0xffffffffffffffff) break;
    uVar2 = (uVar2 & uVar5) + 1;
  }
  *(int *)(this + 8) = iVar4 + 1;
  *puVar1 = param_1;
  *(ulong *)(*(long *)this + 8 + lVar3) = param_2;
  return;
}

