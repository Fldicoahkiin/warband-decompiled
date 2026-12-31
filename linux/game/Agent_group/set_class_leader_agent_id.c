// Agent_group::set_class_leader_agent_id(int const&, int const&)  Linux 0x107f390

/* Agent_group::set_class_leader_agent_id(int const&, int const&) */

void __thiscall Agent_group::set_class_leader_agent_id(Agent_group *this,int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)((long)*param_1 * 0x10c0 + *(long *)(this + 8));
  if (*param_2 != *piVar1) {
    *piVar1 = *param_2;
    if (*param_2 != -1) {
      piVar1[0x17] = *param_2;
    }
    if ((basic_game._32304_4_ - 2 < 2) && (*(int *)this < 0xfa)) {
      FUN_0107d3e0();
      return;
    }
  }
  return;
}

