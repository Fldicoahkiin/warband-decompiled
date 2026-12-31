// FUN_100434f30  macOS 0x100434f30

void FUN_100434f30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  short sVar1;
  undefined8 uVar2;
  short *psVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  short local_24 [2];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (DAT_1010a3e4c == -1) {
    FUN_1007f31a0(&local_20,param_4,"type");
    local_38 = local_20;
    uStack_34 = uStack_1c;
    uStack_30 = uStack_18;
    uStack_2c = uStack_14;
    uVar2 = FUN_1007f3370(&local_38);
    uVar2 = FUN_1007fcdd0(uVar2);
    FUN_10080ce50(uVar2,"TYPE_ANG_LIMIT",local_24);
    DAT_1010a3e4c = local_24[0];
  }
  sVar1 = DAT_1010a3e4c;
  FUN_1007f31a0(&local_20,param_4,"type");
  local_48 = local_20;
  uStack_44 = uStack_1c;
  uStack_40 = uStack_18;
  uStack_3c = uStack_14;
  psVar3 = (short *)FUN_1007f32c0(&local_48,0);
  *psVar3 = sVar1;
  FUN_1007f31a0(&local_20,param_4,"isEnabled");
  local_58 = local_20;
  uStack_54 = uStack_1c;
  uStack_50 = uStack_18;
  uStack_4c = uStack_14;
  puVar4 = (undefined1 *)FUN_1007f32f0(&local_58,0);
  *puVar4 = 1;
  FUN_1007f31a0(&local_20,param_4,"limitAxis");
  local_68 = local_20;
  uStack_64 = uStack_1c;
  uStack_60 = uStack_18;
  uStack_5c = uStack_14;
  puVar4 = (undefined1 *)FUN_1007f32f0(&local_68,0);
  *puVar4 = 0;
  FUN_1007f31a0(&local_20,param_4,"minAngle");
  local_78 = local_20;
  uStack_74 = uStack_1c;
  uStack_70 = uStack_18;
  uStack_6c = uStack_14;
  puVar5 = (undefined4 *)FUN_1007f3280(&local_78,0);
  *puVar5 = param_1;
  FUN_1007f31a0(&local_20,param_4,"maxAngle");
  local_88 = local_20;
  uStack_84 = uStack_1c;
  uStack_80 = uStack_18;
  uStack_7c = uStack_14;
  puVar5 = (undefined4 *)FUN_1007f3280(&local_88,0);
  *puVar5 = param_2;
  FUN_1007f31a0(&local_20,param_4,"angularLimitsTauFactor");
  local_98 = local_20;
  uStack_94 = uStack_1c;
  uStack_90 = uStack_18;
  uStack_8c = uStack_14;
  puVar5 = (undefined4 *)FUN_1007f3280(&local_98,0);
  *puVar5 = param_3;
  return;
}

