// FUN_0118cf10  Linux 0x118cf10

void FUN_0118cf10(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"ascendingGain");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"groundAscendingGain");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"descendingGain");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"groundDescendingGain");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,0);
  *puVar1 = *puVar2;
  return;
}

