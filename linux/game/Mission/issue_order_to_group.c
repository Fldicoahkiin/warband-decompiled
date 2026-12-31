// Mission::issue_order_to_group(int const&, int const&)  Linux 0xfe90b0

/* Mission::issue_order_to_group(int const&, int const&) */

void __thiscall Mission::issue_order_to_group(Mission *this,int *param_1,int *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  Agent *this_00;
  long in_FS_OFFSET;
  uint local_38;
  int local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = (Agent *)((ulong)(*param_1 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(this + 0x28) + (ulong)((uint)*param_1 >> 4) * 8));
  local_38 = *(uint *)(this_00 + 0x984);
  lVar1 = (long)(int)local_38;
  if (basic_game._32304_4_ == 0) {
    if (7 < local_38) {
      local_38 = 7;
    }
  }
  else {
    if (0xfa < local_38) {
      lVar1 = 0xfa;
    }
    local_38 = (uint)lVar1;
    if (basic_game._32304_4_ == 1) goto LAB_00fe9118;
  }
  Agent::clear_agent_special_classes_with_leader(this_00);
  lVar1 = (long)(int)local_38;
LAB_00fe9118:
  local_34 = 0;
  lVar3 = *(long *)(this + (lVar1 + 0x537) * 0x20 + 0x10);
  uVar2 = 0;
  if ((*(long *)(this + (lVar1 + 0x537) * 0x20 + 0x18) - lVar3 >> 6) * -0xf4898d5f85bb395 != 0) {
    do {
      if (*param_1 == *(int *)(lVar3 + uVar2 * 0x10c0)) {
        issue_order_to_group_class(this,(int *)&local_38,&local_34,param_2);
      }
      local_34 = local_34 + 1;
      uVar2 = (ulong)local_34;
      lVar3 = *(long *)(this + ((long)(int)local_38 + 0x537) * 0x20 + 0x10);
    } while (uVar2 < (ulong)((*(long *)(this + ((long)(int)local_38 + 0x537) * 0x20 + 0x18) - lVar3
                             >> 6) * -0xf4898d5f85bb395));
  }
  if (basic_game._32304_4_ != 1) {
    local_34 = -1;
    display_order_message(this,(int *)&local_38,&local_34,param_1,param_2);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

