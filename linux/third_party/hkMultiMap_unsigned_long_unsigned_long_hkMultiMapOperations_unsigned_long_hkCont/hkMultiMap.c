// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::hkMultiMap(void*, int)  Linux 0x1389400

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::hkMultiMap(void*, int) */

void __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::hkMultiMap(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
             *this,void *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  
  *(void **)this = param_1;
  uVar1 = ((uint)param_2 >> 4) - 1;
  *(undefined4 *)(this + 8) = 0x80000000;
  *(uint *)(this + 0xc) = uVar1;
  if ((uint)param_2 >> 4 != 0) {
    lVar2 = 0;
    while( true ) {
      *(undefined8 *)((long)param_1 + lVar2) = 0xffffffffffffffff;
      lVar2 = lVar2 + 0x10;
      if (lVar2 == ((ulong)uVar1 + 1) * 0x10) break;
      param_1 = *(void **)this;
    }
  }
  return;
}

