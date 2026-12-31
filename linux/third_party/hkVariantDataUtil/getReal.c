// hkVariantDataUtil::getReal(hkClassMember::Type, void const*)  Linux 0x1103a50

/* hkVariantDataUtil::getReal(hkClassMember::Type, void const*) */

int hkVariantDataUtil::getReal(int param_1,int *param_2)

{
  if (param_1 == 0xb) {
    return *param_2;
  }
  if (param_1 == 0x20) {
    return (int)(short)*param_2 << 0x10;
  }
  return 0;
}

