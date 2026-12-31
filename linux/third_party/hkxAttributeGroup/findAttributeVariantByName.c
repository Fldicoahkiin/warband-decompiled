// hkxAttributeGroup::findAttributeVariantByName(char const*) const  Linux 0x13499e0

/* hkxAttributeGroup::findAttributeVariantByName(char const*) const */

void * hkxAttributeGroup::findAttributeVariantByName
                 (void *result,hkxAttributeGroup *this,char *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  undefined8 local_28;
  undefined8 local_20;
  
  iVar2 = findAttributeIndexByName(this,param_3);
  local_28 = 0;
  local_20 = 0;
  if (iVar2 < 0) {
    hkRefVariant::hkRefVariant(result,(hkVariant *)&local_28);
    return result;
  }
  lVar4 = (long)iVar2 * 0x10 + *(long *)(this + 8);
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
  *(long *)result = lVar3;
  return result;
}

