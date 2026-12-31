// FUN_100590030  macOS 0x100590030

void FUN_100590030(undefined8 param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_7c [4];
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  undefined1 local_40 [8];
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_1007f33f0(local_40,param_1);
  FUN_1007f33f0(local_50,param_2);
  FUN_1007f31a0(&local_30,local_40,"priority");
  local_60 = local_30;
  uStack_5c = uStack_2c;
  uStack_58 = uStack_28;
  uStack_54 = uStack_24;
  FUN_1007f31a0(&local_30,local_50,"priority");
  local_70 = local_30;
  uStack_6c = uStack_2c;
  uStack_68 = uStack_28;
  uStack_64 = uStack_24;
  puVar1 = (undefined1 *)FUN_1007f32f0(&local_60,0);
  puVar2 = (undefined1 *)FUN_1007f32f0(&local_70,0);
  uVar3 = FUN_10080e300(local_38,"ConstraintPriority");
  uVar4 = FUN_10080e300(local_38,"ConstraintPriority");
  FUN_10080ce10(uVar3,*puVar1,&local_78);
  FUN_10080ce50(uVar4,local_78,local_7c);
  *puVar2 = local_7c[0];
  return;
}

