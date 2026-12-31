// FUN_01193ac0  Linux 0x1193ac0

void FUN_01193ac0(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  hkClassAccessor ahStack_48 [16];
  hkClassAccessor ahStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  hkClassAccessor::hkClassAccessor(ahStack_48,param_1);
  hkClassAccessor::hkClassAccessor(ahStack_38,param_2);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_38,"toAnimPeriod");
  uStack_28 = uStack_18;
  uStack_20 = uStack_10;
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)&uStack_28,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_48,"transitionPeriod");
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)&uStack_18,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_38,"toSimPeriod");
  uStack_28 = uStack_18;
  uStack_20 = uStack_10;
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)&uStack_28,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_48,"transitionPeriod");
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)&uStack_18,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_38,"toAnimPlusDelayPeriod");
  uStack_28 = uStack_18;
  uStack_20 = uStack_10;
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)&uStack_28,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_48,"transitionPlusDelayPeriod"
            );
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)&uStack_18,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_38,"toSimPlusDelayPeriod");
  uStack_28 = uStack_18;
  uStack_20 = uStack_10;
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)&uStack_28,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_48,"transitionPlusDelayPeriod"
            );
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)&uStack_18,0);
  *puVar1 = *puVar2;
  return;
}

