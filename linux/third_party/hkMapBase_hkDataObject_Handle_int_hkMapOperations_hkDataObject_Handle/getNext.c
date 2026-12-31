// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::getNext(Dummy*) const  Linux 0x135fa90

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle> >::getNext(Dummy*) const
    */

long __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::getNext
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this,
          Dummy *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  
  iVar4 = (int)param_1 + 1;
  if (iVar4 <= *(int *)(this + 0xc)) {
    lVar2 = (long)iVar4;
    if (*(long *)(*(long *)this + lVar2 * 0x18) != -1) {
      return lVar2;
    }
    plVar3 = (long *)(*(long *)this + (lVar2 + 1) * 0x18);
    lVar2 = lVar2 + 1;
    while (iVar4 = iVar4 + 1, iVar4 <= *(int *)(this + 0xc)) {
      lVar1 = *plVar3;
      plVar3 = plVar3 + 3;
      if (lVar1 != -1) {
        return lVar2;
      }
      lVar2 = lVar2 + 1;
    }
  }
  return (long)iVar4;
}

