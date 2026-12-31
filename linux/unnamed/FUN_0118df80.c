// FUN_0118df80  Linux 0x118df80

void FUN_0118df80(hkVariant *param_1,hkVariant *param_2)

{
  hkClassMember *this;
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"transitions");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"transitions");
  this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_38);
  iVar3 = hkClassMember::getSizeInBytes(this);
  pvVar1 = (void *)hkClassMemberAccessor::getAddress(ahStack_38);
  pvVar2 = (void *)hkClassMemberAccessor::getAddress(ahStack_28);
  hkString::memCpy(pvVar2,pvVar1,iVar3);
  return;
}

