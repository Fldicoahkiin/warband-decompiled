// hkLargeBlockAllocator::_checkUsedAlloc(void const*) const  Linux 0x110f400

/* hkLargeBlockAllocator::_checkUsedAlloc(void const*) const */

undefined8 __thiscall
hkLargeBlockAllocator::_checkUsedAlloc(hkLargeBlockAllocator *this,void *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if ((((((ulong)param_1 & 0xf) != 0) || ((long)param_1 - 0x10U < *(ulong *)(this + 0x20))) ||
      (uVar1 = *(ulong *)((long)param_1 + -8), (uVar1 & 2) == 0)) ||
     (((uVar1 & 0xfffffffffffffffc) < 0x10 ||
      ((*(byte *)((long)param_1 + ((uVar1 & 0xfffffffffffffffc) - 8)) & 1) == 0)))) {
    return uVar2;
  }
  if ((uVar1 & 1) == 0) {
    uVar1 = *(ulong *)((((long)param_1 - 0x10U) - *(ulong *)((long)param_1 + -0x10)) + 8);
    if ((uVar1 & 2) != 0) {
      return uVar2;
    }
    if (*(ulong *)((long)param_1 + -0x10) != (uVar1 & 0xfffffffffffffffc)) {
      return uVar2;
    }
  }
  return 1;
}

