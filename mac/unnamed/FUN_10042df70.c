// FUN_10042df70  macOS 0x10042df70

void FUN_10042df70(undefined8 param_1,undefined8 param_2,long *param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  char *pcVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  FUN_10042e4a0();
  FUN_1007f31a0(local_50,param_2,"atoms");
  FUN_1007f33f0(local_60,param_1);
  FUN_1007f31a0(&local_40,local_60,"motorActive");
  local_70 = local_40;
  uStack_6c = uStack_3c;
  uStack_68 = uStack_38;
  uStack_64 = uStack_34;
  bVar8 = false;
  pcVar3 = (char *)FUN_1007f3270(&local_70,0);
  if (*pcVar3 != '\0') {
    FUN_1007f31a0(&local_40,local_60,"motor");
    local_80 = local_40;
    uStack_7c = uStack_3c;
    uStack_78 = uStack_38;
    uStack_74 = uStack_34;
    plVar4 = (long *)FUN_1007f3250(&local_80,0);
    bVar8 = *plVar4 != 0;
  }
  local_a0 = FUN_1007f3380(local_50,"angMotor");
  local_90 = FUN_1007f33c0(local_a0);
  FUN_1007f31a0(&local_40,local_60,"targetAngle");
  local_b0 = local_40;
  uStack_ac = uStack_3c;
  uStack_a8 = uStack_38;
  uStack_a4 = uStack_34;
  puVar5 = (undefined4 *)FUN_1007f3280(&local_b0,0);
  uVar9 = *puVar5;
  FUN_1007f31a0(&local_40,local_60,"motor");
  local_c0 = local_40;
  uStack_bc = uStack_3c;
  uStack_b8 = uStack_38;
  uStack_b4 = uStack_34;
  puVar6 = (undefined8 *)FUN_1007f3250(&local_c0,0);
  FUN_100435110(uVar9,local_90,bVar8,*puVar6);
  FUN_1007f31a0(&local_40,local_60,"motor");
  local_d0 = local_40;
  uStack_cc = uStack_3c;
  uStack_c8 = uStack_38;
  uStack_c4 = uStack_34;
  plVar4 = (long *)FUN_1007f3250(&local_d0,0);
  if (*plVar4 != 0) {
    pcVar1 = *(code **)(*param_3 + 0x38);
    local_e0 = FUN_1007f3380(local_50,"angMotor");
    local_f0 = FUN_1007f33c0(local_e0);
    FUN_1007f31a0(&local_40,local_f0,"motor");
    local_100 = local_40;
    uStack_fc = uStack_3c;
    uStack_f8 = uStack_38;
    uStack_f4 = uStack_34;
    puVar6 = (undefined8 *)FUN_1007f3250(&local_100,0);
    uVar2 = *puVar6;
    local_110 = FUN_1007f3380(local_50,"angMotor");
    local_120 = FUN_1007f33c0(local_110);
    FUN_1007f31a0(&local_40,local_120,"motor");
    local_130 = local_40;
    uStack_12c = uStack_3c;
    uStack_128 = uStack_38;
    uStack_124 = uStack_34;
    uVar7 = FUN_1007f3240(&local_130);
    (*pcVar1)(param_3,uVar2,uVar7);
  }
  local_150 = FUN_1007f3380(local_50,"angFriction");
  local_140 = FUN_1007f33c0(local_150);
  FUN_1007f31a0(&local_40,local_60,"maxFrictionTorque");
  local_160 = local_40;
  uStack_15c = uStack_3c;
  uStack_158 = uStack_38;
  uStack_154 = uStack_34;
  puVar5 = (undefined4 *)FUN_1007f3280(&local_160,0);
  FUN_100434db0(*puVar5,local_140,bVar8 ^ 1,1);
  local_180 = FUN_1007f3380(local_50,"angLimit");
  local_170 = FUN_1007f33c0(local_180);
  FUN_1007f31a0(&local_40,local_60,"ignoreLimits");
  local_190 = local_40;
  uStack_18c = uStack_3c;
  uStack_188 = uStack_38;
  uStack_184 = uStack_34;
  pcVar3 = (char *)FUN_1007f3270(&local_190,0);
  if (*pcVar3 == '\0') {
    FUN_1007f31a0(&local_40,local_60,"minAngle");
    local_1a0 = local_40;
    uStack_19c = uStack_3c;
    uStack_198 = uStack_38;
    uStack_194 = uStack_34;
    puVar5 = (undefined4 *)FUN_1007f3280(&local_1a0,0);
    uVar9 = *puVar5;
  }
  else {
    uVar9 = 0xd6b5e621;
  }
  FUN_1007f31a0(&local_40,local_60,"ignoreLimits");
  local_1b0 = local_40;
  uStack_1ac = uStack_3c;
  uStack_1a8 = uStack_38;
  uStack_1a4 = uStack_34;
  pcVar3 = (char *)FUN_1007f3270(&local_1b0,0);
  if (*pcVar3 == '\0') {
    FUN_1007f31a0(&local_40,local_60,"maxAngle");
    local_1c0 = local_40;
    uStack_1bc = uStack_3c;
    uStack_1b8 = uStack_38;
    uStack_1b4 = uStack_34;
    puVar5 = (undefined4 *)FUN_1007f3280(&local_1c0,0);
    uVar10 = *puVar5;
  }
  else {
    uVar10 = 0x56b5e621;
  }
  FUN_1007f31a0(&local_40,local_60,"angularLimitsTauFactor");
  local_1d0 = local_40;
  uStack_1cc = uStack_3c;
  uStack_1c8 = uStack_38;
  uStack_1c4 = uStack_34;
  puVar5 = (undefined4 *)FUN_1007f3280(&local_1d0,0);
  FUN_100434f30(uVar9,uVar10,*puVar5,local_170);
  return;
}

