// hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::getSizeInBytesFor  macOS 0x100808870

/* hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>
   >::getSizeInBytesFor(int) */

int hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
    getSizeInBytesFor(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 8;
  do {
    iVar2 = iVar1;
    iVar1 = iVar2 * 2;
  } while (iVar2 < param_1 * 2);
  return iVar2 << 4;
}

