// rglSound_manager::sound_get_length(int const&)  Linux 0xe24070

/* rglSound_manager::sound_get_length(int const&) */

uint __thiscall rglSound_manager::sound_get_length(rglSound_manager *this,int *param_1)

{
  long in_FS_OFFSET;
  uint local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  FMOD::Sound::getLength(*(void **)(*(long *)(this + 0x1020) + (long)*param_1 * 8),&local_14,2);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_14;
}

