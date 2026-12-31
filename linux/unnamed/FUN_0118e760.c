// FUN_0118e760  Linux 0x118e760

void FUN_0118e760(hkVariant *param_1,hkVariant *param_2,undefined8 param_3)

{
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"trianglesSubparts");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"trianglesSubparts");
  FUN_0118e600(ahStack_38,ahStack_28,param_3);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"shapesSubparts");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"shapesSubparts");
  FUN_0118e600(ahStack_38,ahStack_28,param_3);
  return;
}

