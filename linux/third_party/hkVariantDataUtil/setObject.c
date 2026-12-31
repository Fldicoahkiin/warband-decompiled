// hkVariantDataUtil::setObject(hkVariant const&, hkClassMember::Type, void*)  Linux 0x1104770

/* hkVariantDataUtil::setObject(hkVariant const&, hkClassMember::Type, void*) */

void hkVariantDataUtil::setObject(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 == 0x14) {
    *param_3 = *param_1;
    return;
  }
  if (param_2 == 0x1c) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    return;
  }
  return;
}

