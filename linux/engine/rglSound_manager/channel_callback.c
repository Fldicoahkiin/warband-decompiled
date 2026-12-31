// rglSound_manager::channel_callback(FMOD_CHANNEL*, FMOD_CHANNEL_CALLBACKTYPE, void*, void*)  Linux 0xe22260

/* rglSound_manager::channel_callback(FMOD_CHANNEL*, FMOD_CHANNEL_CALLBACKTYPE, void*, void*) */

undefined8 rglSound_manager::channel_callback(void *param_1,int param_2)

{
  long in_FS_OFFSET;
  undefined4 *local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)rgl_sound_manager,true);
  if (param_2 == 0) {
                    /* try { // try from 00e22294 to 00e22298 has its CatchHandler @ 00e222d5 */
    FMOD::Channel::getUserData(param_1,&local_28);
    if (local_28 != (undefined4 *)0x0) {
      *local_28 = 0xffffffff;
    }
  }
  rglCritical_section::leave((rglCritical_section *)rgl_sound_manager,true);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

