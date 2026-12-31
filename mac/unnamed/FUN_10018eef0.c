// FUN_10018eef0  macOS 0x10018eef0

void FUN_10018eef0(undefined8 param_1,undefined8 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"sensorBoneIndex");
  FUN_1007f31a0(local_48,param_1,"senseFromRagdollBone");
  FUN_1007f31a0(local_58,param_2,"sensorRagdollBoneIndex");
  FUN_1007f31a0(local_68,param_2,"sensorAnimationBoneIndex");
  puVar3 = (undefined2 *)FUN_1007f3290(local_38,0);
  uVar1 = *puVar3;
  pcVar4 = (char *)FUN_1007f3270(local_48,0);
  if (*pcVar4 == '\0') {
    puVar6 = local_68;
  }
  else {
    puVar6 = local_58;
  }
  puVar3 = (undefined2 *)FUN_1007f32c0(puVar6,0);
  *puVar3 = uVar1;
  FUN_1007f31a0(local_78,param_1,"eventToSend");
  FUN_1007f31a0(local_88,param_2,"eventToSend");
  puVar5 = (undefined4 *)FUN_1007f3290(local_78,0);
  uVar2 = *puVar5;
  puVar5 = (undefined4 *)FUN_1007f3290(local_88,0);
  *puVar5 = uVar2;
  FUN_1007f31a0(local_98,param_1,"eventToSendToTarget");
  FUN_1007f31a0(local_a8,param_2,"eventToSendToTarget");
  puVar5 = (undefined4 *)FUN_1007f3290(local_98,0);
  uVar2 = *puVar5;
  puVar5 = (undefined4 *)FUN_1007f3290(local_a8,0);
  *puVar5 = uVar2;
  return;
}

