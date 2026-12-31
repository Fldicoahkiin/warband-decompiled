// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::wasReallocated() const  Linux 0x10f8870

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::wasReallocated() const
    */

uint __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::wasReallocated
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this)

{
  return ~*(uint *)(this + 8) >> 0x1f;
}

