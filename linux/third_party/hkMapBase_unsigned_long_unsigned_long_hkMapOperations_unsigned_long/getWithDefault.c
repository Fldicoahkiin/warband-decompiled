// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::getWithDefault(unsigned long, unsigned long) const  Linux 0x10f8560

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::getWithDefault(unsigned
   long, unsigned long) const */

ulong __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,ulong param_1
          ,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  ulong *puVar3;
  
  if (0 < (int)*(uint *)(this + 0xc)) {
    uVar2 = (int)(param_1 >> 4) * -0x61c8864f;
    while( true ) {
      uVar2 = uVar2 & *(uint *)(this + 0xc);
      puVar3 = (ulong *)((ulong)uVar2 * 0x10 + *(long *)this);
      uVar1 = *puVar3;
      if (uVar1 == 0xffffffffffffffff) break;
      if (param_1 == uVar1) {
        return puVar3[1];
      }
      uVar2 = uVar2 + 1;
    }
  }
  return param_2;
}

