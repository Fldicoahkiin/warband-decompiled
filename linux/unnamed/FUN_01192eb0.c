// FUN_01192eb0  Linux 0x1192eb0

void FUN_01192eb0(hkVariant *param_1,hkVariant *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"flags");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"flags");
  puVar1 = (undefined2 *)hkClassMemberAccessor::asUint16(ahStack_38,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asUint32(ahStack_48,0);
  *puVar1 = (short)*puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"numDisabledChildren");
  puVar1 = (undefined2 *)hkClassMemberAccessor::asUint16(ahStack_28,0);
  *puVar1 = 0;
  return;
}

