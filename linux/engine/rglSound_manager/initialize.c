// rglSound_manager::initialize()  Linux 0xe22c50

/* rglSound_manager::initialize() */

void __thiscall rglSound_manager::initialize(rglSound_manager *this)

{
  char cVar1;
  uint uVar2;
  long in_FS_OFFSET;
  timespec local_28;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (rgl_config._232_4_ == 0) {
    uVar2 = (uint)this;
    cVar1 = init_audio_device(uVar2);
    if (cVar1 == '\0') {
      local_28.tv_sec = 0;
      local_28.tv_nsec = 100000000;
      nanosleep(&local_28,(timespec *)0x0);
      local_28.tv_sec = 0;
      local_28.tv_nsec = 100000000;
      nanosleep(&local_28,(timespec *)0x0);
      cVar1 = init_audio_device(uVar2);
      if (cVar1 == '\0') {
        local_28.tv_sec = 0;
        local_28.tv_nsec = 1000000000;
        nanosleep(&local_28,(timespec *)0x0);
        rgl_warning("Audio system was not initialized correctly. Error Code: %d");
        local_28.tv_sec = 0;
        local_28.tv_nsec = 10000000;
        nanosleep(&local_28,(timespec *)0x0);
        init_audio_device(uVar2);
      }
    }
    FMOD::System::set3DSettings(*(void **)(this + 0x1018),1.0,1.0,1.0);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

