// FUN_100434180  macOS 0x100434180

void FUN_100434180(undefined8 param_1,undefined1 param_2)

{
  short sVar1;
  undefined8 uVar2;
  short *psVar3;
  undefined1 *puVar4;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  short local_2c [2];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1010a3e16 == -1) {
    FUN_1007f31a0(&local_28,param_1,"type");
    local_40 = local_28;
    uStack_3c = uStack_24;
    uStack_38 = uStack_20;
    uStack_34 = uStack_1c;
    uVar2 = FUN_1007f3370(&local_40);
    uVar2 = FUN_1007fcdd0(uVar2);
    FUN_10080ce50(uVar2,"TYPE_LIN",local_2c);
    DAT_1010a3e16 = local_2c[0];
  }
  sVar1 = DAT_1010a3e16;
  FUN_1007f31a0(&local_28,param_1,"type");
  local_50 = local_28;
  uStack_4c = uStack_24;
  uStack_48 = uStack_20;
  uStack_44 = uStack_1c;
  psVar3 = (short *)FUN_1007f32c0(&local_50,0);
  *psVar3 = sVar1;
  FUN_1007f31a0(&local_28,param_1,"axisIndex");
  local_60 = local_28;
  uStack_5c = uStack_24;
  uStack_58 = uStack_20;
  uStack_54 = uStack_1c;
  puVar4 = (undefined1 *)FUN_1007f32f0(&local_60,0);
  *puVar4 = param_2;
  return;
}

