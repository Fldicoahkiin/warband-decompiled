// hkVariantDataUtil::setString(hkClassMember::Type, void*, char const*)  macOS 0x1007f5110

void FUN_1007f5110(int param_1,undefined8 *param_2,undefined8 param_3)

{
  if (param_1 == 0x21) {
    FUN_100816c60(param_2,param_3);
    return;
  }
  if (param_1 == 0x1d) {
    *param_2 = param_3;
  }
  return;
}

