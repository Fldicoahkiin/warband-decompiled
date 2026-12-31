// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::findOrInsertKey(hkMemoryAllocator&, unsigned long, unsigned long)  Linux 0x10f8a40

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>
   >::findOrInsertKey(hkMemoryAllocator&, unsigned long, unsigned long) */

void __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findOrInsertKey
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,
          hkMemoryAllocator *param_1,ulong param_2,ulong param_3)

{
  ulong *puVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(this + 0xc);
  if ((int)uVar5 < *(int *)(this + 8) * 2) {
    resizeTable(this,param_1,uVar5 * 2 + 2);
    uVar5 = *(uint *)(this + 0xc);
  }
  uVar3 = (int)(param_2 >> 4) * -0x61c8864f & uVar5;
  lVar4 = (ulong)uVar3 * 0x10;
  puVar1 = (ulong *)(*(long *)this + lVar4);
  uVar2 = *puVar1;
  while( true ) {
    if (param_2 == uVar2) {
      return;
    }
    if (uVar2 == 0xffffffffffffffff) break;
    uVar3 = uVar3 + 1 & uVar5;
    lVar4 = (ulong)uVar3 * 0x10;
    puVar1 = (ulong *)(*(long *)this + lVar4);
    uVar2 = *puVar1;
  }
  *puVar1 = param_2;
  *(ulong *)(*(long *)this + 8 + lVar4) = param_3;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

