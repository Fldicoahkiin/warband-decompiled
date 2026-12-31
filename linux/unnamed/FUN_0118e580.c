// FUN_0118e580  Linux 0x118e580

void FUN_0118e580(hkVariant *param_1,hkVariant *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"materialIndexStriding");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"materialIndexStriding");
  puVar1 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_18,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_28,0);
  *puVar1 = (short)*puVar2;
  return;
}

