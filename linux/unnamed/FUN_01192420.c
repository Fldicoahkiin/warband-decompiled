// FUN_01192420  Linux 0x1192420

void FUN_01192420(hkVariant *param_1,hkVariant *param_2)

{
  hkClassMember *phVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"gains");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"gains");
  phVar1 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_68);
  uStack_40 = hkClassMember::getStructClass(phVar1);
  uStack_48 = hkClassMemberAccessor::getAddress(ahStack_68);
  phVar1 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_58);
  uStack_30 = hkClassMember::getStructClass(phVar1);
  uStack_38 = hkClassMemberAccessor::getAddress(ahStack_58);
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_28,(hkVariant *)&uStack_48,"worldFromModelFeedbackUpDownBias");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,(hkVariant *)&uStack_38,"errorUpDownBias")
  ;
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_18,0);
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
  *puVar2 = *puVar3;
  return;
}

