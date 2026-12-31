// FUN_0118ed40  Linux 0x118ed40

void FUN_0118ed40(hkVariant *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"flags");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_1,"flags");
  puVar1 = (undefined2 *)hkClassMemberAccessor::asUint16(ahStack_18,0);
  puVar2 = (undefined2 *)hkClassMemberAccessor::asUint16(ahStack_28,0);
  *puVar1 = *puVar2;
  return;
}

