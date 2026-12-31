// FUN_011904a0  Linux 0x11904a0

void FUN_011904a0(hkVariant *param_1,hkVariant *param_2)

{
  hkClassMember *phVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  hkClassMemberAccessor ahStack_a8 [16];
  hkClassMemberAccessor ahStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_a8,param_1,"controlData");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_2,"controlData");
  phVar1 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_a8);
  uStack_80 = hkClassMember::getStructClass(phVar1);
  uStack_88 = hkClassMemberAccessor::getAddress(ahStack_a8);
  phVar1 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_98);
  uStack_70 = hkClassMember::getStructClass(phVar1);
  uStack_78 = hkClassMemberAccessor::getAddress(ahStack_98);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,(hkVariant *)&uStack_88,"gains");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,(hkVariant *)&uStack_78,"gains");
  phVar1 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_68);
  uStack_40 = hkClassMember::getStructClass(phVar1);
  uStack_48 = hkClassMemberAccessor::getAddress(ahStack_68);
  phVar1 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_58);
  uStack_30 = hkClassMember::getStructClass(phVar1);
  uStack_38 = hkClassMemberAccessor::getAddress(ahStack_58);
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_28,(hkVariant *)&uStack_48,"pelvisFeedbackGain");
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_18,(hkVariant *)&uStack_38,"worldFromModelFeedbackGain");
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_18,0);
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
  *puVar2 = *puVar3;
  return;
}

