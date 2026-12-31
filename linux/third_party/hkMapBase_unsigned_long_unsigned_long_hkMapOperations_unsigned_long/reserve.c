// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::reserve(hkMemoryAllocator&, int)  Linux 0x10f8a10

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>
   >::reserve(hkMemoryAllocator&, int) */

void __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,
          hkMemoryAllocator *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 8;
  if (8 < param_2 * 2) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < param_2 * 2);
  }
  resizeTable(this,param_1,iVar1);
  return;
}

