// FUN_1007074f0  macOS 0x1007074f0

void FUN_1007074f0(undefined8 param_1,undefined8 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1008495f0(param_1,"parentWorld",param_2,"boneFromAttachment");
  FUN_1007f31a0(local_38,param_1,"boneIndex");
  FUN_1007f31a0(local_48,param_2,"boneIndex");
  puVar2 = (undefined2 *)FUN_1007f3290(local_38,0);
  uVar1 = *puVar2;
  puVar2 = (undefined2 *)FUN_1007f32c0(local_48,0);
  *puVar2 = uVar1;
  return;
}

