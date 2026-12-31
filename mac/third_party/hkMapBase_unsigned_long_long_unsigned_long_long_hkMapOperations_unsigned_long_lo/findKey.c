// hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::findKey  macOS 0x100808540

/* hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>
   >::findKey(unsigned long long) const */

ulong __thiscall
hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::findKey
          (hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
           *this,ulonglong param_1)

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
      if (uVar2 == param_1) {
        return (ulong)uVar3;
      }
      uVar3 = uVar3 + 1;
    }
  }
  return (long)(int)(uVar1 + 1);
}

