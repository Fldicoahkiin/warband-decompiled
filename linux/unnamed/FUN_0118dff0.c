// FUN_0118dff0  Linux 0x118dff0

void FUN_0118dff0(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  hkClassMember *this;
  void *pvVar5;
  void *pvVar6;
  undefined1 *puVar7;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"startState");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"startStateId");
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_28,0);
  puVar3 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_38,0);
  *puVar2 = *puVar3;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"randomStartState");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"startStateMode");
  pcVar4 = (char *)hkClassMemberAccessor::asBool(ahStack_48,0);
  if (*pcVar4 == '\0') {
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"enterStartStateOnActivate");
    pcVar4 = (char *)hkClassMemberAccessor::asBool(ahStack_28,0);
    if (*pcVar4 == '\0') {
      puVar7 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_38,0);
      *puVar7 = 1;
    }
  }
  else {
    puVar7 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_38,0);
    *puVar7 = 3;
  }
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"globalTransitions");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"globalTransitions");
  this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_38);
  iVar1 = hkClassMember::getSizeInBytes(this);
  pvVar5 = (void *)hkClassMemberAccessor::getAddress(ahStack_38);
  pvVar6 = (void *)hkClassMemberAccessor::getAddress(ahStack_28);
  hkString::memCpy(pvVar6,pvVar5,iVar1);
  return;
}

