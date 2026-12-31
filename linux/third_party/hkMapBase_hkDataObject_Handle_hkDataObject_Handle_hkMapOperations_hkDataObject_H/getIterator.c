// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::getIterator() const  Linux 0x135c400

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::getIterator() const */

long __thiscall
hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::getIterator
          (hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>
           *this)

{
  long lVar1;
  long *plVar2;
  
  if ((*(int *)(this + 0xc) < 0) || (plVar2 = *(long **)this, *plVar2 != -1)) {
    lVar1 = 0;
  }
  else {
    lVar1 = 1;
    while( true ) {
      plVar2 = plVar2 + 4;
      if (*(int *)(this + 0xc) < (int)lVar1) {
        return (long)(int)lVar1;
      }
      if (*plVar2 != -1) break;
      lVar1 = lVar1 + 1;
    }
  }
  return lVar1;
}

