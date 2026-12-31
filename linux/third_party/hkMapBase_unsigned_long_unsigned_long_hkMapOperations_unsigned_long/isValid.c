// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::isValid(Dummy*) const  Linux 0x10f84c0

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::isValid(Dummy*) const
    */

bool __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::isValid
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,
          Dummy *param_1)

{
  return (int)param_1 <= *(int *)(this + 0xc);
}

