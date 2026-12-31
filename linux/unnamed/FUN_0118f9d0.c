// FUN_0118f9d0  Linux 0x118f9d0

void FUN_0118f9d0(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"maxBoneLengthFraction");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"maxElongation");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"minBoneLengthFraction");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"maxCompression");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,0);
  *puVar1 = *puVar2;
  return;
}

