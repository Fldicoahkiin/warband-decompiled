// FUN_100594980  macOS 0x100594980

void FUN_100594980(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_1007f33f0(local_40,param_1);
  FUN_1007f33f0(local_50,param_2);
  FUN_1007f31a0(&local_30,local_40,"hash");
  local_60 = local_30;
  uStack_5c = uStack_2c;
  uStack_58 = uStack_28;
  uStack_54 = uStack_24;
  puVar2 = (undefined4 *)FUN_1007f32b0(&local_60,0);
  uVar1 = *puVar2;
  FUN_1007f31a0(&local_30,local_50,"hash");
  local_70 = local_30;
  uStack_6c = uStack_2c;
  uStack_68 = uStack_28;
  uStack_64 = uStack_24;
  puVar2 = (undefined4 *)FUN_1007f32a0(&local_70,0);
  *puVar2 = uVar1;
  return;
}

