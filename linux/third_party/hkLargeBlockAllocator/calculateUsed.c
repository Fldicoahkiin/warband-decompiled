// hkLargeBlockAllocator::_calculateUsed() const  Linux 0x110f300

/* hkLargeBlockAllocator::_calculateUsed() const */

long __thiscall hkLargeBlockAllocator::_calculateUsed(hkLargeBlockAllocator *this)

{
  hkLargeBlockAllocator *phVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  _makeTopValid(this);
  lVar2 = 0;
  for (phVar1 = *(hkLargeBlockAllocator **)(this + 0x180); phVar1 != this + 0x178;
      phVar1 = *(hkLargeBlockAllocator **)(phVar1 + 8)) {
    for (lVar4 = *(long *)(phVar1 + 0x18); lVar4 != *(long *)(phVar1 + 0x20) + -0x10;
        lVar4 = lVar4 + uVar3) {
      uVar3 = *(ulong *)(lVar4 + 8) & 0xfffffffffffffffc;
      if ((*(ulong *)(lVar4 + 8) & 2) != 0) {
        lVar2 = uVar3 + lVar2;
      }
    }
  }
  return lVar2;
}

