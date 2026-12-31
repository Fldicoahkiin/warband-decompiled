// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::getCapacity() const  Linux 0x135fcc0

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle> >::getCapacity() const
    */

uint __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::getCapacity
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this)

{
  return *(int *)(this + 0xc) + 1U & 0x7fffffff;
}

