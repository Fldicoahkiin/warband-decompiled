// FUN_0118c840  Linux 0x118c840

void FUN_0118c840(undefined8 param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"enterNotifyEvent");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"exitNotifyEvent");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_28,0);
  *puVar1 = 0xffffffff;
  puVar1 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_18,0);
  *puVar1 = 0xffffffff;
  return;
}

