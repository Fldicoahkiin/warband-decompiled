// Agent::set_next_action_0_client(int const&)  Linux 0x109dd70

/* Agent::set_next_action_0_client(int const&) */

void __thiscall Agent::set_next_action_0_client(Agent *this,int *param_1)

{
  long in_FS_OFFSET;
  int local_14;
  long local_10;
  
  local_14 = 0;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  set_next_action_client(this,&local_14,param_1);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

