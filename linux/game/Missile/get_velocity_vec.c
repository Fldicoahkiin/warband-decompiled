// Missile::get_velocity_vec() const  Linux 0xeaf180

/* Missile::get_velocity_vec() const */

undefined1  [16] __thiscall Missile::get_velocity_vec(Missile *this)

{
  Missile *pMVar1;
  Missile *pMVar2;
  long in_FS_OFFSET;
  undefined1 auVar3 [16];
  
  pMVar1 = this + ((long)*(int *)(this + 0x14) + 0xe) * 0x10;
  pMVar2 = this + ((long)*(int *)(this + 0x18) + 0xe) * 0x10;
  auVar3._8_4_ = (*(float *)(pMVar2 + 8) - *(float *)(pMVar1 + 8)) * 50.0;
  auVar3._4_4_ = (*(float *)(pMVar2 + 4) - *(float *)(pMVar1 + 4)) * 50.0;
  auVar3._0_4_ = (*(float *)pMVar2 - *(float *)pMVar1) * 50.0;
  if (*(long *)(in_FS_OFFSET + 0x28) != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar3._12_4_ = 0;
  return auVar3;
}

