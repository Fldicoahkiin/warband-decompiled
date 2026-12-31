// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::setOwnedData(void*, int, int)  Linux 0x10f8880

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::setOwnedData(void*,
   int, int) */

void __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::setOwnedData
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,void *param_1
          ,int param_2,int param_3)

{
  *(void **)this = param_1;
  *(uint *)(this + 8) = param_2 | 0x80000000;
  *(int *)(this + 0xc) = param_3 + -1;
  return;
}

