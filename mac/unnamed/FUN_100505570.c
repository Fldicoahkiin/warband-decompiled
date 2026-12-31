// FUN_100505570  macOS 0x100505570

void FUN_100505570(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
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
  
  FUN_1007f31a0(local_b0,param_1,"controlData");
  FUN_1007f31a0(local_c0,param_2,"controlData");
  local_d0 = FUN_1007f33c0(local_b0);
  FUN_1007f33c0(local_b0);
  local_c8 = extraout_RDX;
  local_e0 = FUN_1007f33c0(local_c0);
  FUN_1007f33c0(local_c0);
  local_d8 = extraout_RDX_00;
  FUN_1007f31a0(local_90,&local_d0,"gains");
  FUN_1007f31a0(local_a0,&local_e0,"gains");
  local_70 = FUN_1007f33c0(local_90);
  FUN_1007f33c0(local_90);
  local_68 = extraout_RDX_01;
  local_80 = FUN_1007f33c0(local_a0);
  FUN_1007f33c0(local_a0);
  local_78 = extraout_RDX_02;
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

