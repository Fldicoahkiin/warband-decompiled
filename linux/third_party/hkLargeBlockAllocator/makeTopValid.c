// hkLargeBlockAllocator::_makeTopValid() const  Linux 0x110ea80

/* hkLargeBlockAllocator::_makeTopValid() const */

void __thiscall hkLargeBlockAllocator::_makeTopValid(hkLargeBlockAllocator *this)

{
  *(ulong *)(*(long *)(this + 0x28) + 8) = *(ulong *)(this + 0x30) | 1;
  *(long *)(*(long *)(this + 0x28) + *(long *)(this + 0x30)) = *(long *)(this + 0x30);
  return;
}

