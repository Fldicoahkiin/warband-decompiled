// FUN_01190600  Linux 0x1190600

void FUN_01190600(hkVariant *param_1,hkVariant *param_2,hkObjectUpdateTracker *param_3)

{
  hkClassMember *phVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"legs");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"legs");
  hkCompatUtil::versionArrayOfStructs(ahStack_38,ahStack_28,FUN_01190720,param_3);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_1,"gains");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_2,"gains");
  phVar1 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_78);
  uStack_50 = hkClassMember::getStructClass(phVar1);
  uStack_58 = hkClassMemberAccessor::getAddress(ahStack_78);
  phVar1 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_68);
  uStack_40 = hkClassMember::getStructClass(phVar1);
  uStack_48 = hkClassMemberAccessor::getAddress(ahStack_68);
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_38,(hkVariant *)&uStack_58,"pelvisFeedbackGain");
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_28,(hkVariant *)&uStack_48,"worldFromModelFeedbackGain");
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,0);
  *puVar2 = *puVar3;
  return;
}

