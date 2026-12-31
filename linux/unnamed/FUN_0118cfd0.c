// FUN_0118cfd0  Linux 0x118cfd0

void FUN_0118cfd0(hkVariant *param_1,hkVariant *param_2)

{
  char *pcVar1;
  ushort *puVar2;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"flags");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"sync");
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_18,param_1,"autoComputeSecondGeneratorWeight");
  pcVar1 = (char *)hkClassMemberAccessor::asBool(ahStack_28,0);
  if (*pcVar1 != '\0') {
    puVar2 = (ushort *)hkClassMemberAccessor::asInt16(ahStack_38,0);
    *puVar2 = *puVar2 | 1;
  }
  pcVar1 = (char *)hkClassMemberAccessor::asBool(ahStack_18,0);
  if (*pcVar1 != '\0') {
    puVar2 = (ushort *)hkClassMemberAccessor::asInt16(ahStack_38,0);
    *puVar2 = *puVar2 | 2;
  }
  return;
}

