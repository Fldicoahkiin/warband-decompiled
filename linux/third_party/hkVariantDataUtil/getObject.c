// hkVariantDataUtil::getObject(hkClassMember::Type, hkClass const*, hkVtableClassRegistry const*, hkClassNameRegistry const*, void const*)  Linux 0x1107480

/* hkVariantDataUtil::getObject(hkClassMember::Type, hkClass const*, hkVtableClassRegistry const*,
   hkClassNameRegistry const*, void const*) */

undefined1  [16]
hkVariantDataUtil::getObject
          (int param_1,hkClass *param_2,hkVtableClassRegistry *param_3,hkClassNameRegistry *param_4,
          undefined1 (*param_5) [16])

{
  undefined1 auVar1 [16];
  
  if (param_1 == 0x19) {
    auVar1 = getVariantWithMostDerivedClass(param_2,param_5,param_3,param_4);
    return auVar1;
  }
  if (param_1 == 0x1c) {
    return *param_5;
  }
  if (param_1 == 0x14) {
    auVar1 = getVariantWithMostDerivedClass(param_2,*(void **)*param_5,param_3,param_4);
    return auVar1;
  }
  return ZEXT816(0);
}

