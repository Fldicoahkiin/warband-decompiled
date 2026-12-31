// rglSound_manager::play_sound(int, rglSound_properties const&)  Windows 0x4518f0

void FUN_004518f0(int param_1,int *param_2)

{
  int in_ECX;
  int local_4;
  
  local_4 = in_ECX;
  FMOD::System::playSound
            (*(undefined4 *)(in_ECX + 0xe58),0xffffffff,
             *(undefined4 *)(*(int *)(in_ECX + 0xe60) + param_1 * 4),1,&local_4);
  param_1 = 0xffffffff;
  if (local_4 == 0) {
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      *(undefined4 *)*param_2 = 0xffffffff;
    }
    return;
  }
  FMOD::Channel::getIndex(local_4,&param_1);
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    *(undefined4 *)*param_2 = param_1;
  }
  FUN_004517a0(local_4,param_2);
  return;
}

