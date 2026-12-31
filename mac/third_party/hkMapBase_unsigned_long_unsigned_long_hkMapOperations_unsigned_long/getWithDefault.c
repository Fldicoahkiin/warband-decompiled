// hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault  macOS 0x1008081f0

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::getWithDefault(unsigned
   long, unsigned long) const */

ulong __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,ulong param_1
          ,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  
  if (0 < (int)*(uint *)(this + 0xc)) {
    uVar2 = (int)(param_1 >> 4) * -0x61c8864f;
    while( true ) {
      uVar2 = uVar2 & *(uint *)(this + 0xc);
      uVar1 = *(ulong *)(*(long *)this + (ulong)uVar2 * 0x10);
      if (uVar1 == 0xffffffffffffffff) break;
      if (uVar1 == param_1) {
        return *(ulong *)(*(long *)this + 8 + (ulong)uVar2 * 0x10);
      }
      uVar2 = uVar2 + 1;
    }
  }
  return param_2;
}

