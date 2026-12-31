// hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::getWithDefault  macOS 0x100808590

/* hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>
   >::getWithDefault(unsigned long long, unsigned long long) const */

ulonglong __thiscall
hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::getWithDefault
          (hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
           *this,ulonglong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  uint uVar2;
  
  if (0 < (int)*(uint *)(this + 0xc)) {
    uVar2 = (int)(param_1 >> 4) * -0x61c8864f;
    while( true ) {
      uVar2 = uVar2 & *(uint *)(this + 0xc);
      uVar1 = *(ulonglong *)(*(long *)this + (ulong)uVar2 * 0x10);
      if (uVar1 == 0xffffffffffffffff) break;
      if (uVar1 == param_1) {
        return *(ulonglong *)(*(long *)this + 8 + (ulong)uVar2 * 0x10);
      }
      uVar2 = uVar2 + 1;
    }
  }
  return param_2;
}

