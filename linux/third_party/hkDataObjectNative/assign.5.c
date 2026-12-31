// hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, long)  Linux 0x135a110

/* hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, long) */

void __thiscall
hkDataObjectNative::assign
          (hkDataObjectNative *this,_hkDataObject_MemberHandle *param_1,long param_2)

{
  undefined8 uVar1;
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_28,*(void **)(this + 0x10),(hkClassMember *)param_1);
  uVar1 = hkClassMemberAccessor::getAddress(ahStack_28);
  hkVariantDataUtil::setInt(param_1[0x18],param_1[0x19],uVar1,param_2);
  return;
}

