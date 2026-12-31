// FUN_100433ec0  macOS 0x100433ec0

void FUN_100433ec0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  short sVar1;
  undefined8 uVar2;
  short *psVar3;
  undefined8 *puVar4;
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
  
  if (DAT_1010a3e1c == -1) {
    FUN_1007f31a0(&local_30,param_1,"type");
    local_48 = local_30;
    uStack_44 = uStack_2c;
    uStack_40 = uStack_28;
    uStack_3c = uStack_24;
    uVar2 = FUN_1007f3370(&local_48);
    uVar2 = FUN_1007fcdd0(uVar2);
    FUN_10080ce50(uVar2,"TYPE_SET_LOCAL_TRANSFORMS",local_34);
    DAT_1010a3e1c = local_34[0];
  }
  sVar1 = DAT_1010a3e1c;
  FUN_1007f31a0(&local_30,param_1,"type");
  local_58 = local_30;
  uStack_54 = uStack_2c;
  uStack_50 = uStack_28;
  uStack_4c = uStack_24;
  psVar3 = (short *)FUN_1007f32c0(&local_58,0);
  *psVar3 = sVar1;
  FUN_1007f31a0(&local_30,param_1,"transformA");
  local_68 = local_30;
  uStack_64 = uStack_2c;
  uStack_60 = uStack_28;
  uStack_5c = uStack_24;
  puVar4 = (undefined8 *)FUN_1007f3320(&local_68,0);
  puVar4[7] = param_2[7];
  puVar4[6] = param_2[6];
  puVar4[5] = param_2[5];
  puVar4[4] = param_2[4];
  puVar4[3] = param_2[3];
  puVar4[2] = param_2[2];
  uVar2 = *param_2;
  puVar4[1] = param_2[1];
  *puVar4 = uVar2;
  FUN_1007f31a0(&local_30,param_1,"transformB");
  local_78 = local_30;
  uStack_74 = uStack_2c;
  uStack_70 = uStack_28;
  uStack_6c = uStack_24;
  puVar4 = (undefined8 *)FUN_1007f3320(&local_78,0);
  puVar4[7] = param_3[7];
  puVar4[6] = param_3[6];
  puVar4[5] = param_3[5];
  puVar4[4] = param_3[4];
  puVar4[3] = param_3[3];
  puVar4[2] = param_3[2];
  uVar2 = *param_3;
  puVar4[1] = param_3[1];
  *puVar4 = uVar2;
  return;
}

