// hkLargeBlockAllocator::getExtendedInterface()  Linux 0x110f580

/* hkLargeBlockAllocator::getExtendedInterface() */

hkLargeBlockAllocator * __thiscall
hkLargeBlockAllocator::getExtendedInterface(hkLargeBlockAllocator *this)

{
  return this + 8;
}

