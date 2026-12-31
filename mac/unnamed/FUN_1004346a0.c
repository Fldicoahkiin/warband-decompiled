// FUN_1004346a0  macOS 0x1004346a0

void FUN_1004346a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  undefined1 param_5,undefined1 param_6)

{
  short sVar1;
  undefined8 uVar2;
  short *psVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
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
  short local_34 [2];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (DAT_1010a3e2c == -1) {
    FUN_1007f31a0(&local_30,param_4,"type");
    local_48 = local_30;
    uStack_44 = uStack_2c;
    uStack_40 = uStack_28;
    uStack_3c = uStack_24;
    uVar2 = FUN_1007f3370(&local_48);
    uVar2 = FUN_1007fcdd0(uVar2);
    FUN_10080ce50(uVar2,"TYPE_TWIST_LIMIT",local_34);
    DAT_1010a3e2c = local_34[0];
  }
  sVar1 = DAT_1010a3e2c;
  FUN_1007f31a0(&local_30,param_4,"type");
  local_58 = local_30;
  uStack_54 = uStack_2c;
  uStack_50 = uStack_28;
  uStack_4c = uStack_24;
  psVar3 = (short *)FUN_1007f32c0(&local_58,0);
  *psVar3 = sVar1;
  FUN_1007f31a0(&local_30,param_4,"isEnabled");
  local_68 = local_30;
  uStack_64 = uStack_2c;
  uStack_60 = uStack_28;
  uStack_5c = uStack_24;
  puVar4 = (undefined1 *)FUN_1007f32f0(&local_68,0);
  *puVar4 = 1;
  FUN_1007f31a0(&local_30,param_4,"twistAxis");
  local_78 = local_30;
  uStack_74 = uStack_2c;
  uStack_70 = uStack_28;
  uStack_6c = uStack_24;
  puVar4 = (undefined1 *)FUN_1007f32f0(&local_78,0);
  *puVar4 = param_5;
  FUN_1007f31a0(&local_30,param_4,"refAxis");
  local_88 = local_30;
  uStack_84 = uStack_2c;
  uStack_80 = uStack_28;
  uStack_7c = uStack_24;
  puVar4 = (undefined1 *)FUN_1007f32f0(&local_88,0);
  *puVar4 = param_6;
  FUN_1007f31a0(&local_30,param_4,"minAngle");
  local_98 = local_30;
  uStack_94 = uStack_2c;
  uStack_90 = uStack_28;
  uStack_8c = uStack_24;
  puVar5 = (undefined4 *)FUN_1007f3280(&local_98,0);
  *puVar5 = param_1;
  FUN_1007f31a0(&local_30,param_4,"maxAngle");
  local_a8 = local_30;
  uStack_a4 = uStack_2c;
  uStack_a0 = uStack_28;
  uStack_9c = uStack_24;
  puVar5 = (undefined4 *)FUN_1007f3280(&local_a8,0);
  *puVar5 = param_2;
  FUN_1007f31a0(&local_30,param_4,"angularLimitsTauFactor");
  local_b8 = local_30;
  uStack_b4 = uStack_2c;
  uStack_b0 = uStack_28;
  uStack_ac = uStack_24;
  puVar5 = (undefined4 *)FUN_1007f3280(&local_b8,0);
  *puVar5 = param_3;
  return;
}

