// hkpReportContactMgr::addToiImpl(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, float, hkContactPoint&, hkpGskCache const*, float&, hkpContactPointProperties&)  macOS 0x1007c7450

int FUN_1007c7450(undefined4 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,long param_10)

{
  long lVar1;
  long lVar2;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_70;
  undefined8 local_68;
  long local_60;
  undefined4 local_58;
  int local_54;
  long *local_50;
  undefined8 local_48;
  long local_40;
  undefined4 local_38;
  
  *(undefined4 *)(param_10 + 0x10) = 0x1000000;
  local_58 = *param_9;
  local_80 = 0;
  local_68 = param_8;
  local_60 = param_10;
  local_54 = 0;
  lVar1 = param_2[3];
  lVar2 = param_2[4];
  local_90 = param_3;
  local_88 = param_4;
  local_70 = param_7;
  local_50 = param_2;
  local_48 = param_5;
  local_40 = param_6;
  local_38 = param_1;
  FUN_1007d0f00(param_2[2],&local_90);
  if (*(short *)(lVar1 + 0x298) != 0) {
    FUN_1007c47a0(lVar1,&local_90);
  }
  if (*(short *)(lVar2 + 0x298) != 0) {
    FUN_1007c47a0(lVar2,&local_90);
  }
  if (local_54 == 1) {
    (**(code **)(*param_2 + 0x50))(param_2,*(undefined8 *)(param_6 + 8),param_10);
  }
  else {
    *param_9 = local_58;
  }
  return local_54;
}

