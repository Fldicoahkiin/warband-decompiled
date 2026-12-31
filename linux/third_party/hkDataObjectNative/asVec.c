// hkDataObjectNative::asVec(_hkDataObject_MemberHandle const*, int)  Linux 0x1359bd0

/* hkDataObjectNative::asVec(_hkDataObject_MemberHandle const*, int) */

void hkDataObjectNative::asVec(_hkDataObject_MemberHandle *param_1,int param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 in_register_00000034;
  hkClassMember *this;
  hkClassMemberAccessor ahStack_28 [16];
  
  this = (hkClassMember *)CONCAT44(in_register_00000034,param_2);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,*(void **)(param_1 + 0x10),this);
  lVar1 = *(long *)(param_1 + 0x20);
  uVar2 = hkClassMemberAccessor::getAddress(ahStack_28);
  uVar3 = hkClassMember::getCstyleArraySize(this);
  hkVariantDataUtil::getReals(this[0x18],uVar3,uVar2,lVar1 + 0x158);
  return;
}

