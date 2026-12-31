// FUN_0118ab90  Linux 0x118ab90

void FUN_0118ab90(hkVariant *param_1,hkVariant *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"flags");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_1,"flags");
  puVar1 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_28,0);
  puVar2 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_18,0);
  *puVar1 = *puVar2;
  return;
}

