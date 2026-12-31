// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::tryInsert(hkMemoryAllocator&, hkDataObject_Handle, hkDataObject_Handle, hkResult&)  Linux 0x135ccf0

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::tryInsert(hkMemoryAllocator&, hkDataObject_Handle, hkDataObject_Handle, hkResult&) */

undefined8
hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::tryInsert
          (hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>
           *param_1,hkMemoryAllocator *param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,int *param_7)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 0xc) < *(int *)(param_1 + 8) * 2) {
    iVar1 = resizeTable(param_1,param_2,*(int *)(param_1 + 0xc) * 2 + 2);
    *param_7 = iVar1;
    if (iVar1 != 0) {
      return 0;
    }
  }
  else {
    *param_7 = 0;
  }
  uVar2 = insert(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar2;
}

