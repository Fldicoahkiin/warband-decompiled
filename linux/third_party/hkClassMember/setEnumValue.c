// hkClassMember::setEnumValue(void*, int) const  Linux 0x10f5480

/* hkClassMember::setEnumValue(void*, int) const */

void __thiscall hkClassMember::setEnumValue(hkClassMember *this,void *param_1,int param_2)

{
  hkVariantDataUtil::setInt(this[0x18],this[0x19],param_1,(long)param_2);
  return;
}

