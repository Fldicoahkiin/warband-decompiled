// FUN_01193450  Linux 0x1193450

void FUN_01193450(hkVariant *param_1,hkVariant *param_2,undefined8 param_3)

{
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"transitions");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"transitions");
  FUN_01193310(ahStack_38,ahStack_28,param_3);
  return;
}

