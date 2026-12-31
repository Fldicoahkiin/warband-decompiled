// FUN_100590120  macOS 0x100590120

void FUN_100590120(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ushort *puVar2;
  char *pcVar3;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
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
  
  FUN_1007f31a0(local_90,param_1,"collidable");
  FUN_1007f31a0(local_a0,param_2,"collidable");
  local_b0 = FUN_1007f3240(local_90);
  uVar1 = FUN_1007f3370(local_90);
  local_a8 = FUN_1007fcdc0(uVar1);
  local_c0 = FUN_1007f3240(local_a0);
  uVar1 = FUN_1007f3370(local_a0);
  local_b8 = FUN_1007fcdc0(uVar1);
  FUN_1007f31a0(local_50,&local_b0,"broadPhaseHandle");
  FUN_1007f31a0(local_60,&local_c0,"broadPhaseHandle");
  local_70 = FUN_1007f3240(local_50);
  uVar1 = FUN_1007f3370(local_50);
  local_68 = FUN_1007fcdc0(uVar1);
  local_80 = FUN_1007f3240(local_60);
  uVar1 = FUN_1007f3370(local_60);
  local_78 = FUN_1007fcdc0(uVar1);
  FUN_1007f31a0(local_30,&local_70,"objectQualityType");
  FUN_1007f31a0(local_40,&local_80,"objectQualityType");
  puVar2 = (ushort *)FUN_1007f32d0(local_30,0);
  pcVar3 = (char *)FUN_1007f32e0(local_40,0);
  *pcVar3 = (char)*puVar2 - (*puVar2 < 4);
  return;
}

