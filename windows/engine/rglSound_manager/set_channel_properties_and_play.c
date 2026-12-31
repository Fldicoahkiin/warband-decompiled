// rglSound_manager::set_channel_properties_and_play(FMOD::Channel*, rglSound_properties const&)  Windows 0x4517a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004517a0(void *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  FMOD_VECTOR aFStack_a [10];
  
  FMOD::Channel::setMode
            (param_1,(uint)((param_2[2] & 1) == 0) * 8 + 8 | ((param_2[2] & 2) != 0) + 1);
  if ((*(byte *)(param_2 + 2) & 1) == 0) {
    FMOD::Channel::set3DAttributes(param_1,aFStack_a + -6,(FMOD_VECTOR *)0x0);
  }
  fVar3 = (float10)FUN_00450580();
  FMOD::Channel::setVolume(param_1,(float)(fVar3 * (float10)_DAT_008618f4));
  if ((*(byte *)(param_2 + 2) & 4) != 0) {
    iVar1 = FUN_00450560();
    if (iVar1 < 2) {
      uVar2 = 0;
    }
    else {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      uVar2 = (uint)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)iVar1);
    }
    FMOD::Channel::setPosition(param_1,uVar2,2);
  }
  if ((((float)param_2[7] != 1.0) && (DAT_008619bc == 0)) && ((*(byte *)(param_2 + 2) & 8) == 0)) {
    fVar3 = (float10)FUN_00450570();
    FMOD::Channel::setFrequency(param_1,(float)(fVar3 * (float10)(float)param_2[7]));
  }
  FMOD::Channel::setPriority(param_1,param_2[8]);
  FMOD::Channel::setUserData(param_1,(void *)*param_2);
  FMOD::Channel::setCallback(param_1,FUN_00451120);
  FMOD::Channel::setPaused(param_1,false);
  return;
}

