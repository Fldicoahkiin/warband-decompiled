// FUN_01193210  Linux 0x1193210

void FUN_01193210(hkVariant *param_1,hkVariant *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"flattenHierarchy");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"flattenHierarchy");
  puVar1 = (undefined1 *)hkClassMemberAccessor::asBool(ahStack_18,0);
  puVar2 = (undefined1 *)hkClassMemberAccessor::asBool(ahStack_28,0);
  *puVar1 = *puVar2;
  return;
}

