// FUN_100416040  macOS 0x100416040

void FUN_100416040(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_50,param_1,"gains");
  FUN_1007f31a0(local_60,param_2,"gains");
  uVar2 = FUN_1007f3370(local_50);
  local_68 = FUN_1007fcca0(uVar2);
  local_70 = FUN_1007f3240(local_50);
  uVar2 = FUN_1007f3370(local_60);
  local_78 = FUN_1007fcca0(uVar2);
  local_80 = FUN_1007f3240(local_60);
  FUN_1007f31a0(local_30,&local_70,"worldFromModelFeedbackUpDownBias");
  FUN_1007f31a0(local_40,&local_80,"errorUpDownBias");
  puVar3 = (undefined4 *)FUN_1007f3280(local_30,0);
  uVar1 = *puVar3;
  puVar3 = (undefined4 *)FUN_1007f3280(local_40,0);
  *puVar3 = uVar1;
  return;
}

