// rglSound_manager::get_channel_with_index(int const&)  Linux 0xe23120

/* rglSound_manager::get_channel_with_index(int const&) */

undefined8 __thiscall rglSound_manager::get_channel_with_index(rglSound_manager *this,int *param_1)

{
  long lVar1;
  long in_FS_OFFSET;
  undefined8 local_18;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  FMOD::System::getChannel((int)*(undefined8 *)(this + 0x1018),(Channel **)(ulong)(uint)*param_1);
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_18;
}

