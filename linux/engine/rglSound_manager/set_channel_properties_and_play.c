// rglSound_manager::set_channel_properties_and_play(FMOD::Channel*, rglSound_properties const&)  Linux 0xe241e0

/* rglSound_manager::set_channel_properties_and_play(FMOD::Channel*, rglSound_properties const&) */

void __thiscall
rglSound_manager::set_channel_properties_and_play
          (rglSound_manager *this,Channel *param_1,rglSound_properties *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar3 = (uint)param_1;
  FMOD::Channel::setMode(uVar3);
  if (((byte)param_2[0xc] & 1) == 0) {
    local_38 = *(undefined4 *)(param_2 + 0x10);
    local_34 = *(undefined4 *)(param_2 + 0x14);
    local_30 = *(undefined4 *)(param_2 + 0x18);
    FMOD::Channel::set3DAttributes((FMOD_VECTOR *)param_1,(FMOD_VECTOR *)&local_38);
  }
  uVar1 = rgl_config._20_4_;
  fVar5 = (float)rglSound::get_volume
                           (*(rglSound **)(*(long *)(this + 0x50) + (long)*(int *)(param_2 + 8) * 8)
                           );
  FMOD::Channel::setVolume(fVar5 * (float)uVar1);
  if (((byte)param_2[0xc] & 4) != 0) {
    iVar2 = rglSound::get_num_sample_points
                      (*(rglSound **)(*(long *)(this + 0x50) + (long)*(int *)(param_2 + 8) * 8));
    uVar4 = 0;
    if (1 < iVar2) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      uVar4 = (uint)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)iVar2);
    }
    FMOD::Channel::setPosition(uVar3,uVar4);
  }
  fVar5 = *(float *)(param_2 + 0x20);
  if (((fVar5 != 1.0) && (rgl_config._220_4_ == 0)) && (((byte)param_2[0xc] & 8) == 0)) {
    fVar6 = (float)rglSound::get_frequency
                             (*(rglSound **)
                               (*(long *)(this + 0x50) + (long)*(int *)(param_2 + 8) * 8));
    FMOD::Channel::setFrequency(fVar6 * fVar5);
  }
  FMOD::Channel::setPriority(uVar3);
  FMOD::Channel::setUserData(param_1);
  FMOD::Channel::setCallback
            ((_func_FMOD_RESULT_FMOD_CHANNEL_ptr_FMOD_CHANNEL_CALLBACKTYPE_void_ptr_void_ptr *)
             param_1);
  FMOD::Channel::setPaused(SUB81(param_1,0));
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

