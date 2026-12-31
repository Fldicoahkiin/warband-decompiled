// Agent_group::filter_class(int const&, int const&, bool const&)  Linux 0x109f350

/* Agent_group::filter_class(int const&, int const&, bool const&) */

void __thiscall Agent_group::filter_class(Agent_group *this,int *param_1,int *param_2,bool *param_3)

{
  uint uVar1;
  char cVar2;
  long in_FS_OFFSET;
  bool local_21;
  long local_20;
  
  uVar1 = *param_2;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (uVar1 < 9) {
    if (*param_3 == false) {
      listen_none(this,param_1);
      uVar1 = *param_2;
    }
    cVar2 = Agent_group_class::is_new_leader_better
                      ((Agent_group_class *)((long)(int)uVar1 * 0x10c0 + *(long *)(this + 8)),
                       param_1);
    if (cVar2 != '\0') {
      set_class_leader_agent_id(this,param_2,param_1);
    }
  }
  else if ((int)uVar1 < 0) {
    listen_none(this,param_1);
  }
  else {
    local_21 = false;
    listen_all(this,param_1,&local_21);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

