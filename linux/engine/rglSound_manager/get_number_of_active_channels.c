// rglSound_manager::get_number_of_active_channels()  Linux 0xe22db0

/* rglSound_manager::get_number_of_active_channels() */

undefined4 __thiscall rglSound_manager::get_number_of_active_channels(rglSound_manager *this)

{
  long lVar1;
  long in_FS_OFFSET;
  undefined4 local_14;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  FMOD::System::getChannelsPlaying(*(int **)(this + 0x1018));
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_14;
}

