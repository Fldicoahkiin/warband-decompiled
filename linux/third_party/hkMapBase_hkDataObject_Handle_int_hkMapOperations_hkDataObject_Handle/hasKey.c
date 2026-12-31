// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::hasKey(hkDataObject_Handle) const  Linux 0x135fb70

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>
   >::hasKey(hkDataObject_Handle) const */

bool hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::hasKey(long param_1)

{
  int iVar1;
  
  iVar1 = findKey();
  return iVar1 <= *(int *)(param_1 + 0xc);
}

