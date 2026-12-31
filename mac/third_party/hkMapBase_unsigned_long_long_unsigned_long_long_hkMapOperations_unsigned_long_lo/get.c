// hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::get  macOS 0x1008085e0

/* hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>
   >::get(unsigned long long, unsigned long long*) const */

bool __thiscall
hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::get
          (hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
           *this,ulonglong param_1,ulonglong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(this + 0xc);
  if (0 < (int)uVar1) {
    uVar3 = (int)(param_1 >> 4) * -0x61c8864f;
    while( true ) {
      uVar3 = uVar3 & uVar1;
      uVar2 = *(ulonglong *)(*(long *)this + (ulong)uVar3 * 0x10);
      if (uVar2 == 0xffffffffffffffff) break;
      if (uVar2 == param_1) goto LAB_100808624;
      uVar3 = uVar3 + 1;
    }
  }
  uVar3 = uVar1 + 1;
LAB_100808624:
  if ((int)uVar1 >= (int)uVar3) {
    *param_2 = *(ulonglong *)(*(long *)this + 8 + (long)(int)uVar3 * 0x10);
  }
  return (int)uVar1 < (int)uVar3;
}

