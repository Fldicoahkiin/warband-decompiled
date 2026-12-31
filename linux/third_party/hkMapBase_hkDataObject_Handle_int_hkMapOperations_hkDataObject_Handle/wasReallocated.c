// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::wasReallocated() const  Linux 0x135fe00

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle> >::wasReallocated()
   const */

uint __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::wasReallocated
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this)

{
  return ~*(uint *)(this + 8) >> 0x1f;
}

