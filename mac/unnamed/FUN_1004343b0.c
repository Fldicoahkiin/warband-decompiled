// FUN_1004343b0  macOS 0x1004343b0

void FUN_1004343b0(undefined8 param_1)

{
  short sVar1;
  undefined8 uVar2;
  short *psVar3;
  undefined1 *puVar4;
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
  
  if (DAT_1010a3e12 == -1) {
    FUN_1007f31a0(&local_20,param_1,"type");
    local_38 = local_20;
    uStack_34 = uStack_1c;
    uStack_30 = uStack_18;
    uStack_2c = uStack_14;
    uVar2 = FUN_1007f3370(&local_38);
    uVar2 = FUN_1007fcdd0(uVar2);
    FUN_10080ce50(uVar2,"TYPE_2D_ANG",local_24);
    DAT_1010a3e12 = local_24[0];
  }
  sVar1 = DAT_1010a3e12;
  FUN_1007f31a0(&local_20,param_1,"type");
  local_48 = local_20;
  uStack_44 = uStack_1c;
  uStack_40 = uStack_18;
  uStack_3c = uStack_14;
  psVar3 = (short *)FUN_1007f32c0(&local_48,0);
  *psVar3 = sVar1;
  FUN_1007f31a0(&local_20,param_1,"freeRotationAxis");
  local_58 = local_20;
  uStack_54 = uStack_1c;
  uStack_50 = uStack_18;
  uStack_4c = uStack_14;
  puVar4 = (undefined1 *)FUN_1007f32f0(&local_58,0);
  *puVar4 = 0;
  return;
}

