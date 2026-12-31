// FUN_0118e4a0  Linux 0x118e4a0

void FUN_0118e4a0(undefined8 param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  hkClassMemberAccessor ahStack_18 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"enabledChildren");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_18,0);
  *puVar1 = 0xffffffff;
  puVar1[1] = 0xffffffff;
  puVar1[2] = 0xffffffff;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[5] = 0xffffffff;
  puVar1[6] = 0xffffffff;
  puVar1[7] = 0xffffffff;
  return;
}

