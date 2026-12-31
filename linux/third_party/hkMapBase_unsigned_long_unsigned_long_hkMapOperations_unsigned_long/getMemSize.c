// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::getMemSize() const  Linux 0x10f8750

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::getMemSize() const */

int __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getMemSize
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this)

{
  return (*(int *)(this + 0xc) + 1) * 0x10;
}

