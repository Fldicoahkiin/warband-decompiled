// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::getSizeInBytesFor(int)  Linux 0x10f88a0

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::getSizeInBytesFor(int)
    */

int hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getSizeInBytesFor
              (int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 * 2 < 9) {
    return 0x80;
  }
  iVar1 = 8;
  do {
    iVar2 = iVar1;
    iVar1 = iVar2 * 2;
  } while (iVar1 < param_1 * 2);
  return iVar2 << 5;
}

