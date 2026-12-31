// FUN_1005054d0  macOS 0x1005054d0

void FUN_1005054d0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  FUN_1007f31a0(local_58,param_1,"gains");
  FUN_1007f31a0(local_68,param_2,"gains");
  local_38 = FUN_1007f33c0(local_58);
  FUN_1007f33c0(local_58);
  local_30 = extraout_RDX;
  local_48 = FUN_1007f33c0(local_68);
  FUN_1007f33c0(local_68);
  local_40 = extraout_RDX_00;
  FUN_100505720(&local_38,&local_48,param_3);
  return;
}

