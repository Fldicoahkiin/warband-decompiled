// hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, char const*)  Linux 0x135a250

/* hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, char const*) */

void __thiscall
hkDataObjectNative::assign
          (hkDataObjectNative *this,_hkDataObject_MemberHandle *param_1,char *param_2)

{
  undefined8 uVar1;
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_28,*(void **)(this + 0x10),(hkClassMember *)param_1);
  uVar1 = hkClassMemberAccessor::getAddress(ahStack_28);
  hkVariantDataUtil::setString(param_1[0x18],uVar1,param_2);
  return;
}

