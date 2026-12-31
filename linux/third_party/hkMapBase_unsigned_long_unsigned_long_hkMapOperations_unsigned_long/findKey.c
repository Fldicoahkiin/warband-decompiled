// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::findKey(unsigned long) const  Linux 0x10f84d0

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::findKey(unsigned long)
   const */

ulong __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,ulong param_1
          )

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(this + 0xc);
  if (0 < (int)uVar1) {
    uVar3 = (int)(param_1 >> 4) * -0x61c8864f & uVar1;
    uVar2 = *(ulong *)(*(long *)this + (ulong)uVar3 * 0x10);
    if (uVar2 != 0xffffffffffffffff) {
      if (param_1 == uVar2) {
        return (ulong)uVar3;
      }
      while( true ) {
        uVar3 = uVar3 + 1 & uVar1;
        uVar2 = *(ulong *)(*(long *)this + (ulong)uVar3 * 0x10);
        if (uVar2 == 0xffffffffffffffff) break;
        if (param_1 == uVar2) {
          return (ulong)uVar3;
        }
      }
    }
  }
  return (long)(int)(uVar1 + 1);
}

