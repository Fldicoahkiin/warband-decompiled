// hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::clearAndDeallocate  macOS 0x1008087f0

/* hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>
   >::clearAndDeallocate(hkMemoryAllocator&) */

void __thiscall
hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
clearAndDeallocate(hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                   *this,hkMemoryAllocator *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  
  if (-1 < *(int *)(this + 0xc)) {
    iVar2 = *(int *)(this + 0xc) + 1;
    lVar3 = 0;
    do {
      *(undefined8 *)(*(long *)this + lVar3) = 0xffffffffffffffff;
      lVar3 = lVar3 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  uVar1 = *(uint *)(this + 8);
  *(uint *)(this + 8) = uVar1 & 0x80000000;
  if ((uVar1 & 0x80000000) == 0) {
    (**(code **)(*(long *)param_1 + 0x18))
              (param_1,*(undefined8 *)this,*(int *)(this + 0xc) * 0x10 + 0x10);
  }
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0xffffffff00000000;
  return;
}

