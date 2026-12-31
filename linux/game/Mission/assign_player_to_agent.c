// Mission::assign_player_to_agent(int const&, int const&)  Linux 0xfe6e80

/* Mission::assign_player_to_agent(int const&, int const&) */

void __thiscall Mission::assign_player_to_agent(Mission *this,int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long in_FS_OFFSET;
  bool local_249;
  MPL_event local_248 [552];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar6 = *param_1;
  (&DAT_031272fc)[(long)iVar6 * 0x40f2] = *param_2;
  lVar5 = cur_mission;
  (&DAT_03127300)[(long)iVar6 * 0x103c8] = 1;
  lVar5 = *(long *)(lVar5 + 0x28);
  *(int *)((ulong)(*param_2 & 0xf) * 0x94c0 + *(long *)(lVar5 + (ulong)((uint)*param_2 >> 4) * 8) +
          0x3c) = *param_1;
  uVar1 = *param_2;
  if (*param_1 == DAT_03117f10) {
    *(undefined4 *)
     ((ulong)(uVar1 & 0xf) * 0x94c0 + *(long *)(lVar5 + (ulong)(uVar1 >> 4) * 8) + 0x2a8) = 2;
    *(int *)(this + 0xd0) = *param_2;
    lVar4 = cur_game;
    lVar5 = (ulong)(*param_2 & 0xf) * 0x94c0 + *(long *)(lVar5 + (ulong)((uint)*param_2 >> 4) * 8);
    uVar3 = *(undefined8 *)(lVar5 + 0x44);
    uVar2 = *(undefined4 *)(lVar5 + 0x2d0);
    *(undefined8 *)(this + 0xd7f4) = *(undefined8 *)(lVar5 + 0x4c);
    *(undefined8 *)(this + 0xd7ec) = uVar3;
    *(undefined4 *)(lVar4 + 0x74c) = uVar2;
    *(undefined4 *)(this + 0x53bd0) = 0;
    *(undefined4 *)(this + 0x53bd4) = 0;
    *(undefined4 *)(this + 0x59bd8) = 0;
    *(undefined4 *)(this + 0x59bdc) = 0;
    this[0x4c0] = (Mission)0x1;
    reset_first_third_person_view(this);
  }
  else {
    *(undefined4 *)
     ((ulong)(uVar1 & 0xf) * 0x94c0 + *(long *)(lVar5 + (ulong)(uVar1 >> 4) * 8) + 0x2a8) = 0;
  }
  if (basic_game._32304_4_ == 0) {
    lVar5 = *(long *)(cur_mission + 0x28);
    lVar4 = (ulong)(*param_2 & 0xf) * 0x94c0 + *(long *)(lVar5 + (ulong)((uint)*param_2 >> 4) * 8);
    iVar6 = *(int *)(lVar4 + 0x3c);
    if (iVar6 < 0) {
      lVar5 = (long)*(int *)(lVar4 + 0x984);
LAB_00fe6f50:
      if (7 < (uint)lVar5) {
        lVar5 = 7;
      }
    }
    else {
LAB_00fe6f90:
      *(int *)(lVar4 + 0x984) = iVar6;
      uVar1 = *(uint *)((ulong)(*param_2 & 0xf) * 0x94c0 +
                        *(long *)(lVar5 + (ulong)((uint)*param_2 >> 4) * 8) + 0x984);
      lVar5 = (long)(int)uVar1;
      if (basic_game._32304_4_ == 0) goto LAB_00fe6f50;
      if (0xfa < uVar1) {
        lVar5 = 0xfa;
      }
    }
    local_249 = false;
    Agent_group::listen_all((Agent_group *)(this + (lVar5 + 0x537) * 0x20 + 8),param_2,&local_249);
  }
  else {
    if (basic_game._32304_4_ == 1) goto LAB_00fe6ff9;
    lVar5 = *(long *)(cur_mission + 0x28);
    lVar4 = (ulong)(*param_2 & 0xf) * 0x94c0 + *(long *)(lVar5 + (ulong)((uint)*param_2 >> 4) * 8);
    iVar6 = *(int *)(lVar4 + 0x3c);
    if (-1 < iVar6) goto LAB_00fe6f90;
  }
  if (basic_game._32304_4_ - 2 < 2) {
    MPL_event::MPL_event(local_248);
    Network_manager::get_assign_player_to_agent_event
              ((Network_manager *)&network_manager,local_248,param_1,param_2);
    Server_network::broadcast_event_to_players_on_map((Server_network *)&DAT_044de8b0,local_248);
  }
LAB_00fe6ff9:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

