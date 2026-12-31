// FUN_0118f5d0  Linux 0x118f5d0

void FUN_0118f5d0(hkVariant *param_1,hkVariant *param_2)

{
  ulong *puVar1;
  uint *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"userData");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"userData");
  puVar1 = (ulong *)hkClassMemberAccessor::asUlong(ahStack_18,0);
  puVar2 = (uint *)hkClassMemberAccessor::asUint32(ahStack_28,0);
  *puVar1 = (ulong)*puVar2;
  return;
}

