// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::getSize() const  Linux 0x135fcb0

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle> >::getSize() const */

uint __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::getSize
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this)

{
  return *(uint *)(this + 8) & 0x7fffffff;
}

