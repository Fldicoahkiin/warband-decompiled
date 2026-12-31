// Agent::make_voice(bool const&, int const&)  Linux 0x1081000

/* Agent::make_voice(bool const&, int const&) */

void __thiscall Agent::make_voice(Agent *this,bool *param_1,int *param_2)

{
  long in_FS_OFFSET;
  int local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(uint *)(this + 0x30) < DAT_0215a6b0) {
    local_14 = *(int *)((ulong)*(uint *)(this + 0x30) * 0x478 + DAT_0215a698 + 0x440 +
                       (long)*param_2 * 4);
    if (-1 < local_14) {
      make_voice_sound(this,param_1,&local_14,false);
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

