// rglSound_manager::stop_all_sounds(bool)  Linux 0xe22e00

/* WARNING: Removing unreachable block (ram,0x00e22ec4) */
/* WARNING: Removing unreachable block (ram,0x00e22ee3) */
/* WARNING: Removing unreachable block (ram,0x00e22ee7) */
/* rglSound_manager::stop_all_sounds(bool) */

void __thiscall rglSound_manager::stop_all_sounds(rglSound_manager *this,bool param_1)

{
  rglSound_manager *prVar1;
  uint uVar2;
  uint uVar3;
  long in_FS_OFFSET;
  uint local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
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
    uVar2 = 0;
    do {
      while( true ) {
        prVar1 = this + 0x1368;
        do {
          FMOD::Channel::getIndex(*(int **)prVar1);
          if (local_94 == uVar2) goto LAB_00e22e6d;
          FMOD::System::getChannel((int)*(undefined8 *)(this + 0x1018),(Channel **)(ulong)uVar2);
          FMOD::Channel::isPlaying((bool *)CONCAT44(uStack_8c,local_90));
          prVar1 = prVar1 + 8;
        } while (this + 0x1378 != prVar1);
        if (param_1) break;
LAB_00e22e6d:
        uVar2 = uVar2 + 1;
        if (uVar2 == 100) goto LAB_00e22f06;
      }
      uVar3 = uVar2 + 1;
      stop_sound(this,uVar2);
      uVar2 = uVar3;
    } while (uVar3 != 100);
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

