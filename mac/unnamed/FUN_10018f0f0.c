// FUN_10018f0f0  macOS 0x10018f0f0

void FUN_10018f0f0(undefined8 param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"constraintType");
  FUN_1007f31a0(local_50,param_2,"constraintType");
  puVar3 = (undefined1 *)FUN_1007f32e0(local_40,0);
  uVar1 = *puVar3;
  puVar3 = (undefined1 *)FUN_1007f32e0(local_50,0);
  *puVar3 = uVar1;
  FUN_1007f31a0(local_60,param_1,"ragdollBoneToConstrain");
  FUN_1007f31a0(local_70,param_2,"ragdollBoneToConstrain");
  puVar4 = (undefined2 *)FUN_1007f3290(local_60,0);
  uVar2 = *puVar4;
  puVar4 = (undefined2 *)FUN_1007f32c0(local_70,0);
  *puVar4 = uVar2;
  return;
}

