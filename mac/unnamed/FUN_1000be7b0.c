// FUN_1000be7b0  macOS 0x1000be7b0

void FUN_1000be7b0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_1,"animationTrackToBoneIndices");
  FUN_1007f31a0(local_38,param_2,"transformTrackToBoneIndices");
  puVar2 = (undefined8 *)FUN_1007f3340(local_38,0);
  puVar3 = (undefined8 *)FUN_1007f3340(local_28,0);
  uVar1 = *puVar3;
  puVar2[1] = puVar3[1];
  *puVar2 = uVar1;
  return;
}

