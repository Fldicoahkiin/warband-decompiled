// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::isPower2(unsigned int)  Linux 0x1360120

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle> >::isPower2(unsigned
   int) */

bool hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::isPower2(uint param_1)

{
  return (param_1 - 1 & param_1) == 0;
}

