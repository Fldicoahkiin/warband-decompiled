// hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert  macOS 0x100808120

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>
   >::insert(hkMemoryAllocator&, unsigned long, unsigned long) */

void __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,
          hkMemoryAllocator *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  uVar3 = *(uint *)(this + 0xc);
  if ((int)uVar3 < *(int *)(this + 8) * 2) {
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::resizeTable
              ((hkMemoryAllocator *)this,(int)param_1);
    uVar3 = *(uint *)(this + 0xc);
  }
  uVar4 = (int)(param_2 >> 4) * -0x61c8864f;
  while( true ) {
    uVar4 = uVar4 & uVar3;
    uVar1 = *(ulong *)(*(long *)this + (ulong)uVar4 * 0x10);
    if (uVar1 == 0xffffffffffffffff) break;
    iVar2 = 0;
    if (uVar1 == param_2) goto LAB_100808183;
    uVar4 = uVar4 + 1;
  }
  iVar2 = 1;
LAB_100808183:
  *(int *)(this + 8) = *(int *)(this + 8) + iVar2;
  lVar5 = (ulong)uVar4 * 0x10;
  *(ulong *)(*(long *)this + lVar5) = param_2;
  *(ulong *)(*(long *)this + 8 + lVar5) = param_3;
  return;
}

