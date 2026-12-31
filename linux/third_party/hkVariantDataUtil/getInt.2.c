// hkVariantDataUtil::getInt(hkClassMember::Type, hkClassMember::Type, void const*)  Linux 0x1103b30

/* hkVariantDataUtil::getInt(hkClassMember::Type, hkClassMember::Type, void const*) */

void hkVariantDataUtil::getInt(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  if (((int)param_1 == 0x18) || ((int)param_1 == 0x1f)) {
    getInt(param_2,param_3);
    return;
  }
  getInt(param_1,param_3);
  return;
}

