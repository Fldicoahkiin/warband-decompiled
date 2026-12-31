// rglSound_manager::stop_all_sounds(bool)  Linux 0xe22e00

/* rglSound_manager::stop_all_sounds(bool) */

void __thiscall rglSound_manager::stop_all_sounds(rglSound_manager *this,bool param_1)

{
  void *object;
  bool bVar1;
  rglSound_manager *prVar2;
  int iVar3;
  int iVar4;
  long in_FS_OFFSET;
  bool local_95;
  int local_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (rgl_config._232_4_ == 0) {
    iVar3 = 0;
    do {
      while( true ) {
        bVar1 = false;
        prVar2 = this + 0x1368;
        do {
          FMOD::Channel::getIndex(*(void **)prVar2,&local_94);
          if (local_94 == iVar3) goto LAB_00e22e6d;
          FMOD::System::getChannel(*(void **)(this + 0x1018),iVar3,(Channel **)&local_90);
          object = (void *)CONCAT44(local_90._4_4_,(uint)local_90);
          local_95 = false;
          FMOD::Channel::isPlaying(object,&local_95);
          if (local_95 != false) {
            local_90._0_4_ = 0;
            FMOD::Channel::getMode(object,(uint *)&local_90);
            if (((uint)local_90 & 6) != 0) {
              bVar1 = true;
            }
          }
          prVar2 = prVar2 + 8;
        } while (this + 0x1378 != prVar2);
        if ((bVar1) || (param_1)) break;
LAB_00e22e6d:
        iVar3 = iVar3 + 1;
        if (iVar3 == 100) goto LAB_00e22f06;
      }
      iVar4 = iVar3 + 1;
      stop_sound(this,iVar3);
      iVar3 = iVar4;
    } while (iVar4 != 100);
LAB_00e22f06:
    local_88 = 0x3f800000;
    local_84 = 0;
    local_80 = 0;
    local_78 = 0;
    local_74 = 0x3f800000;
    local_70 = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0x3f800000;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    if (rgl_config._232_4_ == 0) {
      FUN_00e222f0(this,&local_88);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

