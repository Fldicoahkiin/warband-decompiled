// hkVariantDataUtil::getObject(hkClassMember::Type, hkClass const*, hkVtableClassRegistry const*, hkClassNameRegistry const*, void const*)  macOS 0x1007f5a10

undefined8
FUN_1007f5a10(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5)

{
  undefined8 uVar1;
  
  if (param_1 == 0x1c) {
    return *param_5;
  }
  if (param_1 != 0x19) {
    if (param_1 != 0x14) {
      return 0;
    }
    param_5 = (undefined8 *)*param_5;
  }
  uVar1 = FUN_1007f58c0(param_2,param_5,param_3);
  return uVar1;
}

