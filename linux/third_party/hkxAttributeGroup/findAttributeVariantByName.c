// hkxAttributeGroup::findAttributeVariantByName(char const*) const  Linux 0x13499e0

/* hkxAttributeGroup::findAttributeVariantByName(char const*) const */

char * hkxAttributeGroup::findAttributeVariantByName(char *param_1)

{
  uint uVar1;
  int iVar2;
  char *in_RDX;
  hkxAttributeGroup *in_RSI;
  long lVar3;
  long lVar4;
  bool bVar5;
  undefined8 local_28;
  undefined8 local_20;
  
  iVar2 = findAttributeIndexByName(in_RSI,in_RDX);
  local_28 = 0;
  local_20 = 0;
  if (iVar2 < 0) {
    hkRefVariant::hkRefVariant((hkRefVariant *)param_1,(hkVariant *)&local_28);
    return param_1;
  }
  lVar4 = (long)iVar2 * 0x10 + *(long *)(in_RSI + 8);
  lVar3 = *(long *)(lVar4 + 8);
  if ((lVar3 != 0) && (*(short *)(lVar3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(lVar3 + 8);
      LOCK();
      bVar5 = uVar1 == *(uint *)(lVar3 + 8);
      if (bVar5) {
        *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    lVar3 = *(long *)(lVar4 + 8);
  }
  *(long *)param_1 = lVar3;
  return param_1;
}

