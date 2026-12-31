// hkVariantDataUtil::setHalf(hkClassMember::Type, void*, hkHalf)  Linux 0x1103ab0

/* hkVariantDataUtil::setHalf(hkClassMember::Type, void*, hkHalf) */

void hkVariantDataUtil::setHalf(int param_1,ushort *param_2,ushort param_3)

{
  if (param_1 == 0xb) {
    *(uint *)param_2 = (uint)param_3 << 0x10;
    return;
  }
  if (param_1 == 0x20) {
    *param_2 = param_3;
    return;
  }
  return;
}

