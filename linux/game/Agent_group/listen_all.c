// Agent_group::listen_all(int const&, bool const&)  Linux 0x109f1a0

/* Agent_group::listen_all(int const&, bool const&) */

void __thiscall Agent_group::listen_all(Agent_group *this,int *param_1,bool *param_2)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long in_FS_OFFSET;
  int local_28;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (basic_game._32304_4_ == 0) {
    local_24 = 0;
    do {
      while (cVar1 = Agent_group_class::is_new_leader_better
                               ((Agent_group_class *)((long)local_24 * 0x10c0 + *(long *)(this + 8))
                                ,param_1), cVar1 != '\0') {
        set_class_leader_agent_id(this,&local_24,param_1);
        local_24 = local_24 + 1;
        if (8 < local_24) goto LAB_0109f22a;
      }
      local_24 = local_24 + 1;
    } while (local_24 < 9);
LAB_0109f22a:
    if (*param_2 == false) {
      lVar4 = *(long *)(this + 0x10);
      lVar3 = *(long *)(this + 8);
      local_28 = 9;
      uVar2 = 9;
      if (9 < (ulong)((lVar4 - lVar3 >> 6) * -0xf4898d5f85bb395)) {
        do {
          if (*(int *)(lVar3 + uVar2 * 0x10c0) == *param_1) {
            local_24 = -1;
            set_class_leader_agent_id(this,&local_28,&local_24);
            lVar3 = *(long *)(this + 8);
            lVar4 = *(long *)(this + 0x10);
          }
          local_28 = local_28 + 1;
          uVar2 = (ulong)local_28;
        } while (uVar2 < (ulong)((lVar4 - lVar3 >> 6) * -0xf4898d5f85bb395));
      }
    }
  }
  else {
    local_24 = 0;
    do {
      while (cVar1 = Agent_group_class::is_new_leader_better
                               ((Agent_group_class *)((long)local_24 * 0x10c0 + *(long *)(this + 8))
                                ,param_1), cVar1 != '\0') {
        set_class_leader_agent_id(this,&local_24,param_1);
        local_24 = local_24 + 1;
        if (2 < local_24) goto LAB_0109f328;
      }
      local_24 = local_24 + 1;
    } while (local_24 < 3);
  }
LAB_0109f328:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

