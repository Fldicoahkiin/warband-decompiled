// FUN_10003e380  macOS 0x10003e380

void FUN_10003e380(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_60,param_1,"legs");
  FUN_1007f31a0(local_70,param_2,"legs");
  FUN_10072d930(local_60,local_70,FUN_10003e640,param_3);
  FUN_1007f31a0(local_80,param_1,"gains");
  FUN_1007f31a0(local_90,param_2,"gains");
  uVar2 = FUN_1007f3370(local_80);
  local_98 = FUN_1007fcca0(uVar2);
  local_a0 = FUN_1007f3240(local_80);
  uVar2 = FUN_1007f3370(local_90);
  local_a8 = FUN_1007fcca0(uVar2);
  local_b0 = FUN_1007f3240(local_90);
  FUN_1007f31a0(local_40,&local_a0,"pelvisFeedbackGain");
  FUN_1007f31a0(local_50,&local_b0,"worldFromModelFeedbackGain");
  puVar3 = (undefined4 *)FUN_1007f3280(local_40,0);
  uVar1 = *puVar3;
  puVar3 = (undefined4 *)FUN_1007f3280(local_50,0);
  *puVar3 = uVar1;
  return;
}

