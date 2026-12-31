// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::findOrInsertKey(hkMemoryAllocator&, hkDataObject_Handle, hkDataObject_Handle)  Linux 0x135cb30

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::findOrInsertKey(hkMemoryAllocator&, hkDataObject_Handle, hkDataObject_Handle) */

void hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::
     findOrInsertKey(hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>
                     *param_1,hkMemoryAllocator *param_2,ulong param_3,ulong param_4,
                    undefined8 param_5,undefined8 param_6)

{
  ulong *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  uVar4 = *(uint *)(param_1 + 0xc);
  if ((int)uVar4 < *(int *)(param_1 + 8) * 2) {
    resizeTable(param_1,param_2,uVar4 * 2 + 2);
    uVar4 = *(uint *)(param_1 + 0xc);
  }
  uVar3 = (int)(param_3 >> 4) * -0x61c8864f;
  while( true ) {
    lVar5 = (ulong)(uVar3 & uVar4) * 0x20;
    puVar1 = (ulong *)(*(long *)param_1 + lVar5);
    if ((*puVar1 == param_3) && (puVar1[1] == param_4)) break;
    if (*puVar1 == 0xffffffffffffffff) {
      *puVar1 = param_3;
      puVar1[1] = param_4;
      lVar2 = *(long *)param_1;
      *(undefined8 *)(lVar2 + 0x10 + lVar5) = param_5;
      *(undefined8 *)(lVar2 + 0x18 + lVar5) = param_6;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      return;
    }
    uVar3 = (uVar3 & uVar4) + 1;
  }
  return;
}

