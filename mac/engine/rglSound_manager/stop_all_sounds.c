// rglSound_manager::stop_all_sounds(bool)  macOS 0x100aad306

void FUN_100aad306(undefined4 param_1)

{
  Channel *object;
  int iVar1;
  long lVar2;
  bool bVar3;
  Channel *local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  ulong local_48;
  int local_3c;
  undefined4 local_38;
  bool local_31;
  
  if (DAT_101465228 != 0) {
    return;
  }
  iVar1 = 0;
  local_38 = param_1;
  do {
    lVar2 = 0;
    local_48 = 0;
    do {
      FMOD::Channel::getIndex((void *)(&DAT_101846a78)[lVar2],&local_3c);
      if (local_3c == iVar1) goto LAB_100aad3cd;
      FMOD::System::getChannel(DAT_101846728,iVar1,&local_88);
      object = local_88;
      local_31 = false;
      FMOD::Channel::isPlaying(local_88,&local_31);
      if (local_31 != false) {
        local_88 = (Channel *)((ulong)local_88 & 0xffffffff00000000);
        FMOD::Channel::getMode(object,(uint *)&local_88);
        if (((ulong)local_88 & 6) != 0) {
          local_48 = CONCAT71((uint7)(uint3)((ulong)local_88 >> 8),1);
        }
      }
      bVar3 = lVar2 == 0;
      lVar2 = 1;
    } while (bVar3);
    if (((local_48 & 1) != 0) || ((char)local_38 != '\0')) {
      FMOD::System::getChannel(DAT_101846728,iVar1,&local_88);
      FMOD::Channel::stop(local_88);
    }
LAB_100aad3cd:
    iVar1 = iVar1 + 1;
    if (iVar1 == 100) {
      local_88 = (Channel *)0x3f800000;
      local_80 = 0;
      local_78 = 0x3f80000000000000;
      local_70 = 0;
      local_68 = 0;
      local_60 = 0x3f800000;
      local_58 = 0;
      local_50 = 0;
      FUN_100aad420();
      return;
    }
  } while( true );
}

