// FUN_01193f30  Linux 0x1193f30

void FUN_01193f30(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auVar3 [16];
  hkClassAccessor ahStack_58 [16];
  hkClassAccessor ahStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  hkClassMemberAccessor ahStack_28 [16];
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  hkClassAccessor::hkClassAccessor(ahStack_58,param_1);
  hkClassAccessor::hkClassAccessor(ahStack_48,param_2);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_48,"sendToAttacherOnAttach");
  uStack_38 = uStack_18;
  uStack_30 = uStack_10;
  ahStack_28 = (hkClassMemberAccessor  [16])
               hkClassMemberAccessor::member((hkClassMemberAccessor *)&uStack_38,"id");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_28,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_58,"sendToAttacherOnAttach");
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_18,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_48,"sendToAttacheeOnAttach");
  uStack_38 = uStack_18;
  uStack_30 = uStack_10;
  auVar3 = hkClassMemberAccessor::member((hkClassMemberAccessor *)&uStack_38,"id");
  ahStack_28 = (hkClassMemberAccessor  [16])auVar3;
  puVar1 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_28,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_58,"sendToAttacheeOnAttach");
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_18,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_48,"sendToAttacherOnDetach");
  uStack_38 = uStack_18;
  uStack_30 = uStack_10;
  auVar3 = hkClassMemberAccessor::member((hkClassMemberAccessor *)&uStack_38,"id");
  ahStack_28 = (hkClassMemberAccessor  [16])auVar3;
  puVar1 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_28,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_58,"sendToAttacherOnDetach");
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_18,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_48,"sendToAttacheeOnDetach");
  uStack_38 = uStack_18;
  uStack_30 = uStack_10;
  auVar3 = hkClassMemberAccessor::member((hkClassMemberAccessor *)&uStack_38,"id");
  ahStack_28 = (hkClassMemberAccessor  [16])auVar3;
  puVar1 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_28,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_58,"sendToAttacheeOnDetach");
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_18,0);
  *puVar1 = *puVar2;
  return;
}

