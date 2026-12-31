// hkDataObjectNative::hasMember(char const*) const  Linux 0x135a2a0

/* hkDataObjectNative::hasMember(char const*) const */

bool __thiscall hkDataObjectNative::hasMember(hkDataObjectNative *this,char *param_1)

{
  char cVar1;
  hkClassMemberAccessor ahStack_18 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,(hkVariant *)(this + 0x10),param_1);
  cVar1 = hkClassMemberAccessor::isOk(ahStack_18);
  return cVar1 != '\0';
}

