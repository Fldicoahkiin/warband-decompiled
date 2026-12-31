// hkVariantDataUtil::getString(hkClassMember::Type, void const*)  Linux 0x1103bd0

/* hkVariantDataUtil::getString(hkClassMember::Type, void const*) */

ulong hkVariantDataUtil::getString(int param_1,ulong *param_2)

{
  if (param_1 == 0x1d) {
    return *param_2;
  }
  if (param_1 == 0x21) {
    return *param_2 & 0xfffffffffffffffe;
  }
  return 0;
}

