// FUN_1005051f0  macOS 0x1005051f0

void FUN_1005051f0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  FUN_1007f31a0(local_60,param_1,"animationBoneInfo");
  FUN_1007f31a0(local_70,param_2,"animationBoneInfo");
  local_40 = FUN_1007f33c0(local_60);
  FUN_1007f33c0(local_60);
  local_38 = extraout_RDX;
  local_50 = FUN_1007f33c0(local_70);
  FUN_1007f33c0(local_70);
  local_48 = extraout_RDX_00;
  FUN_100505eb0(&local_40,&local_50,"clavicleIndex",param_3);
  FUN_100505eb0(&local_40,&local_50,"shoulderIndex",param_3);
  FUN_100505eb0(&local_40,&local_50,"elbowIndex",param_3);
  FUN_100505eb0(&local_40,&local_50,"wristIndex",param_3);
  FUN_100505eb0(&local_40,&local_50,"hipIndex",param_3);
  FUN_100505eb0(&local_40,&local_50,"kneeIndex",param_3);
  FUN_100505eb0(&local_40,&local_50,"ankleIndex",param_3);
  FUN_1007f31a0(local_80,param_1,"ragdollBoneInfo");
  FUN_1007f31a0(local_90,param_2,"ragdollBoneInfo");
  local_40 = FUN_1007f33c0(local_80);
  FUN_1007f33c0(local_80);
  local_38 = extraout_RDX_01;
  local_50 = FUN_1007f33c0(local_90);
  FUN_1007f33c0(local_90);
  local_48 = extraout_RDX_02;
  FUN_100505eb0(&local_40,&local_50,"clavicleIndex",param_3);
  FUN_100505eb0(&local_40,&local_50,"shoulderIndex",param_3);
  FUN_100505eb0(&local_40,&local_50,"elbowIndex",param_3);
  FUN_100505eb0(&local_40,&local_50,"wristIndex",param_3);
  FUN_100505eb0(&local_40,&local_50,"hipIndex",param_3);
  FUN_100505eb0(&local_40,&local_50,"kneeIndex",param_3);
  FUN_100505eb0(&local_40,&local_50,"ankleIndex",param_3);
  return;
}

