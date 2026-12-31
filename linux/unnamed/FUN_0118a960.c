// FUN_0118a960  Linux 0x118a960

void FUN_0118a960(hkVariant *param_1,hkVariant *param_2)

{
  hkClassMember *this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  hkClassMemberAccessor ahStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_b8,param_2,"gains");
  this = (hkClassMember *)hkClass::getMemberByName(*(hkClass **)(param_2 + 8),"gains");
  uStack_a0 = hkClassMember::getStructClass(this);
  uStack_a8 = hkClassMemberAccessor::getAddress(ahStack_b8);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,(hkVariant *)&uStack_a8,"onOffGain");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_1,"onOffGain");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_98,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_88,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,(hkVariant *)&uStack_a8,"ascendingGain");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"ascendingGain");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_78,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_68,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_58,(hkVariant *)&uStack_a8,"standAscendingGain");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"standAscendingGain");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_58,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_48,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,(hkVariant *)&uStack_a8,"descendingGain");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"descendingGain");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
  *puVar1 = *puVar2;
  return;
}

