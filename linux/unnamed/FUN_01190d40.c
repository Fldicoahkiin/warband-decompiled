// FUN_01190d40  Linux 0x1190d40

void FUN_01190d40(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"sensorBoneIndex");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"senseFromRagdollBone");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"sensorRagdollBoneIndex");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"sensorAnimationBoneIndex");
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_58,0);
  uVar1 = *puVar2;
  pcVar3 = (char *)hkClassMemberAccessor::asBool(ahStack_48,0);
  if (*pcVar3 == '\0') {
    puVar4 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_28,0);
    *puVar4 = (short)uVar1;
  }
  else {
    puVar4 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_38,0);
    *puVar4 = (short)uVar1;
  }
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"eventToSend");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"eventToSend");
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_28,0);
  puVar5 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_38,0);
  *puVar2 = *puVar5;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"eventToSendToTarget");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"eventToSendToTarget");
  puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_28,0);
  puVar5 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_38,0);
  *puVar2 = *puVar5;
  return;
}

