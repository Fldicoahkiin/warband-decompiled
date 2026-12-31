// FUN_1000be6e0  macOS 0x1000be6e0

void FUN_1000be6e0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"maxBoneLengthFraction");
  FUN_1007f31a0(local_40,param_2,"maxElongation");
  puVar2 = (undefined4 *)FUN_1007f3280(local_30,0);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_1007f3280(local_40,0);
  *puVar2 = uVar1;
  FUN_1007f31a0(local_50,param_1,"minBoneLengthFraction");
  FUN_1007f31a0(local_60,param_2,"maxCompression");
  puVar2 = (undefined4 *)FUN_1007f3280(local_50,0);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_1007f3280(local_60,0);
  *puVar2 = uVar1;
  return;
}

