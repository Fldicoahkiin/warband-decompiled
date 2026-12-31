// FUN_01198550  Linux 0x1198550

void FUN_01198550(hkVariant *param_1,hkVariant *param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"mode");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"mode");
  pcVar1 = (char *)hkClassMemberAccessor::asInt8(ahStack_28,0);
  if (*pcVar1 < '\x03') {
    puVar3 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_18,0);
    puVar4 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_28,0);
    *puVar3 = *puVar4;
    return;
  }
  pcVar1 = (char *)hkClassMemberAccessor::asInt8(ahStack_18,0);
  pcVar2 = (char *)hkClassMemberAccessor::asInt8(ahStack_28,0);
  *pcVar1 = *pcVar2 + -1;
  return;
}

