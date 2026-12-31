// FUN_1005a0e50  macOS 0x1005a0e50

void FUN_1005a0e50(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"motion");
  FUN_1007f31a0(local_48,param_2,"motion");
  FUN_1007f33c0(local_38);
  local_50 = extraout_RDX;
  local_58 = FUN_1007f33c0(local_38);
  FUN_1007f33c0(local_48);
  local_60 = extraout_RDX_00;
  local_68 = FUN_1007f33c0(local_48);
  FUN_1005a1730(&local_58,&local_68,param_3,"motionState",FUN_1005a1060);
  return;
}

