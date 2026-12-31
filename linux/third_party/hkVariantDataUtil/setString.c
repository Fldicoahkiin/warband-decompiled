// hkVariantDataUtil::setString(hkClassMember::Type, void*, char const*)  Linux 0x1103bf0

/* hkVariantDataUtil::setString(hkClassMember::Type, void*, char const*) */

void hkVariantDataUtil::setString(int param_1,hkStringPtr *param_2,char *param_3)

{
  if (param_1 == 0x1d) {
    *(char **)param_2 = param_3;
    return;
  }
  if (param_1 == 0x21) {
    hkStringPtr::operator=(param_2,param_3);
    return;
  }
  return;
}

