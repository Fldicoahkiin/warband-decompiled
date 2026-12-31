// FUN_1005057f0  macOS 0x1005057f0

void FUN_1005057f0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_90,param_1,"gains");
  FUN_1007f31a0(local_a0,param_2,"gains");
  local_70 = FUN_1007f33c0(local_90);
  FUN_1007f33c0(local_90);
  local_68 = extraout_RDX;
  local_80 = FUN_1007f33c0(local_a0);
  FUN_1007f33c0(local_a0);
  local_78 = extraout_RDX_00;
  FUN_1007f31a0(local_30,&local_70,"ascendingGain");
  FUN_1007f31a0(local_40,&local_80,"groundAscendingGain");
  puVar2 = (undefined4 *)FUN_1007f3280(local_30,0);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_1007f3280(local_40,0);
  *puVar2 = uVar1;
  FUN_1007f31a0(local_50,&local_70,"descendingGain");
  FUN_1007f31a0(local_60,&local_80,"groundDescendingGain");
  puVar2 = (undefined4 *)FUN_1007f3280(local_50,0);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_1007f3280(local_60,0);
  *puVar2 = uVar1;
  return;
}

