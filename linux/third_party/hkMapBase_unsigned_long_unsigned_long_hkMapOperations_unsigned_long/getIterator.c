// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::getIterator() const  Linux 0x10f83e0

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::getIterator() const */

long __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getIterator
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this)

{
  long lVar1;
  
  if ((*(int *)(this + 0xc) < 0) || (**(long **)this != -1)) {
    lVar1 = 0;
  }
  else {
    lVar1 = 1;
    while( true ) {
      if (*(int *)(this + 0xc) < (int)lVar1) {
        return (long)(int)lVar1;
      }
      if ((*(long **)this)[(lVar1 + 1) * 2 + -2] != -1) break;
      lVar1 = lVar1 + 1;
    }
  }
  return lVar1;
}

