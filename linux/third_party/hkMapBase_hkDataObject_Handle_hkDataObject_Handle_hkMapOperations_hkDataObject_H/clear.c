// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::clear()  Linux 0x135c8a0

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::clear() */

void __thiscall
hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::clear
          (hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>
           *this)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)(this + 0xc);
  if (-1 < iVar1) {
    lVar2 = 0;
    do {
      *(undefined8 *)(*(long *)this + lVar2) = 0xffffffffffffffff;
      lVar2 = lVar2 + 0x20;
    } while (lVar2 != ((long)iVar1 + 1) * 0x20);
  }
  *(uint *)(this + 8) = *(uint *)(this + 8) & 0x80000000;
  return;
}

