// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::setValue(Dummy*, unsigned long)  Linux 0x10f8450

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::setValue(Dummy*,
   unsigned long) */

void __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::setValue
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,
          Dummy *param_1,ulong param_2)

{
  *(ulong *)((long)(int)param_1 * 0x10 + *(long *)this + 8) = param_2;
  return;
}

