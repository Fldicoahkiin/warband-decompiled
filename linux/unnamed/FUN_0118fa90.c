// FUN_0118fa90  Linux 0x118fa90

void FUN_0118fa90(hkVariant *param_1,hkVariant *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined1 auVar8 [16];
  hkClassMemberAccessor ahStack_f8 [16];
  hkClassMemberAccessor ahStack_e8 [16];
  hkClassMemberAccessor ahStack_d8 [16];
  hkClassMemberAccessor ahStack_c8 [16];
  hkClassMemberAccessor ahStack_b8 [16];
  hkClassMemberAccessor ahStack_a8 [16];
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"catchFallDoneEvent");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"catchFallDoneEventId");
  ahStack_38._0_16_ = hkClassMemberAccessor::member(ahStack_58,"id");
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_48,0);
  puVar3 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_38,0);
  *puVar2 = *puVar3;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"catchFallDirectionRagdollBone");
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_38,param_2,"catchFallDirectionRagdollBoneIndex");
  puVar4 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_38,0);
  puVar5 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_48,0);
  *puVar4 = *puVar5;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"velocityRagdollBoneIndex");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"velocityRagdollBoneIndex");
  puVar4 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_38,0);
  puVar5 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_48,0);
  *puVar4 = *puVar5;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"raycastLayer");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"raycastLayer");
  puVar4 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_38,0);
  puVar5 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_48,0);
  *puVar4 = *puVar5;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_f8,param_1,"handIndex");
  puVar4 = (undefined2 *)hkClassMemberAccessor::getAddress(ahStack_f8);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_e8,param_2,"leftHand");
  ahStack_d8 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_e8,"handIndex");
  ahStack_c8 = (hkClassMemberAccessor  [16])
               hkClassMemberAccessor::member(ahStack_e8,"handIkTrackIndex");
  ahStack_b8 = (hkClassMemberAccessor  [16])
               hkClassMemberAccessor::member(ahStack_e8,"animShoulderIndex");
  ahStack_a8 = (hkClassMemberAccessor  [16])
               hkClassMemberAccessor::member(ahStack_e8,"ragdollShoulderIndex");
  ahStack_98 = (hkClassMemberAccessor  [16])
               hkClassMemberAccessor::member(ahStack_e8,"ragdollAnkleIndex");
  puVar5 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_d8,0);
  puVar6 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_c8,0);
  uVar1 = *puVar4;
  *puVar6 = uVar1;
  *puVar5 = uVar1;
  puVar5 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_b8,0);
  puVar6 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_a8,0);
  puVar7 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_98,0);
  *puVar7 = 0xffff;
  *puVar6 = 0xffff;
  *puVar5 = 0xffff;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_2,"rightHand");
  ahStack_78 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_88,"handIndex");
  ahStack_68 = (hkClassMemberAccessor  [16])
               hkClassMemberAccessor::member(ahStack_88,"handIkTrackIndex");
  ahStack_58 = (hkClassMemberAccessor  [16])
               hkClassMemberAccessor::member(ahStack_88,"animShoulderIndex");
  ahStack_48 = (hkClassMemberAccessor  [16])
               hkClassMemberAccessor::member(ahStack_88,"ragdollShoulderIndex");
  auVar8 = hkClassMemberAccessor::member(ahStack_88,"ragdollAnkleIndex");
  ahStack_38._0_16_ = auVar8;
  puVar5 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_78,0);
  puVar6 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_68,0);
  uVar1 = puVar4[1];
  *puVar6 = uVar1;
  *puVar5 = uVar1;
  puVar4 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_58,0);
  puVar5 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_48,0);
  puVar6 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_38,0);
  *puVar6 = 0xffff;
  *puVar5 = 0xffff;
  *puVar4 = 0xffff;
  return;
}

