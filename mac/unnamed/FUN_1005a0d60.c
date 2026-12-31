// FUN_1005a0d60  macOS 0x1005a0d60

void FUN_1005a0d60(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"userData");
  FUN_1007f31a0(local_50,param_2,"userData");
  puVar2 = (undefined8 *)FUN_1007f3250(local_40,0);
  uVar1 = *puVar2;
  puVar2 = (undefined8 *)FUN_1007f32b0(local_50,0);
  *puVar2 = uVar1;
  FUN_1007f31a0(local_40,param_1,"motionState");
  FUN_1007f31a0(local_50,param_2,"motionState");
  FUN_1007f33c0(local_40);
  local_58 = extraout_RDX;
  local_60 = FUN_1007f33c0(local_40);
  FUN_1007f33c0(local_50);
  local_68 = extraout_RDX_00;
  local_70 = FUN_1007f33c0(local_50);
  FUN_1005a1060(&local_60,&local_70,param_3);
  return;
}

