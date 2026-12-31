// FUN_01190ce0  Linux 0x1190ce0

void FUN_01190ce0(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"eventToSendWhenTargetReached");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"eventToSendWhenTargetReached");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_18,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_28,0);
  *puVar1 = *puVar2;
  return;
}

