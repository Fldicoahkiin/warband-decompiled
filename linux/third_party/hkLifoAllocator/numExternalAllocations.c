// hkLifoAllocator::numExternalAllocations() const  Linux 0x10f7aa0

/* hkLifoAllocator::numExternalAllocations() const */

undefined4 __thiscall hkLifoAllocator::numExternalAllocations(hkLifoAllocator *this)

{
  return *(undefined4 *)(*(long *)(this + 8) + 0x20);
}

