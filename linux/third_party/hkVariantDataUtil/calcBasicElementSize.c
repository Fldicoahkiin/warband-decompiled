// hkVariantDataUtil::calcBasicElementSize(hkClassMember::Type, hkClass const*)  Linux 0x11048b0

/* hkVariantDataUtil::calcBasicElementSize(hkClassMember::Type, hkClass const*) */

long hkVariantDataUtil::calcBasicElementSize(int param_1,hkClass *param_2)

{
  int iVar1;
  long lVar2;
  
  if (param_1 == 0x19) {
    iVar1 = hkClass::getObjectSize(param_2);
    return (long)iVar1;
  }
  lVar2 = hkClassMember::getClassMemberTypeProperties();
  return (long)*(short *)(lVar2 + 0x10);
}

