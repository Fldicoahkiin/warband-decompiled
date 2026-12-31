// hkStringMap<unsigned int, hkContainerHeapAllocator>::getCapacity() const  Linux 0x12a69f0

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::getCapacity() const */

int __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::getCapacity
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this)

{
  return *(int *)(this + 0xc) + 1;
}

