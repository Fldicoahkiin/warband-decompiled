// rglSound_manager::set_channel_properties_and_play(FMOD::Channel*, rglSound_properties const&)  Windows 0x4517a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004517a0(FMOD_VECTOR *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  float fVar4;
  FMOD_VECTOR *pFVar5;
  FMOD_VECTOR aFStack_a [10];
  
  uVar2 = (uint)((*(uint *)(param_2 + 8) & 1) == 0) * 8 + 8 |
          ((*(uint *)(param_2 + 8) & 2) != 0) + 1;
  pFVar5 = param_1;
  FMOD::Channel::setMode((uint)param_1);
  if ((*(byte *)(param_2 + 8) & 1) == 0) {
    pFVar5 = (FMOD_VECTOR *)0x0;
    FMOD::Channel::set3DAttributes(param_1,aFStack_a + -6);
  }
  fVar3 = (float10)FUN_00450580(pFVar5,uVar2);
  fVar4 = (float)(fVar3 * (float10)_DAT_008618f4);
  pFVar5 = param_1;
  FMOD::Channel::setVolume((float)param_1);
  if ((*(byte *)(param_2 + 8) & 4) != 0) {
    iVar1 = FUN_00450560(fVar4);
    if (iVar1 < 2) {
      uVar2 = 0;
    }
    else {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      uVar2 = (uint)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)iVar1);
    }
    pFVar5 = (FMOD_VECTOR *)0x2;
    FMOD::Channel::setPosition((uint)param_1,uVar2);
  }
  if (((*(float *)(param_2 + 0x1c) != 1.0) && (DAT_008619bc == 0)) &&
     ((*(byte *)(param_2 + 8) & 8) == 0)) {
    FUN_00450570(pFVar5);
    FMOD::Channel::setFrequency((float)param_1);
  }
  FMOD::Channel::setPriority((int)param_1);
  FMOD::Channel::setUserData(param_1);
  FMOD::Channel::setCallback
            ((_func_FMOD_RESULT_FMOD_CHANNEL_ptr_FMOD_CHANNEL_CALLBACKTYPE_void_ptr_void_ptr *)
             param_1);
  FMOD::Channel::setPaused(SUB41(param_1,0));
  return;
}

