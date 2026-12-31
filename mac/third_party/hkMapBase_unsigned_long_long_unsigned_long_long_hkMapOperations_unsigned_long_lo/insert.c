// hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert  macOS 0x1008084c0

/* hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>
   >::insert(hkMemoryAllocator&, unsigned long long, unsigned long long) */

void __thiscall
hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
          (hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
           *this,hkMemoryAllocator *param_1,ulonglong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  uVar3 = *(uint *)(this + 0xc);
  if ((int)uVar3 < *(int *)(this + 8) * 2) {
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
    resizeTable((hkMemoryAllocator *)this,(int)param_1);
    uVar3 = *(uint *)(this + 0xc);
  }
  uVar4 = (int)(param_2 >> 4) * -0x61c8864f;
  while( true ) {
    uVar4 = uVar4 & uVar3;
    uVar1 = *(ulonglong *)(*(long *)this + (ulong)uVar4 * 0x10);
    if (uVar1 == 0xffffffffffffffff) break;
    iVar2 = 0;
    if (uVar1 == param_2) goto LAB_100808523;
    uVar4 = uVar4 + 1;
  }
  iVar2 = 1;
LAB_100808523:
  *(int *)(this + 8) = *(int *)(this + 8) + iVar2;
  lVar5 = (ulong)uVar4 * 0x10;
  *(ulonglong *)(*(long *)this + lVar5) = param_2;
  *(ulonglong *)(*(long *)this + 8 + lVar5) = param_3;
  return;
}

