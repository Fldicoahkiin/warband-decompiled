// FUN_1005922d0  macOS 0x1005922d0

void FUN_1005922d0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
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
  FUN_1007f31a0(&local_30,local_40,"particleDelay");
  local_60 = local_30;
  uStack_5c = uStack_2c;
  uStack_58 = uStack_28;
  uStack_54 = uStack_24;
  puVar2 = (undefined4 *)FUN_1007f3280(&local_60,0);
  uVar1 = *puVar2;
  FUN_1007f31a0(&local_30,local_50,"toAnimDelay");
  local_70 = local_30;
  uStack_6c = uStack_2c;
  uStack_68 = uStack_28;
  uStack_64 = uStack_24;
  puVar2 = (undefined4 *)FUN_1007f3280(&local_70,0);
  *puVar2 = uVar1;
  FUN_1007f31a0(&local_30,local_40,"particleDelay");
  local_80 = local_30;
  uStack_7c = uStack_2c;
  uStack_78 = uStack_28;
  uStack_74 = uStack_24;
  puVar2 = (undefined4 *)FUN_1007f3280(&local_80,0);
  uVar1 = *puVar2;
  FUN_1007f31a0(&local_30,local_50,"toSimDelay");
  local_90 = local_30;
  uStack_8c = uStack_2c;
  uStack_88 = uStack_28;
  uStack_84 = uStack_24;
  puVar2 = (undefined4 *)FUN_1007f3280(&local_90,0);
  *puVar2 = uVar1;
  FUN_1007f31a0(&local_30,local_50,"toSimMaxDistance");
  local_a0 = local_30;
  uStack_9c = uStack_2c;
  uStack_98 = uStack_28;
  uStack_94 = uStack_24;
  puVar2 = (undefined4 *)FUN_1007f3280(&local_a0,0);
  *puVar2 = 0x3f800000;
  return;
}

