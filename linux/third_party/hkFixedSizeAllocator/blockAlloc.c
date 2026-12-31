// hkFixedSizeAllocator::blockAlloc(int)  Linux 0x1122a20

/* hkFixedSizeAllocator::blockAlloc(int) */

void hkFixedSizeAllocator::blockAlloc(int param_1)

{
  undefined4 in_register_0000003c;
  long lVar1;
  
  lVar1 = CONCAT44(in_register_0000003c,param_1);
  if (*(undefined8 **)(lVar1 + 8) != (undefined8 *)0x0) {
    *(long *)(lVar1 + 0x70) = *(long *)(lVar1 + 0x70) + -1;
    *(undefined8 *)(lVar1 + 8) = **(undefined8 **)(lVar1 + 8);
    return;
  }
  if (*(ulong *)(lVar1 + 0x48) < *(ulong *)(lVar1 + 0x50)) {
    *(long *)(lVar1 + 0x70) = *(long *)(lVar1 + 0x70) + -1;
    *(ulong *)(lVar1 + 0x48) = *(ulong *)(lVar1 + 0x48) + *(long *)(lVar1 + 0x10);
    return;
  }
  hkFreeList::addSpace((hkFreeList *)(lVar1 + 8));
  return;
}

