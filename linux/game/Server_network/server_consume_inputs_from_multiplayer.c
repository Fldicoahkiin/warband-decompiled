// Server_network::server_consume_inputs_from_multiplayer()  Linux 0xea9530

/* Server_network::server_consume_inputs_from_multiplayer() */

void __thiscall Server_network::server_consume_inputs_from_multiplayer(Server_network *this)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  Agent *this_00;
  long lVar6;
  Network_buffer *pNVar7;
  int iVar8;
  long lVar9;
  long in_FS_OFFSET;
  double dVar10;
  int local_70;
  float local_6c;
  float local_68 [5];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (DAT_044de890 != 0) {
    rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
    lVar9 = DAT_044de890;
    iVar8 = 0;
    local_6c = (float)CONCAT31(local_6c._1_3_,1);
                    /* try { // try from 00ea958d to 00ea98c3 has its CatchHandler @ 00ea9909 */
    while ((iVar3 = mbnet_protocol_receive_incoming_commands(lVar9,&local_6c), iVar8 < 1000 &&
           (0 < iVar3))) {
      iVar8 = iVar8 + 1;
    }
    dVar10 = (double)DXUtil_Timer(5);
    local_70 = 1;
    do {
      lVar9 = (long)local_70;
      if ((&DAT_03117f78)[lVar9 * 0x40f2] != 0) {
        if ((&DAT_03117f78)[lVar9 * 0x40f2] == 2) {
          if (dVar10 - 20.0 < *(double *)(&DAT_03127448 + lVar9 * 0x103c8) ||
              dVar10 - 20.0 == *(double *)(&DAT_03127448 + lVar9 * 0x103c8)) {
            cVar2 = (&DAT_03117f98)[lVar9 * 0x103c8];
            goto joined_r0x00ea95e0;
          }
        }
        else if (dVar10 - 3.0 < *(double *)(&DAT_03127448 + lVar9 * 0x103c8) ||
                 dVar10 - 3.0 == *(double *)(&DAT_03127448 + lVar9 * 0x103c8)) {
          cVar2 = (&DAT_03117f98)[lVar9 * 0x103c8];
joined_r0x00ea95e0:
          if ((cVar2 == '\0') ||
             ((lVar6 = lVar9 * 0x103c8,
              dVar10 - 1.0 < *(double *)(&DAT_03127448 + lVar6) ||
              dVar10 - 1.0 == *(double *)(&DAT_03127448 + lVar6) &&
              ((float)((&rgl_cur_msec)[*(int *)(&DAT_03117fa0 + lVar6)] -
                      *(long *)(&DAT_03117fa8 + lVar6)) / 100000.0 < 0.0)))) {
            lVar6 = lVar9 * 0x103c8;
            local_54 = 0;
            local_50 = 0;
            local_4c = 0;
            local_48 = 0;
            local_68[1] = 0.0;
            local_68[2] = 1.0;
            local_68[3] = 0.0;
            local_68[0] = 0.0;
            if (0 < *(int *)(&DAT_03127120 + lVar6)) {
              pNVar7 = (Network_buffer *)(&DAT_0311f880 + lVar6);
              iVar8 = 0;
              do {
                if (1 < *(int *)(pNVar7 + 0x5f8)) {
                  uVar4 = (&DAT_031272fc)[lVar9 * 0x40f2];
                  if (((-1 < (int)uVar4) && ((int)uVar4 < *(int *)(cur_mission + 0xc))) &&
                     (lVar5 = (ulong)(uVar4 & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar4 >> 4) * 8),
                     *(int *)(lVar5 + 8) != 0)) {
                    local_48 = *(uint *)(lVar5 + 0x9494);
                  }
                  receive_client_actions(this,pNVar7,(Control_rec *)local_68,&local_70);
                  uVar4 = (&DAT_031272fc)[lVar9 * 0x40f2];
                  if (((-1 < (int)uVar4) && ((int)uVar4 < *(int *)(cur_mission + 0xc))) &&
                     ((this_00 = (Agent *)((ulong)(uVar4 & 0xf) * 0x94c0 +
                                          *(long *)(*(long *)(cur_mission + 0x28) +
                                                   (ulong)(uVar4 >> 4) * 8)),
                      *(int *)(this_00 + 8) != 0 && (*(int *)(this_00 + 0x2c) == 0)))) {
                    local_6c = local_68[3];
                    Agent::set_look_dir_z_server(this_00,&local_6c);
                    local_6c = local_68[0];
                    Agent::set_look_dirf_server(this_00,&local_6c);
                    if ((local_48 & 0x1e00) != 0) {
                      iVar3 = Agent::get_weapon_item(this_00,0);
                      lVar5 = item_kinds;
                      if (-1 < iVar3) {
                        iVar3 = Agent::get_weapon_item(this_00,0);
                        bVar1 = *(byte *)(lVar5 + 0xcb0 + (long)iVar3 * 0xd28);
                        if ((bVar1 - 8 < 3) || (bVar1 - 0x10 < 2)) goto LAB_00ea9804;
                      }
                      local_6c = (float)Agent::attack_control_to_attack_dir(this_00,local_48);
                      local_48 = local_48 & 0xffffe1ff;
                      cVar2 = Agent::check_attack_dir_validity(this_00,0,(int)local_6c);
                      if (cVar2 != '\0') {
                        uVar4 = Agent::attack_dir_to_movement_flag(this_00,(int *)&local_6c);
                        local_48 = uVar4 | local_48;
                      }
                    }
LAB_00ea9804:
                    *(uint *)(this_00 + 0x9494) = local_48;
                    *(undefined4 *)(this_00 + 0x9490) = local_4c;
                  }
                }
                iVar8 = iVar8 + 1;
                pNVar7 = pNVar7 + 0x608;
              } while (iVar8 < *(int *)(&DAT_03127120 + lVar6));
            }
            *(undefined4 *)(&DAT_03127120 + lVar9 * 0x103c8) = 0;
            goto LAB_00ea963d;
          }
        }
        disconnect_player_immediate(this,&local_70);
      }
LAB_00ea963d:
      local_70 = local_70 + 1;
    } while (local_70 < 0xfa);
    DAT_040f33e4 = 1;
    rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

