// hkFreeListAllocator::getExtendedInterface()  Linux 0x110bcb0

/* hkFreeListAllocator::getExtendedInterface() */

hkFreeListAllocator * __thiscall
hkFreeListAllocator::getExtendedInterface(hkFreeListAllocator *this)

{
  return this + 8;
}

