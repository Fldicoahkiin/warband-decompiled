// rglSound_manager::get_channel_with_index(int const&)  Linux 0xe23120

/* rglSound_manager::get_channel_with_index(int const&) */

Channel * __thiscall rglSound_manager::get_channel_with_index(rglSound_manager *this,int *param_1)

{
  long in_FS_OFFSET;
  Channel *local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  FMOD::System::getChannel(*(void **)(this + 0x1018),*param_1,&local_18);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_18;
}

