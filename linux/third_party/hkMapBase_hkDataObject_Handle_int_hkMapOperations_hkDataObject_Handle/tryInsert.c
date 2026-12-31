// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::tryInsert(hkMemoryAllocator&, hkDataObject_Handle, int, hkResult&)  Linux 0x13600a0

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>
   >::tryInsert(hkMemoryAllocator&, hkDataObject_Handle, int, hkResult&) */

undefined8
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::tryInsert
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *param_1,
          hkMemoryAllocator *param_2,undefined8 param_3,undefined8 param_4,ulong param_5,
          int *param_6)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 0xc) < *(int *)(param_1 + 8) * 2) {
    iVar1 = resizeTable(param_1,param_2,*(int *)(param_1 + 0xc) * 2 + 2);
    *param_6 = iVar1;
    param_5 = param_5 & 0xffffffff;
    if (iVar1 != 0) {
      return 0;
    }
  }
  else {
    *param_6 = 0;
  }
  uVar2 = insert(param_1,param_2,param_3,param_4,param_5);
  return uVar2;
}

