// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::remove(hkDataObject_Handle)  Linux 0x135c7b0

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::remove(hkDataObject_Handle) */

undefined8
hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::remove
          (hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>
           *param_1)

{
  Dummy *pDVar1;
  
  pDVar1 = (Dummy *)findKey();
  if (*(int *)(param_1 + 0xc) < (int)pDVar1) {
    return 1;
  }
  remove(param_1,pDVar1);
  return 0;
}

