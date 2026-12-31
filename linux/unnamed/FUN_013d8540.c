// FUN_013d8540  Linux 0x13d8540

void FUN_013d8540(int param_1)

{
  hkLifoAllocator *this;
  uint uVar1;
  undefined8 *in_FS_OFFSET;
  
  uVar1 = param_1 * 8 + 0x7fU & 0xffffff80;
  this = *(hkLifoAllocator **)*in_FS_OFFSET;
  if ((*(int *)(this + 0x10) < (int)uVar1) ||
     (*(ulong *)(this + 0x20) < (ulong)((long)(int)uVar1 + *(long *)(this + 0x18)))) {
    hkLifoAllocator::allocateFromNewSlab(this,uVar1);
    return;
  }
  *(long *)(this + 0x18) = (long)(int)uVar1 + *(long *)(this + 0x18);
  return;
}

