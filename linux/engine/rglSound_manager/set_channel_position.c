// rglSound_manager::set_channel_position(int const&, rglVec3 const&)  Linux 0xe23170

/* rglSound_manager::set_channel_position(int const&, rglVec3 const&) */

void __thiscall
rglSound_manager::set_channel_position(rglSound_manager *this,int *param_1,rglVec3 *param_2)

{
  long in_FS_OFFSET;
  Channel *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  long local_10;
  
  local_28 = *(undefined4 *)param_2;
  local_24 = *(undefined4 *)(param_2 + 4);
  local_20 = *(undefined4 *)(param_2 + 8);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  FMOD::System::getChannel(*(void **)(this + 0x1018),*param_1,&local_30);
  FMOD::Channel::set3DAttributes(local_30,(FMOD_VECTOR *)&local_28,(FMOD_VECTOR *)0x0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

