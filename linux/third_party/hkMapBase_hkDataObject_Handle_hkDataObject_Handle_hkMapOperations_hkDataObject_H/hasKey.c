// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::hasKey(hkDataObject_Handle) const  Linux 0x135c590

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::hasKey(hkDataObject_Handle) const */

bool hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::hasKey
               (long param_1)

{
  int iVar1;
  
  iVar1 = findKey();
  return iVar1 <= *(int *)(param_1 + 0xc);
}

