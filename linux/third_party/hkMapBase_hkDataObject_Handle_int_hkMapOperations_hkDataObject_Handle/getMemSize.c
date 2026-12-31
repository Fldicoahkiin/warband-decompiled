// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::getMemSize() const  Linux 0x135fcd0

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle> >::getMemSize() const */

int __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::getMemSize
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this)

{
  return (*(int *)(this + 0xc) * 3 + 3) * 8;
}

