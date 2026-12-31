// Server_network::process_start_stop_using_item_event(int const&, int const&, int const&)  Linux 0xea1180

/* Server_network::process_start_stop_using_item_event(int const&, int const&, int const&) */

void __thiscall
Server_network::process_start_stop_using_item_event
          (Server_network *this,int *param_1,int *param_2,int *param_3)

{
  float __x;
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  Agent *this_00;
  float *pfVar8;
  long lVar9;
  long in_FS_OFFSET;
  float fVar10;
  int local_26c;
  MPL_event local_268 [552];
  long local_40;
  
  uVar5 = *param_2;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (((((-1 < (int)uVar5) && ((int)uVar5 < *(int *)(cur_mission + 0xd994))) &&
       (lVar9 = (ulong)(uVar5 & 0xf) * 0x2b8 +
                *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)(uVar5 >> 4) * 8),
       *(int *)(lVar9 + 8) != 0)) &&
      ((uVar6 = *param_1, -1 < (int)uVar6 && ((int)uVar6 < *(int *)(cur_mission + 0xc))))) &&
     (this_00 = (Agent *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar6 >> 4) * 8)),
     *(int *)(this_00 + 8) != 0)) {
    lVar4 = (long)*(int *)(lVar9 + 0x1b8) * 0x118 + mob_kinds;
    iVar3 = *(int *)(lVar4 + 0x100);
    if (0 < iVar3) {
      pfVar8 = *(float **)(lVar4 + 0x108);
      pfVar7 = pfVar8 + ((ulong)(iVar3 - 1) * 3 + 3) * 0x10;
      do {
        __x = *pfVar8;
        fVar10 = floorf(__x);
        iVar3 = (int)fVar10;
        if (0.5 < __x - fVar10) {
          iVar3 = (int)fVar10 + 1;
        }
        if (iVar3 == -0x2c) {
          if ((*(int *)(this_00 + 0x34) == 1) && (*(int *)(this_00 + 0x2c) == 0)) {
            if (*param_3 == 0) {
              if ((0.0 <= (float)((&rgl_cur_msec)[*(int *)(lVar9 + 0x1a0)] -
                                 *(long *)(lVar9 + 0x1a8)) / 100000.0) &&
                 (cVar2 = Agent::can_use_item(this_00,uVar5), cVar2 != '\0')) {
                uVar5 = *(uint *)(cur_mission + 8);
                if ((int)uVar5 < 1) goto LAB_00ea1370;
                uVar6 = 0;
                if (*(int *)(**(long **)(cur_mission + 0x28) + 8) != 0) goto LAB_00ea14e0;
                goto LAB_00ea1568;
              }
            }
            else {
              local_26c = -1;
              *(undefined8 *)(this_00 + 0x1c8) = (&rgl_cur_msec)[*(int *)(this_00 + 0x1c0)];
              Agent::set_currently_being_used_item_id(this_00,&local_26c);
            }
          }
          break;
        }
        pfVar8 = pfVar8 + 0x30;
      } while (pfVar8 != pfVar7);
    }
  }
  goto LAB_00ea11c8;
  while (*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 + (*(long **)(cur_mission + 0x28))[uVar6 >> 4] + 8)
         == 0) {
LAB_00ea1568:
    uVar6 = uVar6 + 1;
    if (uVar6 == uVar5) goto LAB_00ea1370;
  }
LAB_00ea14e0:
  bVar1 = false;
  while ((int)uVar6 < (int)uVar5) {
    iVar3 = Agent::get_currently_being_used_item_id
                      ((Agent *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar6 >> 4) * 8)))
    ;
    uVar5 = *(uint *)(cur_mission + 8);
    if (iVar3 == *param_2) {
      bVar1 = true;
    }
    uVar6 = uVar6 + 1;
    if ((int)uVar6 < (int)uVar5) {
      while (*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8) == 0)
      {
        uVar6 = uVar6 + 1;
        if (uVar6 == uVar5) goto LAB_00ea1553;
      }
    }
  }
LAB_00ea1553:
  if (!bVar1) {
LAB_00ea1370:
    *(long *)(this_00 + 0x1c8) =
         (&rgl_cur_msec)[*(int *)(this_00 + 0x1c0)] -
         (long)(int)(-((float)((*(ulong *)((long)*(int *)((ulong)(*param_2 & 0xf) * 0x2b8 +
                                                          *(long *)(*(long *)(cur_mission + 0xd9b0)
                                                                   + (ulong)((uint)*param_2 >> 4) *
                                                                     8) + 0x1b8) * 0x118 + mob_kinds
                                          + 0x98) & 0xff0000000) >> 0x1c) /
                      *(float *)(this_00 + 0x91fc)) * 100000.0);
    Agent::set_currently_being_used_item_id(this_00,param_2);
    if (*(int *)(cur_mission + 0xd0) == *param_1) {
      if (*(char *)(cur_game + 0x768) != '\0') {
        FUN_00e9e7f0(param_2);
      }
    }
    else if (basic_game._32304_4_ != 0) {
      MPL_event::MPL_event(local_268);
      Network_manager::get_item_use_approve_event
                ((Network_manager *)&network_manager,local_268,param_2);
      Network_player::add_event_to_send
                ((Network_player *)
                 (&DAT_03117f78 +
                 (long)*(int *)((ulong)(*param_1 & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) +
                                         (ulong)((uint)*param_1 >> 4) * 8) + 0x3c) * 0x40f2),
                 local_268);
    }
  }
LAB_00ea11c8:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

