// hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, hkHalf)  Linux 0x135a1c0

/* hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, hkHalf) */

void __thiscall
hkDataObjectNative::assign(hkDataObjectNative *this,hkClassMember *param_1,int param_3)

{
  undefined8 uVar1;
  hkClassMemberAccessor local_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,*(void **)(this + 0x10),param_1);
  uVar1 = hkClassMemberAccessor::getAddress(local_28);
  hkVariantDataUtil::setReal(param_3 << 0x10,param_1[0x18],uVar1);
  return;
}

