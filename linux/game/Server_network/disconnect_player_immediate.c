// Server_network::disconnect_player_immediate(int const&)  Linux 0xea0c70

/* Server_network::disconnect_player_immediate(int const&) */

void __thiscall Server_network::disconnect_player_immediate(Server_network *this,int *param_1)

{
  undefined8 uVar1;
  char cVar2;
  float fVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  float *pfVar8;
  Network_player *pNVar9;
  Network_player *pNVar10;
  int iVar11;
  long lVar12;
  long in_FS_OFFSET;
  float fVar13;
  int local_270;
  int local_26c;
  MPL_event local_268 [552];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar4 = (long)*param_1;
  lVar7 = lVar4 * 0x103c8;
  pNVar9 = (Network_player *)(&DAT_03117f78 + lVar4 * 0x40f2);
  if ((&DAT_03117f78)[lVar4 * 0x40f2] == 2) {
    if (cur_mission != 0) {
      lVar6 = (long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates;
      basic_game._1984_8_ = lVar4;
      if (0 < *(int *)(lVar6 + 0x1f0)) {
        lVar12 = 0;
        iVar11 = 0;
        do {
          pfVar8 = (float *)(lVar12 + *(long *)(lVar6 + 0x1f8));
          fVar3 = pfVar8[3];
          if (fVar3 == 2.8026e-45) {
            if (pfVar8[2] <=
                (float)((&rgl_cur_msec)[(int)pfVar8[0x60]] - *(long *)(pfVar8 + 0x62)) / 100000.0) {
              pfVar8[3] = 0.0;
              *(undefined8 *)(pfVar8 + 0x5a) = (&rgl_cur_msec)[(int)pfVar8[0x58]];
              goto LAB_00ea0df2;
            }
          }
          else if (fVar3 == 0.0) {
LAB_00ea0df2:
            fVar3 = *pfVar8;
            if (fVar3 <= -0.1) {
              fVar13 = floorf(fVar3);
              iVar5 = (int)fVar13 + 1;
              if (fVar3 - fVar13 <= 0.5) {
                iVar5 = (int)fVar13;
              }
              if (iVar5 == -0x1d) {
                cVar2 = Statement_block::run((Statement_block *)(pfVar8 + 4),-0x1d);
                if (cVar2 == '\0') {
                  fVar3 = pfVar8[3];
                  goto LAB_00ea0d58;
                }
                uVar1 = (&rgl_cur_msec)[(int)pfVar8[0x60]];
                pfVar8[3] = 2.8026e-45;
                *(undefined8 *)(pfVar8 + 0x62) = uVar1;
                Statement_block::run((Statement_block *)(pfVar8 + 0x2e),-0x1d);
              }
            }
          }
          else {
LAB_00ea0d58:
            if (fVar3 == 1.4013e-45) {
              if (pfVar8[1] <=
                  (float)((&rgl_cur_msec)[(int)pfVar8[0x5c]] - *(long *)(pfVar8 + 0x5e)) / 100000.0)
              {
                uVar1 = (&rgl_cur_msec)[(int)pfVar8[0x60]];
                pfVar8[3] = 2.8026e-45;
                *(undefined8 *)(pfVar8 + 0x62) = uVar1;
                Statement_block::run((Statement_block *)(pfVar8 + 0x2e),-0x1d);
              }
            }
          }
          iVar11 = iVar11 + 1;
          lVar12 = lVar12 + 400;
        } while (iVar11 < *(int *)(lVar6 + 0x1f0));
      }
    }
    force_kill_player_agent((Server_network *)&DAT_044de8b0,pNVar9);
    (&DAT_031272fc)[lVar4 * 0x40f2] = 0xffffffff;
    (&DAT_03127300)[lVar4 * 0x103c8] = 0;
    Network_player::reset(pNVar9);
    *(long *)(&DAT_03117f88 + lVar7) = (&rgl_cur_msec)[*(int *)(&DAT_03117f80 + lVar7)] + 18000000;
    MPL_event::MPL_event(local_268);
    Network_manager::get_player_quit_event((Network_manager *)&network_manager,local_268,param_1);
    pNVar9 = (Network_player *)&DAT_03128340;
    do {
      pNVar10 = pNVar9 + 0x103c8;
      Network_player::add_event_to_send(pNVar9,local_268);
      pNVar9 = pNVar10;
    } while (pNVar10 != (Network_player *)&DAT_040f30c8);
    local_270 = 1;
    local_26c = *param_1 * 2;
    reset_table_data_to_default((Server_network *)&DAT_044de8b0,&local_270,&local_26c);
    local_270 = 1;
    local_26c = *param_1 * 2 + 1;
    reset_table_data_to_default((Server_network *)&DAT_044de8b0,&local_270,&local_26c);
  }
  else {
    Network_player::reset(pNVar9);
    *(long *)(&DAT_03117f88 + lVar7) = (&rgl_cur_msec)[*(int *)(&DAT_03117f80 + lVar7)] + 5000000;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

