// rglWindow_manager::play_click_sound()  Linux 0xdcf4f0

/* rglWindow_manager::play_click_sound() */

void __thiscall rglWindow_manager::play_click_sound(rglWindow_manager *this)

{
  rglSound *this_00;
  long in_FS_OFFSET;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_30 = *(undefined4 *)(this + 0x4e9c);
  local_38 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_18 = 0x3f800000;
  local_14 = 0;
  this_00 = (rglSound *)
            rglSound_manager::get_sound
                      ((rglSound_manager *)rgl_sound_manager,(int *)(this + 0x4e9c));
  rglSound::play_sound(this_00,(rglSound_properties *)&local_38);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

