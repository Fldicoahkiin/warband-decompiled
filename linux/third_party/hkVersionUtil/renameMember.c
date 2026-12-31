// hkVersionUtil::renameMember(hkVariant&, char const*, hkVariant&, char const*)  Linux 0x136f000

/* hkVersionUtil::renameMember(hkVariant&, char const*, hkVariant&, char const*) */

void hkVersionUtil::renameMember(hkVariant *param_1,char *param_2,hkVariant *param_3,char *param_4)

{
  hkClassMember *this;
  void *pvVar1;
  void *pvVar2;
  char cVar3;
  int iVar4;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor local_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,param_2);
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_3,param_4);
  cVar3 = hkClassMemberAccessor::isOk(ahStack_38);
  if (cVar3 != '\0') {
    cVar3 = hkClassMemberAccessor::isOk(local_28);
    if (cVar3 != '\0') {
      this = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_28);
      iVar4 = hkClassMember::getSizeInBytes(this);
      pvVar1 = (void *)hkClassMemberAccessor::asRaw(ahStack_38);
      pvVar2 = (void *)hkClassMemberAccessor::asRaw(local_28);
      hkString::memCpy(pvVar2,pvVar1,iVar4);
      return;
    }
  }
  return;
}

