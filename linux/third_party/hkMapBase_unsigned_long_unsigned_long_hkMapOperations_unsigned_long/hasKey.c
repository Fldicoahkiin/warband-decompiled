// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::hasKey(unsigned long) const  Linux 0x10f8540

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::hasKey(unsigned long)
   const */

bool __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::hasKey
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,ulong param_1
          )

{
  int iVar1;
  
  iVar1 = findKey(this,param_1);
  return iVar1 <= *(int *)(this + 0xc);
}

