// hkDataObjectNative::isSet(_hkDataObject_MemberHandle const*)  Linux 0x135a0a0

/* hkDataObjectNative::isSet(_hkDataObject_MemberHandle const*) */

bool __thiscall
hkDataObjectNative::isSet(hkDataObjectNative *this,_hkDataObject_MemberHandle *param_1)

{
  char cVar1;
  hkClassMemberAccessor ahStack_18 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_18,*(void **)(this + 0x10),(hkClassMember *)param_1);
  cVar1 = hkClassMemberAccessor::isOk(ahStack_18);
  return cVar1 != '\0';
}

