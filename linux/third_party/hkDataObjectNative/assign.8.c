// hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, float)  Linux 0x135a210

/* hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, float) */

void __thiscall
hkDataObjectNative::assign
          (hkDataObjectNative *this,_hkDataObject_MemberHandle *param_1,float param_2)

{
  undefined8 uVar1;
  hkClassMemberAccessor local_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor
            (local_18,*(void **)(this + 0x10),(hkClassMember *)param_1);
  uVar1 = hkClassMemberAccessor::getAddress(local_18);
  hkVariantDataUtil::setReal(param_2,param_1[0x18],uVar1);
  return;
}

