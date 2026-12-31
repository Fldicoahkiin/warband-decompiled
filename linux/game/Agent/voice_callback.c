// Agent::voice_callback(FMOD_CHANNEL*, FMOD_CHANNEL_CALLBACKTYPE, void*, void*)  Linux 0x10a4320

/* Agent::voice_callback(FMOD_CHANNEL*, FMOD_CHANNEL_CALLBACKTYPE, void*, void*) */

undefined8 Agent::voice_callback(void *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  long in_FS_OFFSET;
  int local_2c;
  void *local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  FMOD::Channel::getUserData(param_1,&local_28);
  if (((cur_mission != 0) && (uVar1 = (uint)local_28, -1 < (int)uVar1)) &&
     ((int)uVar1 < *(int *)(cur_mission + 0xc))) {
    lVar2 = (ulong)(uVar1 & 0xf) * 0x94c0 +
            *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)local_28 >> 4 & 0xfffffff) * 8);
    if (*(int *)(lVar2 + 8) != 0) {
      FMOD::Channel::getIndex(param_1,&local_2c);
      if ((*(int *)(lVar2 + 0x93a0) == local_2c) && (param_2 == 0)) {
        *(undefined4 *)(lVar2 + 0x93a0) = 0xffffffff;
      }
      if ((*(int *)(lVar2 + 0x93a4) == local_2c) && (param_2 == 0)) {
        *(undefined4 *)(lVar2 + 0x93a4) = 0xffffffff;
      }
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

