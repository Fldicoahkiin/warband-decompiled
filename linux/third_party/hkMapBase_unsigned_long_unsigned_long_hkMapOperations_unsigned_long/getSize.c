// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::getSize() const  Linux 0x10f8730

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::getSize() const */

uint __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getSize
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this)

{
  return *(uint *)(this + 8) & 0x7fffffff;
}

