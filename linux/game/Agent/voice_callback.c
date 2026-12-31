// Agent::voice_callback(FMOD_CHANNEL*, FMOD_CHANNEL_CALLBACKTYPE, void*, void*)  Linux 0x10a4320

/* Agent::voice_callback(FMOD_CHANNEL*, FMOD_CHANNEL_CALLBACKTYPE, void*, void*) */

undefined8 Agent::voice_callback(void **param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long in_FS_OFFSET;
  int local_2c;
  ulong local_28;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  FMOD::Channel::getUserData(param_1);
  if (((cur_mission != 0) && (uVar2 = (uint)local_28, -1 < (int)uVar2)) &&
     ((int)uVar2 < *(int *)(cur_mission + 0xc))) {
    lVar3 = (ulong)(uVar2 & 0xf) * 0x94c0 +
            *(long *)(*(long *)(cur_mission + 0x28) + (local_28 >> 4 & 0xfffffff) * 8);
    if (*(int *)(lVar3 + 8) != 0) {
      FMOD::Channel::getIndex((int *)param_1);
      if ((*(int *)(lVar3 + 0x93a0) == local_2c) && (param_2 == 0)) {
        *(undefined4 *)(lVar3 + 0x93a0) = 0xffffffff;
      }
      if ((*(int *)(lVar3 + 0x93a4) == local_2c) && (param_2 == 0)) {
        *(undefined4 *)(lVar3 + 0x93a4) = 0xffffffff;
      }
    }
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

