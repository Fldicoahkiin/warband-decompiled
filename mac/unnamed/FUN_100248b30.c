// FUN_100248b30  macOS 0x100248b30

void FUN_100248b30(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_2,"gains");
  uVar2 = FUN_10080e550(*(undefined8 *)(param_2 + 8),"gains");
  local_40 = FUN_1007fcca0(uVar2);
  local_48 = FUN_1007f3240(local_38);
  FUN_1007f31a0(local_58,&local_48,"onOffGain");
  FUN_1007f31a0(local_68,param_1,"onOffGain");
  puVar3 = (undefined4 *)FUN_1007f3280(local_68,0);
  uVar1 = *puVar3;
  puVar3 = (undefined4 *)FUN_1007f3280(local_58,0);
  *puVar3 = uVar1;
  FUN_1007f31a0(local_78,&local_48,"ascendingGain");
  FUN_1007f31a0(local_88,param_1,"ascendingGain");
  puVar3 = (undefined4 *)FUN_1007f3280(local_88,0);
  uVar1 = *puVar3;
  puVar3 = (undefined4 *)FUN_1007f3280(local_78,0);
  *puVar3 = uVar1;
  FUN_1007f31a0(local_98,&local_48,"standAscendingGain");
  FUN_1007f31a0(local_a8,param_1,"standAscendingGain");
  puVar3 = (undefined4 *)FUN_1007f3280(local_a8,0);
  uVar1 = *puVar3;
  puVar3 = (undefined4 *)FUN_1007f3280(local_98,0);
  *puVar3 = uVar1;
  FUN_1007f31a0(local_b8,&local_48,"descendingGain");
  FUN_1007f31a0(local_c8,param_1,"descendingGain");
  puVar3 = (undefined4 *)FUN_1007f3280(local_c8,0);
  uVar1 = *puVar3;
  puVar3 = (undefined4 *)FUN_1007f3280(local_b8,0);
  *puVar3 = uVar1;
  return;
}

