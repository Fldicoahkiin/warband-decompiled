// FUN_0118dbb0  Linux 0x118dbb0

void FUN_0118dbb0(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auVar3 [16];
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"gains");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"gains");
  ahStack_18 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::object(ahStack_68);
  uStack_48 = ahStack_18._0_8_;
  auVar3 = hkClassMemberAccessor::object(ahStack_68);
  uStack_40 = auVar3._8_8_;
  ahStack_18 = (hkClassMemberAccessor  [16])auVar3;
  auVar3 = hkClassMemberAccessor::object(ahStack_58);
  uStack_38 = auVar3._0_8_;
  ahStack_18 = (hkClassMemberAccessor  [16])auVar3;
  auVar3 = hkClassMemberAccessor::object(ahStack_58);
  uStack_30 = auVar3._8_8_;
  ahStack_18 = (hkClassMemberAccessor  [16])auVar3;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,(hkVariant *)&uStack_48,"ascendingGain");
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_18,(hkVariant *)&uStack_38,"groundAscendingGain");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_18,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,(hkVariant *)&uStack_48,"descendingGain");
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_18,(hkVariant *)&uStack_38,"groundDescendingGain");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_18,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
  *puVar1 = *puVar2;
  return;
}

