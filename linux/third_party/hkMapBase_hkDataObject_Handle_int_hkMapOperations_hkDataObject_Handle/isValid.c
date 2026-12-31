// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::isValid(Dummy*) const  Linux 0x135faf0

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle> >::isValid(Dummy*) const
    */

bool __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::isValid
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this,
          Dummy *param_1)

{
  return (int)param_1 <= *(int *)(this + 0xc);
}

