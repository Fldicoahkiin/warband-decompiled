// FUN_01197fc0  Linux 0x1197fc0

void FUN_01197fc0(hkVariant *param_1,hkVariant *param_2)

{
  undefined2 *puVar1;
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
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_38,"ragdollLeftFootBoneIndex")
  ;
  uStack_28 = uStack_18;
  uStack_20 = uStack_10;
  puVar1 = (undefined2 *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)&uStack_28,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_48,"ragdollLeftFootBoneIndex")
  ;
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_18,0);
  *puVar1 = (short)*puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_38,"ragdollRightFootBoneIndex"
            );
  uStack_28 = uStack_18;
  uStack_20 = uStack_10;
  puVar1 = (undefined2 *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)&uStack_28,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_48,"ragdollRightFootBoneIndex"
            );
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_18,0);
  *puVar1 = (short)*puVar2;
  return;
}

