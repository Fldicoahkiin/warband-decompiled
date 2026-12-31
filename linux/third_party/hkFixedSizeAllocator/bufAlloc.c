// hkFixedSizeAllocator::bufAlloc(int&)  Linux 0x11229d0

/* hkFixedSizeAllocator::bufAlloc(int&) */

void hkFixedSizeAllocator::bufAlloc(int *param_1)

{
  if (*(undefined8 **)(param_1 + 2) != (undefined8 *)0x0) {
    *(long *)(param_1 + 0x1c) = *(long *)(param_1 + 0x1c) + -1;
    *(undefined8 *)(param_1 + 2) = **(undefined8 **)(param_1 + 2);
    return;
  }
  if (*(ulong *)(param_1 + 0x12) < *(ulong *)(param_1 + 0x14)) {
    *(long *)(param_1 + 0x1c) = *(long *)(param_1 + 0x1c) + -1;
    *(ulong *)(param_1 + 0x12) = *(ulong *)(param_1 + 0x12) + *(long *)(param_1 + 4);
    return;
  }
  hkFreeList::addSpace((hkFreeList *)(param_1 + 2));
  return;
}

