// FUN_0118f570  Linux 0x118f570

void FUN_0118f570(hkVariant *param_1,hkVariant *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"userData");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"userData");
  puVar1 = (undefined8 *)hkClassMemberAccessor::asUlong(ahStack_18,0);
  puVar2 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_28,0);
  *puVar1 = *puVar2;
  return;
}

