// hkpWorldBodyOperationQueueSortCmp(hkpBodyOperationEntry const&, hkpBodyOperationEntry const&)  Linux 0x1276e20

/* hkpWorldBodyOperationQueueSortCmp(hkpBodyOperationEntry const&, hkpBodyOperationEntry const&) */

ulong hkpWorldBodyOperationQueueSortCmp
                (hkpBodyOperationEntry *param_1,hkpBodyOperationEntry *param_2)

{
  long lVar1;
  
  lVar1 = *(long *)param_2;
  if (*(long *)param_1 == lVar1) {
    return (ulong)CONCAT31((int3)(*(uint *)(param_2 + 0x10) >> 8),
                           *(uint *)(param_2 + 0x10) < *(uint *)(param_1 + 0x10));
  }
  return CONCAT71((int7)((ulong)lVar1 >> 8),
                  *(uint *)(*(long *)param_1 + 0x134) < *(uint *)(lVar1 + 0x134));
}

