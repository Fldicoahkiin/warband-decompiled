// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::findOrInsertKey(hkMemoryAllocator&, hkDataObject_Handle, int)  Linux 0x135fef0

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>
   >::findOrInsertKey(hkMemoryAllocator&, hkDataObject_Handle, int) */

void hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::findOrInsertKey
               (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *param_1,
               hkMemoryAllocator *param_2,ulong param_3,ulong param_4,undefined4 param_5)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  
  uVar3 = *(uint *)(param_1 + 0xc);
  if ((int)uVar3 < *(int *)(param_1 + 8) * 2) {
    resizeTable(param_1,param_2,uVar3 * 2 + 2);
    uVar3 = *(uint *)(param_1 + 0xc);
  }
  uVar2 = (int)(param_3 >> 4) * -0x61c8864f;
  while( true ) {
    lVar4 = (ulong)(uVar2 & uVar3) * 0x18;
    puVar1 = (ulong *)(*(long *)param_1 + lVar4);
    if ((*puVar1 == param_3) && (puVar1[1] == param_4)) break;
    if (*puVar1 == 0xffffffffffffffff) {
      *puVar1 = param_3;
      puVar1[1] = param_4;
      *(undefined4 *)(*(long *)param_1 + 0x10 + lVar4) = param_5;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      return;
    }
    uVar2 = (uVar2 & uVar3) + 1;
  }
  return;
}

