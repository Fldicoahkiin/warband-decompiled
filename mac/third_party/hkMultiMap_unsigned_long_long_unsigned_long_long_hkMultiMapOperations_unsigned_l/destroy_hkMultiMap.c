// hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>::~hkMultiMap  macOS 0x1007f92a0

/* hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>,
   hkContainerHeapAllocator>::~hkMultiMap() */

void __thiscall
hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
::~hkMultiMap(hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
              *this)

{
  if (*(int *)(this + 8) < 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007f92c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_103b87f60 + 0x18))
            (&DAT_103b87f60,*(undefined8 *)this,*(int *)(this + 0xc) * 0x10 + 0x10,
             *(code **)(DAT_103b87f60 + 0x18));
  return;
}

