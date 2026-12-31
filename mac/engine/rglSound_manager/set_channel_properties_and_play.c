// rglSound_manager::set_channel_properties_and_play(FMOD::Channel*, rglSound_properties const&)  macOS 0x100aad51c

void FUN_100aad51c(FMOD_VECTOR *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar3 = (uint)param_1;
  FMOD::Channel::setMode(uVar3);
  if ((*(byte *)(param_2 + 0xc) & 1) == 0) {
    local_28 = *(undefined4 *)(param_2 + 0x10);
    local_24 = *(undefined4 *)(param_2 + 0x14);
    local_20 = *(undefined4 *)(param_2 + 0x18);
    FMOD::Channel::set3DAttributes(param_1,(FMOD_VECTOR *)&local_28);
  }
  uVar2 = *(uint *)(*(long *)(DAT_101845760 + (long)*(int *)(param_2 + 8) * 8) + 4) >> 8 & 0xf;
  if (uVar2 == 0) {
    fVar4 = 0.6666667;
  }
  else {
    fVar4 = (float)uVar2 * 0.06666667;
  }
  FMOD::Channel::setVolume(DAT_101465154 * fVar4);
  if ((*(byte *)(param_2 + 0xc) & 4) != 0) {
    iVar1 = *(int *)(*(long *)(DAT_101845760 + (long)*(int *)(param_2 + 8) * 8) + 0xac);
    uVar2 = 0;
    if (1 < iVar1) {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      uVar2 = (uint)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)iVar1);
    }
    FMOD::Channel::setPosition(uVar3,uVar2);
  }
  fVar4 = *(float *)(param_2 + 0x20);
  if ((((fVar4 != 1.0) || (NAN(fVar4))) && (DAT_10146521c == 0)) &&
     ((*(byte *)(param_2 + 0xc) & 8) == 0)) {
    FMOD::Channel::setFrequency
              (fVar4 * *(float *)(*(long *)(DAT_101845760 + (long)*(int *)(param_2 + 8) * 8) + 0xa8)
              );
  }
  FMOD::Channel::setPriority(uVar3);
  FMOD::Channel::setUserData(param_1);
  FMOD::Channel::setCallback
            ((_func_FMOD_RESULT_FMOD_CHANNEL_ptr_FMOD_CHANNEL_CALLBACKTYPE_void_ptr_void_ptr *)
             param_1);
  FMOD::Channel::setPaused(SUB81(param_1,0));
  return;
}

