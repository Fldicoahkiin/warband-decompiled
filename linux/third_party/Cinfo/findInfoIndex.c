// hkFreeListAllocator::Cinfo::findInfoIndex(unsigned long) const  Linux 0x110af70

/* hkFreeListAllocator::Cinfo::findInfoIndex(unsigned long) const */

int __thiscall hkFreeListAllocator::Cinfo::findInfoIndex(Cinfo *this,ulong param_1)

{
  ulong uVar1;
  int iVar2;
  
  iVar2 = -1;
  if (0 < *(int *)(this + 8)) {
    iVar2 = 0;
    uVar1 = *(ulong *)(this + 0x10);
    while (uVar1 != param_1) {
      iVar2 = iVar2 + 1;
      if (iVar2 == *(int *)(this + 8)) {
        return -1;
      }
      uVar1 = *(ulong *)(this + (long)iVar2 * 0x18 + 0x10);
    }
  }
  return iVar2;
}

