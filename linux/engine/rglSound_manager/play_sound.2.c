// rglSound_manager::play_sound(int, rglSound_properties const&)  Linux 0xe243a0

/* rglSound_manager::play_sound(int, rglSound_properties const&) */

void __thiscall
rglSound_manager::play_sound(rglSound_manager *this,int param_1,rglSound_properties *param_2)

{
  long in_FS_OFFSET;
  int local_2c;
  Channel *local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  FMOD::System::playSound
            (*(undefined8 *)(this + 0x1018),0xffffffff,
             *(undefined8 *)(*(long *)(this + 0x1020) + (long)param_1 * 8),1,&local_28);
  local_2c = -1;
  if (local_28 == (Channel *)0x0) {
    if (*(undefined4 **)param_2 != (undefined4 *)0x0) {
      **(undefined4 **)param_2 = 0xffffffff;
    }
  }
  else {
    FMOD::Channel::getIndex(local_28,&local_2c);
    if (*(int **)param_2 != (int *)0x0) {
      **(int **)param_2 = local_2c;
    }
    set_channel_properties_and_play(this,local_28,param_2);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

