// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::getValue(Dummy*) const  Linux 0x10f8440

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::getValue(Dummy*) const
    */

undefined8 __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getValue
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,
          Dummy *param_1)

{
  return *(undefined8 *)((long)(int)param_1 * 0x10 + *(long *)this + 8);
}

