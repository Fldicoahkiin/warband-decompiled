// hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, hkDataObjectImpl*)  Linux 0x1359cc0

/* hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, hkDataObjectImpl*) */

void __thiscall
hkDataObjectNative::assign
          (hkDataObjectNative *this,_hkDataObject_MemberHandle *param_1,hkDataObjectImpl *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 unaff_R12;
  ulong uVar4;
  hkClassMemberAccessor ahStack_28 [16];
  
  uVar4 = CONCAT71((int7)((ulong)unaff_R12 >> 8),((byte)param_1[0x1d] & 2) == 0);
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_28,*(void **)(this + 0x10),(hkClassMember *)param_1);
  if (param_2 == (hkDataObjectImpl *)0x0) {
    lVar2 = hkClassMember::getClass((hkClassMember *)param_1);
    if (lVar2 != 0) {
      uVar1 = hkClassMemberAccessor::getAddress(ahStack_28);
      uVar3 = hkClassMember::getClass((hkClassMember *)param_1);
      hkVariantDataUtil::setPointer(uVar3,0,uVar1,uVar4 & 0xffffffff);
    }
  }
  else {
    uVar1 = hkClassMemberAccessor::getAddress(ahStack_28);
    hkVariantDataUtil::setPointer
              (*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x10),uVar1,
               uVar4 & 0xffffffff);
  }
  return;
}

