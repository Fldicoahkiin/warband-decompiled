// hkVariantDataUtil::setInt(hkClassMember::Type, hkClassMember::Type, void*, long)  Linux 0x1103ba0

/* hkVariantDataUtil::setInt(hkClassMember::Type, hkClassMember::Type, void*, long) */

void hkVariantDataUtil::setInt
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  if (((int)param_1 == 0x18) || ((int)param_1 == 0x1f)) {
    setInt(param_2,param_3,param_4);
    return;
  }
  setInt(param_1,param_3,param_4);
  return;
}

