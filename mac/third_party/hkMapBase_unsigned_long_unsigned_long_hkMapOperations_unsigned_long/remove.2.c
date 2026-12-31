// hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove  macOS 0x100808350

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::remove(unsigned long)
    */

bool __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,ulong param_1
          )

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(this + 0xc);
  if (0 < (int)uVar1) {
    uVar3 = (int)(param_1 >> 4) * -0x61c8864f;
    while( true ) {
      uVar3 = uVar3 & uVar1;
      uVar2 = *(ulong *)(*(long *)this + (ulong)uVar3 * 0x10);
      if (uVar2 == 0xffffffffffffffff) break;
      if (uVar2 == param_1) goto LAB_100808392;
      uVar3 = uVar3 + 1;
    }
  }
  uVar3 = uVar1 + 1;
LAB_100808392:
  if ((int)uVar1 >= (int)uVar3) {
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove((Dummy *)this);
  }
  return (int)uVar1 < (int)uVar3;
}

