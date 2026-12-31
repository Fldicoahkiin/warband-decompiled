// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::findOrInsertKey(unsigned long, unsigned long)  Linux 0x1389e00

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::findOrInsertKey(unsigned long, unsigned long) */

void __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::findOrInsertKey(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
                  *this,ulong param_1,ulong param_2)

{
  ulong *puVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(this + 0xc);
  if ((int)uVar5 <= *(int *)(this + 8) * 2 + 1) {
    resizeTable(this,uVar5 * 2 + 2);
    uVar5 = *(uint *)(this + 0xc);
  }
  uVar3 = (int)(param_1 >> 4) * -0x61c8864f & uVar5;
  lVar4 = (ulong)uVar3 * 0x10;
  puVar1 = (ulong *)(*(long *)this + lVar4);
  uVar2 = *puVar1;
  while( true ) {
    if (param_1 == uVar2) {
      return;
    }
    if (uVar2 == 0xffffffffffffffff) break;
    uVar3 = uVar3 + 1 & uVar5;
    lVar4 = (ulong)uVar3 * 0x10;
    puVar1 = (ulong *)(*(long *)this + lVar4);
    uVar2 = *puVar1;
  }
  *puVar1 = param_1;
  *(ulong *)(*(long *)this + 8 + lVar4) = param_2;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

