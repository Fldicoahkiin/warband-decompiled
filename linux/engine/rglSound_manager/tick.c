// rglSound_manager::tick()  Linux 0xe24690

/* rglSound_manager::tick() */

void __thiscall rglSound_manager::tick(rglSound_manager *this)

{
  long in_FS_OFFSET;
  float fVar1;
  float fVar2;
  float fVar3;
  float local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (rgl_config._232_4_ != 0) goto LAB_00e24724;
  if (0.5 < (float)((&rgl_cur_msec)[*(int *)(this + 0x13c0)] - *(long *)(this + 0x13c8)) / 100000.0)
  {
    if (rgl_config._228_4_ == 0) {
      check_music(this);
    }
    check_streams(this);
    *(undefined8 *)(this + 0x13c8) = (&rgl_cur_msec)[*(int *)(this + 0x13c0)];
  }
  if (rgl_config._228_4_ == 0) {
    if (this[0x13d8] == (rglSound_manager)0x0) {
      fVar2 = (float)rgl_config._16_4_;
LAB_00e24758:
      if (this[0x13b9] != (rglSound_manager)0x0) goto LAB_00e248f0;
    }
    else {
      fVar1 = (float)((&rgl_cur_msec)[*(int *)(this + 0x13e0)] - *(long *)(this + 0x13e8)) /
              100000.0;
      if (fVar1 <= 5.0) {
        fVar1 = fVar1 / 5.0;
        fVar2 = 1.0;
        if ((0.0 <= fVar1) && (fVar2 = 0.0, fVar1 < 1.0)) {
          fVar2 = 1.0 - fVar1;
        }
        fVar2 = fVar2 * (float)rgl_config._16_4_;
        goto LAB_00e24758;
      }
      FMOD::Sound::release(*(void **)(this + 0x1358));
      *(undefined8 *)(this + 0x1358) = 0;
      this[0x13b8] = (rglSound_manager)0x0;
      *(undefined8 *)(this + 0x1368) = 0;
      this[0x13d8] = (rglSound_manager)0x0;
      fVar2 = 0.0;
      if (this[0x13b9] == (rglSound_manager)0x0) goto LAB_00e24718;
LAB_00e248f0:
      FMOD::Channel::setVolume(*(void **)(this + 0x1370),(float)rgl_config._16_4_);
    }
    if (*(void **)(this + 0x1368) != (void *)0x0) {
      FMOD::Channel::getVolume(*(void **)(this + 0x1368),&local_14);
      if (fVar2 == local_14) {
        if (this[0x13b9] == (rglSound_manager)0x0) goto LAB_00e24718;
LAB_00e247a5:
        fVar1 = (float)((&rgl_cur_msec)[*(int *)(this + 0x13f0)] - *(long *)(this + 0x13f8)) /
                100000.0;
        if (5.0 < fVar1) {
          *(undefined4 *)(this + 0x68) = 0;
        }
        else {
          fVar1 = fVar1 / 5.0;
          fVar3 = 1.0;
          if ((0.0 <= fVar1) && (fVar3 = 0.0, fVar1 < 1.0)) {
            fVar3 = 1.0 - fVar1;
          }
          fVar2 = fVar2 * fVar3;
        }
      }
      else if (this[0x13b9] != (rglSound_manager)0x0) goto LAB_00e247a5;
      FMOD::Channel::setVolume(*(void **)(this + 0x1368),fVar2);
    }
  }
LAB_00e24718:
  FMOD::System::update(*(void **)(this + 0x1018));
LAB_00e24724:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

