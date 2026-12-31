// hkDataObjectNative::asInt(_hkDataObject_MemberHandle const*)  Linux 0x1359c40

/* hkDataObjectNative::asInt(_hkDataObject_MemberHandle const*) */

void __thiscall
hkDataObjectNative::asInt(hkDataObjectNative *this,_hkDataObject_MemberHandle *param_1)

{
  undefined8 uVar1;
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_18,*(void **)(this + 0x10),(hkClassMember *)param_1);
  uVar1 = hkClassMemberAccessor::getAddress(ahStack_18);
  hkVariantDataUtil::getInt(param_1[0x18],param_1[0x19],uVar1);
  return;
}

