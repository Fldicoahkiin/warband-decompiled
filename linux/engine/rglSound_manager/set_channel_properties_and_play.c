// rglSound_manager::set_channel_properties_and_play(FMOD::Channel*, rglSound_properties const&)  Linux 0xe241e0

/* rglSound_manager::set_channel_properties_and_play(FMOD::Channel*, rglSound_properties const&) */

void __thiscall
rglSound_manager::set_channel_properties_and_play
          (rglSound_manager *this,Channel *param_1,rglSound_properties *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  long in_FS_OFFSET;
  float fVar4;
  float fVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  FMOD::Channel::setMode
            (param_1,(-(uint)((*(uint *)(param_2 + 0xc) & 1) == 0) & 8) + 8 |
                     2 - ((*(uint *)(param_2 + 0xc) & 2) == 0));
  if (((byte)param_2[0xc] & 1) == 0) {
    local_38 = *(undefined4 *)(param_2 + 0x10);
    local_34 = *(undefined4 *)(param_2 + 0x14);
    local_30 = *(undefined4 *)(param_2 + 0x18);
    FMOD::Channel::set3DAttributes(param_1,(FMOD_VECTOR *)&local_38,(FMOD_VECTOR *)0x0);
  }
  uVar1 = rgl_config._20_4_;
  fVar4 = (float)rglSound::get_volume
                           (*(rglSound **)(*(long *)(this + 0x50) + (long)*(int *)(param_2 + 8) * 8)
                           );
  FMOD::Channel::setVolume(param_1,fVar4 * (float)uVar1);
  if (((byte)param_2[0xc] & 4) != 0) {
    iVar2 = rglSound::get_num_sample_points
                      (*(rglSound **)(*(long *)(this + 0x50) + (long)*(int *)(param_2 + 8) * 8));
    uVar3 = 0;
    if (1 < iVar2) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      uVar3 = (uint)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)iVar2);
    }
    FMOD::Channel::setPosition(param_1,uVar3,2);
  }
  fVar4 = *(float *)(param_2 + 0x20);
  if (((fVar4 != 1.0) && (rgl_config._220_4_ == 0)) && (((byte)param_2[0xc] & 8) == 0)) {
    fVar5 = (float)rglSound::get_frequency
                             (*(rglSound **)
                               (*(long *)(this + 0x50) + (long)*(int *)(param_2 + 8) * 8));
    FMOD::Channel::setFrequency(param_1,fVar5 * fVar4);
  }
  FMOD::Channel::setPriority(param_1,*(int *)(param_2 + 0x24));
  FMOD::Channel::setUserData(param_1,*(void **)param_2);
  FMOD::Channel::setCallback(param_1,channel_callback);
  FMOD::Channel::setPaused(param_1,false);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

