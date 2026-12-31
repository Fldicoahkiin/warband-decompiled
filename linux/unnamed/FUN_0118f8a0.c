// FUN_0118f8a0  Linux 0x118f8a0

void FUN_0118f8a0(hkVariant *param_1,hkVariant *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"mode");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"mode");
  puVar1 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_18,0);
  puVar2 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_28,0);
  *puVar1 = *puVar2;
  return;
}

