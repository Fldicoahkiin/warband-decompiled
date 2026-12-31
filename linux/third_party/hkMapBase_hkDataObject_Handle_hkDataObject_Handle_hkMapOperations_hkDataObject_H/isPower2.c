// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::isPower2(unsigned int)  Linux 0x135cda0

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::isPower2(unsigned int) */

bool hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::
     isPower2(uint param_1)

{
  return (param_1 - 1 & param_1) == 0;
}

