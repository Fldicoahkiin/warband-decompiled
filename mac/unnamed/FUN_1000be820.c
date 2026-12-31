// FUN_1000be820  macOS 0x1000be820

void FUN_1000be820(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_1,"numberOfTracks");
  FUN_1007f31a0(local_38,param_2,"numberOfTransformTracks");
  puVar2 = (undefined4 *)FUN_1007f3290(local_28,0);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_1007f3290(local_38,0);
  *puVar2 = uVar1;
  return;
}

