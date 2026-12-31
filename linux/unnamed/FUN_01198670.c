// FUN_01198670  Linux 0x1198670

void FUN_01198670(hkVariant *param_1,hkVariant *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"nodeName");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"nodeName");
  puVar1 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_28,0);
  puVar2 = (undefined8 *)hkClassMemberAccessor::asCstring(ahStack_18,0);
  *puVar2 = *puVar1;
  return;
}

