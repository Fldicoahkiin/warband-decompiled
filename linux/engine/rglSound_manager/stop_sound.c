// rglSound_manager::stop_sound(int)  Linux 0xe22d60

/* rglSound_manager::stop_sound(int) */

void __thiscall rglSound_manager::stop_sound(rglSound_manager *this,int param_1)

{
  long lVar1;
  undefined4 in_register_00000034;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  FMOD::System::getChannel
            ((int)*(undefined8 *)(this + 0x1018),(Channel **)CONCAT44(in_register_00000034,param_1))
  ;
  FMOD::Channel::stop();
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

