// Agent_group::listen_none(int const&)  Linux 0x107f3d0

/* Agent_group::listen_none(int const&) */

void __thiscall Agent_group::listen_none(Agent_group *this,int *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long in_FS_OFFSET;
  int local_28 [2];
  long local_20;
  
  lVar3 = *(long *)(this + 0x10);
  lVar2 = *(long *)(this + 8);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = 0;
  local_28[0] = 0;
  if ((lVar3 - lVar2 >> 6) * -0xf4898d5f85bb395 != 0) {
    do {
      if (*param_1 == *(int *)(lVar2 + uVar1 * 0x10c0)) {
        local_28[1] = 0xffffffff;
        set_class_leader_agent_id(this,local_28,local_28 + 1);
        lVar2 = *(long *)(this + 8);
        lVar3 = *(long *)(this + 0x10);
      }
      local_28[0] = local_28[0] + 1;
      uVar1 = (ulong)local_28[0];
    } while (uVar1 < (ulong)((lVar3 - lVar2 >> 6) * -0xf4898d5f85bb395));
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

