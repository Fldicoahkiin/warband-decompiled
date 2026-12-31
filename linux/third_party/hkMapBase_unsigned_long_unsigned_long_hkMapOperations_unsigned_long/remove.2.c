// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::remove(unsigned long)  Linux 0x10f86f0

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::remove(unsigned long)
    */

undefined8 __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,ulong param_1
          )

{
  Dummy *pDVar1;
  
  pDVar1 = (Dummy *)findKey(this,param_1);
  if (*(int *)(this + 0xc) < (int)pDVar1) {
    return 1;
  }
  remove(this,pDVar1);
  return 0;
}

