// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::getCapacity() const  Linux 0x10f8740

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::getCapacity() const */

uint __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getCapacity
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this)

{
  return *(int *)(this + 0xc) + 1U & 0x7fffffff;
}

