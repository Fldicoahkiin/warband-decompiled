// hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, int)  Linux 0x135a0d0

/* hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, int) */

void __thiscall
hkDataObjectNative::assign(hkDataObjectNative *this,_hkDataObject_MemberHandle *param_1,int param_2)

{
  undefined8 uVar1;
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_28,*(void **)(this + 0x10),(hkClassMember *)param_1);
  uVar1 = hkClassMemberAccessor::getAddress(ahStack_28);
  hkVariantDataUtil::setInt(param_1[0x18],param_1[0x19],uVar1,(long)param_2);
  return;
}

