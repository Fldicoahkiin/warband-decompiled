// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::setOwnedData(void*, int, int)  Linux 0x135c970

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::setOwnedData(void*, int, int) */

void __thiscall
hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::
setOwnedData(hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>
             *this,void *param_1,int param_2,int param_3)

{
  *(void **)this = param_1;
  *(uint *)(this + 8) = param_2 | 0x80000000;
  *(int *)(this + 0xc) = param_3 + -1;
  return;
}

