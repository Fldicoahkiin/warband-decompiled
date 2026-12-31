// hkDataWorldDict::findObject(hkDataObject_Handle const&) const  Linux 0x134c010

/* hkDataWorldDict::findObject(hkDataObject_Handle const&) const */

hkDataObject_Handle * hkDataWorldDict::findObject(hkDataObject_Handle *param_1)

{
  long lVar1;
  long *in_RDX;
  
  lVar1 = *in_RDX;
  *(long *)param_1 = lVar1;
  if (lVar1 != 0) {
    *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + 1;
    *(uint *)(lVar1 + 8) = *(uint *)(lVar1 + 8) + 1 & 0xffff | *(uint *)(lVar1 + 8) & 0xffff0000;
  }
  return param_1;
}

