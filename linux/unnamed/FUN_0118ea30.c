// FUN_0118ea30  Linux 0x118ea30

void FUN_0118ea30(hkVariant *param_1,hkVariant *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"endMode");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"endMode");
  puVar1 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_18,0);
  puVar2 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_28,0);
  *puVar1 = *puVar2;
  return;
}

