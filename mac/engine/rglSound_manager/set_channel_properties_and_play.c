// rglSound_manager::set_channel_properties_and_play(FMOD::Channel*, rglSound_properties const&)  macOS 0x100aad51c

void FUN_100aad51c(void *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  FMOD::Channel::setMode
            (param_1,(~(*(uint *)((long)param_2 + 0xc) * 8) & 8) + 9 +
                     (*(uint *)((long)param_2 + 0xc) >> 1 & 1));
  if ((*(byte *)((long)param_2 + 0xc) & 1) == 0) {
    local_28 = *(undefined4 *)(param_2 + 2);
    local_24 = *(undefined4 *)((long)param_2 + 0x14);
    local_20 = *(undefined4 *)(param_2 + 3);
    FMOD::Channel::set3DAttributes(param_1,(FMOD_VECTOR *)&local_28,(FMOD_VECTOR *)0x0);
  }
  uVar2 = *(uint *)(*(long *)(DAT_101845760 + (long)*(int *)(param_2 + 1) * 8) + 4) >> 8 & 0xf;
  if (uVar2 == 0) {
    fVar3 = 0.6666667;
  }
  else {
    fVar3 = (float)uVar2 * 0.06666667;
  }
  FMOD::Channel::setVolume(param_1,DAT_101465154 * fVar3);
  if ((*(byte *)((long)param_2 + 0xc) & 4) != 0) {
    iVar1 = *(int *)(*(long *)(DAT_101845760 + (long)*(int *)(param_2 + 1) * 8) + 0xac);
    uVar2 = 0;
    if (1 < iVar1) {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      uVar2 = (uint)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)iVar1);
    }
    FMOD::Channel::setPosition(param_1,uVar2,2);
  }
  fVar3 = *(float *)(param_2 + 4);
  if ((((fVar3 != 1.0) || (NAN(fVar3))) && (DAT_10146521c == 0)) &&
     ((*(byte *)((long)param_2 + 0xc) & 8) == 0)) {
    FMOD::Channel::setFrequency
              (param_1,fVar3 * *(float *)(*(long *)(DAT_101845760 + (long)*(int *)(param_2 + 1) * 8)
                                         + 0xa8));
  }
  FMOD::Channel::setPriority(param_1,*(int *)((long)param_2 + 0x24));
  FMOD::Channel::setUserData(param_1,(void *)*param_2);
  FMOD::Channel::setCallback(param_1,FUN_100aad67e);
  FMOD::Channel::setPaused(param_1,false);
  return;
}

