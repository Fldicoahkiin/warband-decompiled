// hkVariantDataUtil::calcElementSize(hkClassMember::Type, hkClass const*)  Linux 0x1103a20

/* hkVariantDataUtil::calcElementSize(hkClassMember::Type, hkClass const*) */

ulong hkVariantDataUtil::calcElementSize(int param_1,hkClass *param_2)

{
  long lVar1;
  ulong uVar2;
  
  if (param_1 == 0x19) {
    uVar2 = hkClass::getObjectSize(param_2);
    return uVar2;
  }
  lVar1 = hkClassMember::getClassMemberTypeProperties();
  return (ulong)(uint)(int)*(short *)(lVar1 + 0x10);
}

