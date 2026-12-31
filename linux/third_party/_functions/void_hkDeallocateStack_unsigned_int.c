// void hkDeallocateStack<unsigned int>(unsigned int*, int)  Linux 0x11637c0

/* void hkDeallocateStack<unsigned int>(unsigned int*, int) */

void hkDeallocateStack<unsigned_int>(uint *param_1,int param_2)

{
  hkLifoAllocator *this;
  uint uVar1;
  undefined8 *in_FS_OFFSET;
  
  uVar1 = param_2 * 4 + 0x7fU & 0xffffff80;
  this = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(this + 0x10) < (int)uVar1) ||
      (*(long *)(this + 0x18) != (long)(int)uVar1 + (long)param_1)) ||
     (param_1 == *(uint **)(this + 0x28))) {
    hkLifoAllocator::slowBlockFree(this,param_1,uVar1);
    return;
  }
  *(uint **)(this + 0x18) = param_1;
  return;
}

