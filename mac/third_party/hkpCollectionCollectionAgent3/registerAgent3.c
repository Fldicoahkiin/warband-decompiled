// hkpCollectionCollectionAgent3::registerAgent3(hkpCollisionDispatcher*)  macOS 0x1008877d0

void FUN_1008877d0(long param_1)

{
  code *local_78;
  code *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  code *local_48;
  code *pcStack_40;
  code *local_38;
  undefined8 uStack_30;
  code *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  
  local_1f = 0;
  local_1e = 0;
  local_78 = FUN_100879ab0;
  local_28 = FUN_1008872c0;
  uStack_30 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_48 = FUN_100887740;
  pcStack_40 = FUN_1008877b0;
  local_38 = FUN_1008877c0;
  local_70 = FUN_100879d10;
  local_20 = 1;
  FUN_10087ea00(param_1,&local_78,0x16,0x16);
  local_1f = 1;
  local_1e = 1;
  FUN_10087ea00(param_1,&local_78,0x12,0x16);
  FUN_10087ea00(param_1,&local_78,0x16,0x12);
  FUN_10087ea00(param_1,&local_78,0x12,0x12);
  *(undefined1 *)(param_1 + 0x2922) = 1;
  DAT_103b8f2a8 = 1;
  return;
}

