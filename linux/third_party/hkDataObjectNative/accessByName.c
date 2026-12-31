// hkDataObjectNative::accessByName(char const*)  Linux 0x13595c0

/* hkDataObjectNative::accessByName(char const*) */

undefined1  [16] __thiscall hkDataObjectNative::accessByName(hkDataObjectNative *this,char *param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&local_18,(hkVariant *)(this + 0x10),param_1);
  local_28 = local_18;
  local_20 = local_10;
  cVar2 = hkClassMemberAccessor::isOk((hkClassMemberAccessor *)&local_28);
  if (cVar2 == '\0') {
    return ZEXT816(0);
  }
  uVar3 = hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)&local_28);
  auVar1._8_8_ = uVar3;
  auVar1._0_8_ = this;
  return auVar1;
}

