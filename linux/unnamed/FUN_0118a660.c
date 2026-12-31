// FUN_0118a660  Linux 0x118a660

void FUN_0118a660(hkVariant *param_1,hkVariant *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"flags");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_1,"flags");
  puVar2 = (ushort *)hkClassMemberAccessor::asInt16(ahStack_18,0);
  uVar1 = *puVar2;
  puVar2 = (ushort *)hkClassMemberAccessor::asInt16(ahStack_28,0);
  *puVar2 = uVar1 >> 4 & 1;
  return;
}

