// hkVariantDataUtil::setReal(hkClassMember::Type, void*, float)  Linux 0x1103a80

/* hkVariantDataUtil::setReal(hkClassMember::Type, void*, float) */

void hkVariantDataUtil::setReal(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (param_2 == 0xb) {
    *param_3 = param_1;
    return;
  }
  if (param_2 == 0x20) {
    *(short *)param_3 = (short)((uint)param_1 >> 0x10);
    return;
  }
  return;
}

