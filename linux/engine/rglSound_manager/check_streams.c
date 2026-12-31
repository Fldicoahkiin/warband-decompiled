// rglSound_manager::check_streams()  Linux 0xe24460

/* rglSound_manager::check_streams() */

void __thiscall rglSound_manager::check_streams(rglSound_manager *this)

{
  int iVar1;
  rglSound_properties *prVar2;
  rglSound_manager *prVar3;
  long lVar4;
  long in_FS_OFFSET;
  float fVar5;
  int local_60;
  uint local_5c;
  float local_58;
  float local_54;
  int local_50;
  uint local_4c;
  Channel *local_48;
  long local_40;
  
  prVar3 = this + 0x1038;
  prVar2 = (rglSound_properties *)(this + 0x78);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    if ((*(void **)prVar3 != (void *)0x0) &&
       (FMOD::Sound::getOpenState
                  (*(void **)prVar3,(FMOD_OPENSTATE *)&local_60,(uint *)0x0,(bool *)0x0,(bool *)0x0)
       , local_60 == 0)) {
      local_48 = (Channel *)0x0;
      iVar1 = FMOD::System::playSound
                        (*(undefined8 *)(this + 0x1018),0xffffffff,*(undefined8 *)prVar3);
      if ((iVar1 == 0) && (local_48 != (Channel *)0x0)) {
        if (*(long *)prVar2 != 0) {
          FMOD::Channel::getIndex(local_48,(int *)&local_4c);
          **(uint **)prVar2 = local_4c;
        }
        FMOD::Sound::getLength(*(void **)prVar3,&local_5c,1);
        lVar4 = (long)*(int *)(prVar2 + 8);
        FMOD::Sound::getDefaults
                  (*(void **)prVar3,(float *)(*(long *)(*(long *)(this + 0x50) + lVar4 * 8) + 0xa8),
                   &local_58,&local_54,&local_50);
        fVar5 = (float)rglSound::get_priority(*(rglSound **)(*(long *)(this + 0x50) + lVar4 * 8));
        FMOD::Sound::setDefaults
                  (*(void **)prVar3,*(float *)(*(long *)(*(long *)(this + 0x50) + lVar4 * 8) + 0xa8)
                   ,local_58,local_54,(int)(fVar5 * 250.0));
        FMOD::Sound::getLength(*(void **)prVar3,&local_4c,2);
        lVar4 = *(long *)(*(long *)(this + 0x50) + lVar4 * 8);
        *(uint *)(lVar4 + 0xac) = local_4c;
        *(float *)(lVar4 + 8) = (float)local_4c / *(float *)(lVar4 + 0xa8);
        set_channel_properties_and_play(this,local_48,prVar2);
      }
      else {
        if (*(undefined4 **)prVar2 != (undefined4 *)0x0) {
          **(undefined4 **)prVar2 = 0xffffffff;
        }
        FMOD::Sound::release(*(void **)prVar3);
      }
      *(undefined8 *)prVar3 = 0;
      *(undefined8 *)prVar2 = 0;
      *(undefined4 *)(prVar2 + 8) = 0xffffffff;
      *(undefined4 *)(prVar2 + 0xc) = 0;
      *(undefined4 *)(prVar2 + 0x10) = 0;
      *(undefined4 *)(prVar2 + 0x14) = 0;
      *(undefined4 *)(prVar2 + 0x18) = 0;
      *(undefined4 *)(prVar2 + 0x20) = 0x3f800000;
      *(undefined4 *)(prVar2 + 0x24) = 0;
    }
    prVar3 = prVar3 + 8;
    prVar2 = prVar2 + 0x28;
  } while (prVar2 != (rglSound_properties *)(this + 0x1018));
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

