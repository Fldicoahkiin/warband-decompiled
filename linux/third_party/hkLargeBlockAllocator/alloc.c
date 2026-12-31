// hkLargeBlockAllocator::_alloc(unsigned long)  Linux 0x110ed70

/* hkLargeBlockAllocator::_alloc(unsigned long) */

long __thiscall hkLargeBlockAllocator::_alloc(hkLargeBlockAllocator *this,ulong param_1)

{
  long lVar1;
  
  if (*(int *)(this + 0x18) != 0) {
    lVar1 = _allocLarge(this,param_1);
    if (lVar1 != 0) {
      return lVar1;
    }
  }
  if (*(ulong *)(this + 0x30) < param_1 + 0x100) {
    return 0;
  }
  lVar1 = _allocFromTop(this,param_1);
  return lVar1;
}

