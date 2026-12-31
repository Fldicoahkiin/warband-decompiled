// hkDataObjectNative::asObject(_hkDataObject_MemberHandle const*)  Linux 0x135af20

/* hkDataObjectNative::asObject(_hkDataObject_MemberHandle const*) */

undefined8 __thiscall
hkDataObjectNative::asObject(hkDataObjectNative *this,_hkDataObject_MemberHandle *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_38,*(void **)(this + 0x10),(hkClassMember *)param_1);
  local_48 = local_38._0_8_;
  local_40 = local_38._8_8_;
  uVar2 = hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&local_48);
  uVar4 = *(undefined8 *)(*(long *)(this + 0x20) + 0x10);
  uVar1 = *(undefined8 *)(*(long *)(this + 0x20) + 0x18);
  uVar3 = hkClassMember::getClass((hkClassMember *)param_1);
  local_38 = hkVariantDataUtil::getObject(param_1[0x18],uVar3,uVar1,uVar4,uVar2);
  if ((local_38._0_8_ == 0) || (local_38._8_8_ == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_01358b40(local_38,*(undefined8 *)(this + 0x20),0);
  }
  return uVar4;
}

