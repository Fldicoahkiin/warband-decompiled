// rglSound_manager::get_number_of_active_channels()  Linux 0xe22db0

/* rglSound_manager::get_number_of_active_channels() */

int __thiscall rglSound_manager::get_number_of_active_channels(rglSound_manager *this)

{
  long in_FS_OFFSET;
  int local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  FMOD::System::getChannelsPlaying(*(void **)(this + 0x1018),&local_14);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_14;
}

