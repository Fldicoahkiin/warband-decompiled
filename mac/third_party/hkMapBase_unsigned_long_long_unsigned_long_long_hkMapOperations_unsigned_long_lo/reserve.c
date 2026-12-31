// hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::reserve  macOS 0x100808850

/* hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>
   >::reserve(hkMemoryAllocator&, int) */

void __thiscall
hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::reserve
          (hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
           *this,hkMemoryAllocator *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = 8;
  do {
    bVar1 = iVar2 < param_2 * 2;
    iVar2 = iVar2 * 2;
  } while (bVar1);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::resizeTable
            ((hkMemoryAllocator *)this,(int)param_1);
  return;
}

