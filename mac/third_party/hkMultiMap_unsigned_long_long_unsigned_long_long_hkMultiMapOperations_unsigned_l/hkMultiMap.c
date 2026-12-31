// hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>::hkMultiMap  macOS 0x1007f91a0

/* hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>,
   hkContainerHeapAllocator>::hkMultiMap() */

void __thiscall
hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
::hkMultiMap(hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
             *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(**(code **)(DAT_103b87f60 + 0x10))(&DAT_103b87f60,0x100);
  *(undefined8 **)this = puVar1;
  *(undefined8 *)(this + 8) = 0xf00000000;
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0x10) = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0x20) = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0x30) = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0x40) = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0x50) = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0x60) = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0x70) = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0x80) = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0x90) = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0xa0) = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0xb0) = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0xc0) = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0xd0) = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0xe0) = 0xffffffffffffffff;
    *(undefined8 *)(*(long *)this + 0xf0) = 0xffffffffffffffff;
    *(uint *)(this + 8) = *(uint *)(this + 8) & 0x80000000;
  }
  return;
}

