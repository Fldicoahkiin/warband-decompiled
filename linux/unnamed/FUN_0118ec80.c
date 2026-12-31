// FUN_0118ec80  Linux 0x118ec80

void FUN_0118ec80(hkVariant *param_1,hkVariant *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"savedMotion");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"savedMotion");
  puVar1 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_28,0);
  puVar2 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_38,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"savedQualityTypeIndex");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"savedQualityTypeIndex");
  puVar3 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_28,0);
  puVar4 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_38,0);
  *puVar3 = (short)*puVar4;
  return;
}

