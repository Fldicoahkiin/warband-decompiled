// hkLargeBlockAllocator::_allocFromTop(unsigned long)  Linux 0x110eaa0

/* hkLargeBlockAllocator::_allocFromTop(unsigned long) */

long __thiscall hkLargeBlockAllocator::_allocFromTop(hkLargeBlockAllocator *this,ulong param_1)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(this + 0x30);
  *(ulong *)(this + 0x1a0) = *(long *)(this + 0x1a0) + param_1;
  *(ulong *)(this + 0x1a8) = (param_1 - 0x10) + *(long *)(this + 0x1a8);
  lVar3 = *(long *)(this + 0x28);
  *(ulong *)(this + 0x30) = lVar2 - param_1;
  puVar1 = (ulong *)(lVar3 + param_1);
  *(ulong **)(this + 0x28) = puVar1;
  *puVar1 = param_1;
  puVar1[1] = lVar2 - param_1 | 1;
  *(ulong *)(lVar3 + 8) = param_1 | 3;
  return lVar3 + 0x10;
}

