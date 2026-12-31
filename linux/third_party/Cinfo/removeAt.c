// hkFreeListAllocator::Cinfo::removeAt(int)  Linux 0x110b030

/* hkFreeListAllocator::Cinfo::removeAt(int) */

void __thiscall hkFreeListAllocator::Cinfo::removeAt(Cinfo *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  if (iVar1 != param_1) {
    *(undefined8 *)(this + (long)param_1 * 0x18 + 0x10) =
         *(undefined8 *)(this + (long)iVar1 * 0x18 + 0x10);
    *(undefined8 *)(this + (long)param_1 * 0x18 + 0x18) =
         *(undefined8 *)(this + (long)iVar1 * 0x18 + 0x18);
    *(undefined8 *)(this + (long)param_1 * 0x18 + 0x20) =
         *(undefined8 *)(this + (long)iVar1 * 0x18 + 0x20);
  }
  *(int *)(this + 8) = iVar1;
  return;
}

