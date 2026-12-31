// FUN_011570b0  Linux 0x11570b0

undefined8 FUN_011570b0(int param_1)

{
  hkLifoAllocator *this;
  long lVar1;
  undefined8 extraout_RAX;
  ulong uVar2;
  uint uVar3;
  undefined8 *in_FS_OFFSET;
  
  uVar3 = param_1 * 4 + 0x7fU & 0xffffff80;
  this = *(hkLifoAllocator **)*in_FS_OFFSET;
  lVar1 = *(long *)(this + 0x18);
  if ((*(int *)(this + 0x10) < (int)uVar3) ||
     (uVar2 = (int)uVar3 + lVar1, *(ulong *)(this + 0x20) < uVar2)) {
    hkLifoAllocator::allocateFromNewSlab(this,uVar3);
    return extraout_RAX;
  }
  *(ulong *)(this + 0x18) = uVar2;
  return lVar1;
}

