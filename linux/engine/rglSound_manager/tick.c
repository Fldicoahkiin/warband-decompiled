// rglSound_manager::tick()  Linux 0xe24690

/* rglSound_manager::tick() */

void __thiscall rglSound_manager::tick(rglSound_manager *this)

{
  long lVar1;
  long in_FS_OFFSET;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_14;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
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
      fVar3 = (float)rgl_config._16_4_;
LAB_00e24758:
      if (this[0x13b9] != (rglSound_manager)0x0) goto LAB_00e248f0;
    }
    else {
      fVar2 = (float)((&rgl_cur_msec)[*(int *)(this + 0x13e0)] - *(long *)(this + 0x13e8)) /
              100000.0;
      if (fVar2 <= 5.0) {
        fVar2 = fVar2 / 5.0;
        fVar3 = 1.0;
        if ((0.0 <= fVar2) && (fVar3 = 0.0, fVar2 < 1.0)) {
          fVar3 = 1.0 - fVar2;
        }
        fVar3 = fVar3 * (float)rgl_config._16_4_;
        goto LAB_00e24758;
      }
      FMOD::Sound::release();
      *(undefined8 *)(this + 0x1358) = 0;
      this[0x13b8] = (rglSound_manager)0x0;
      *(undefined8 *)(this + 0x1368) = 0;
      this[0x13d8] = (rglSound_manager)0x0;
      fVar3 = 0.0;
      if (this[0x13b9] == (rglSound_manager)0x0) goto LAB_00e24718;
LAB_00e248f0:
      FMOD::Channel::setVolume((float)rgl_config._16_4_);
    }
    if (*(float **)(this + 0x1368) != (float *)0x0) {
      FMOD::Channel::getVolume(*(float **)(this + 0x1368));
      if (fVar3 == local_14) {
        if (this[0x13b9] == (rglSound_manager)0x0) goto LAB_00e24718;
LAB_00e247a5:
        fVar2 = (float)((&rgl_cur_msec)[*(int *)(this + 0x13f0)] - *(long *)(this + 0x13f8)) /
                100000.0;
        if (5.0 < fVar2) {
          *(undefined4 *)(this + 0x68) = 0;
        }
        else {
          fVar2 = fVar2 / 5.0;
          fVar4 = 1.0;
          if ((0.0 <= fVar2) && (fVar4 = 0.0, fVar2 < 1.0)) {
            fVar4 = 1.0 - fVar2;
          }
          fVar3 = fVar3 * fVar4;
        }
      }
      else if (this[0x13b9] != (rglSound_manager)0x0) goto LAB_00e247a5;
      FMOD::Channel::setVolume(fVar3);
    }
  }
LAB_00e24718:
  FMOD::System::update();
LAB_00e24724:
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

