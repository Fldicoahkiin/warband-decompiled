// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::isPower2(unsigned int)  Linux 0x10f8c40

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::isPower2(unsigned int)
    */

bool hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::isPower2(uint param_1)

{
  return (param_1 - 1 & param_1) == 0;
}

