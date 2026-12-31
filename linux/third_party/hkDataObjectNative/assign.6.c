// hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, float const*, int)  Linux 0x135a150

/* hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, float const*, int) */

void __thiscall
hkDataObjectNative::assign
          (hkDataObjectNative *this,_hkDataObject_MemberHandle *param_1,float *param_2,int param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_38,*(void **)(this + 0x10),(hkClassMember *)param_1);
  uVar1 = hkClassMemberAccessor::getAddress(ahStack_38);
  uVar2 = hkClassMember::getCstyleArraySize((hkClassMember *)param_1);
  hkVariantDataUtil::setReals(param_1[0x18],uVar2,param_2,uVar1,param_3);
  return;
}

