// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::get(hkDataObject_Handle, int*) const  Linux 0x135fc10

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>
   >::get(hkDataObject_Handle, int*) const */

bool hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::get
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = findKey();
  bVar1 = *(int *)((long)param_1 + 0xc) < iVar2;
  if (!bVar1) {
    *param_4 = *(undefined4 *)(*param_1 + (long)iVar2 * 0x18 + 0x10);
  }
  return bVar1;
}

