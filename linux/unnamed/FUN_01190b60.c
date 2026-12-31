// FUN_01190b60  Linux 0x1190b60

void FUN_01190b60(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"eventToSend");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"eventToSend");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_18,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_28,0);
  *puVar1 = *puVar2;
  return;
}

