// FUN_0118d060  Linux 0x118d060

void FUN_0118d060(hkVariant *param_1,hkVariant *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"filename");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"animationName");
  puVar1 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_28,0);
  puVar2 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_38,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"continueMotionAtEnd");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"flags");
  pcVar3 = (char *)hkClassMemberAccessor::asBool(ahStack_38,0);
  if (*pcVar3 != '\0') {
    puVar4 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_28,0);
    *puVar4 = 1;
  }
  return;
}

