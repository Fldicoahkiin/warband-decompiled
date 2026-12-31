// FUN_1004345a0  macOS 0x1004345a0

void FUN_1004345a0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  code *pcVar1;
  short sVar2;
  undefined8 uVar3;
  short *psVar4;
  undefined8 *puVar5;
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
  
  if (DAT_1010a3e26 == -1) {
    FUN_1007f31a0(&local_30,param_1,"type");
    local_48 = local_30;
    uStack_44 = uStack_2c;
    uStack_40 = uStack_28;
    uStack_3c = uStack_24;
    uVar3 = FUN_1007f3370(&local_48);
    uVar3 = FUN_1007fcdd0(uVar3);
    FUN_10080ce50(uVar3,"TYPE_BRIDGE",local_34);
    DAT_1010a3e26 = local_34[0];
  }
  sVar2 = DAT_1010a3e26;
  FUN_1007f31a0(&local_30,param_1,"type");
  local_58 = local_30;
  uStack_54 = uStack_2c;
  uStack_50 = uStack_28;
  uStack_4c = uStack_24;
  psVar4 = (short *)FUN_1007f32c0(&local_58,0);
  *psVar4 = sVar2;
  FUN_1007f31a0(&local_30,param_1,"constraintData");
  local_68 = local_30;
  uStack_64 = uStack_2c;
  uStack_60 = uStack_28;
  uStack_5c = uStack_24;
  puVar5 = (undefined8 *)FUN_1007f3250(&local_68,0);
  *puVar5 = param_2;
  pcVar1 = *(code **)(*param_3 + 0x38);
  uVar3 = FUN_1007f3240(&local_68);
  (*pcVar1)(param_3,param_2,uVar3);
  return;
}

