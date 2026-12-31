// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::get(hkDataObject_Handle, hkDataObject_Handle*) const  Linux 0x135c650

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::get(hkDataObject_Handle, hkDataObject_Handle*) const */

bool hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::get
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  
  iVar3 = findKey();
  bVar2 = *(int *)((long)param_1 + 0xc) < iVar3;
  if (!bVar2) {
    lVar4 = (long)iVar3 * 0x20 + *param_1;
    uVar1 = *(undefined8 *)(lVar4 + 0x18);
    *param_4 = *(undefined8 *)(lVar4 + 0x10);
    param_4[1] = uVar1;
  }
  return bVar2;
}

