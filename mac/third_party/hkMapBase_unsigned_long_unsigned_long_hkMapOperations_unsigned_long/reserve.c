// hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve  macOS 0x100808440

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>
   >::reserve(hkMemoryAllocator&, int) */

void __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,
          hkMemoryAllocator *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = 8;
  do {
    bVar1 = iVar2 < param_2 * 2;
    iVar2 = iVar2 * 2;
  } while (bVar1);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::resizeTable
            ((hkMemoryAllocator *)this,(int)param_1);
  return;
}

