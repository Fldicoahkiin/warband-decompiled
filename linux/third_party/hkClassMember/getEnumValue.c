// hkClassMember::getEnumValue(void const*) const  Linux 0x10f5460

/* hkClassMember::getEnumValue(void const*) const */

undefined4 __thiscall hkClassMember::getEnumValue(hkClassMember *this,void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = hkVariantDataUtil::getInt(this[0x18],this[0x19],param_1);
  return uVar1;
}

