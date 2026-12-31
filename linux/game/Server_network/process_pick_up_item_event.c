// Server_network::process_pick_up_item_event(int const&, int const&)  Linux 0xea3c70

/* Server_network::process_pick_up_item_event(int const&, int const&) */

void __thiscall
Server_network::process_pick_up_item_event(Server_network *this,int *param_1,int *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  char cVar3;
  long lVar4;
  float *pfVar5;
  int iVar6;
  Agent *this_00;
  long lVar7;
  int iVar8;
  long in_FS_OFFSET;
  float fVar9;
  float fVar10;
  float fVar11;
  bool local_49;
  int local_48;
  undefined4 local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *param_2;
  if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(cur_mission + 0xd994))) {
    lVar4 = (ulong)(uVar1 & 0xf) * 0x2b8 +
            *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)(uVar1 >> 4) * 8);
    if (*(int *)(lVar4 + 8) != 0) {
      cVar3 = Basic_game::is_mission_object_meta_type_spawned_item
                        ((Basic_game *)basic_game,(int *)(lVar4 + 0x1b4));
      if (((cVar3 != '\0') && (uVar1 = *param_1, -1 < (int)uVar1)) &&
         ((int)uVar1 < *(int *)(cur_mission + 0xc))) {
        this_00 = (Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8));
        if (((*(int *)(this_00 + 8) != 0) && (*(int *)(this_00 + 0x34) == 1)) &&
           (*(int *)(this_00 + 0x2c) == 0)) {
          pfVar5 = (float *)(*(long *)(lVar4 + 0x268) + 0x98);
          if (*(long *)(lVar4 + 0x268) == 0) {
            pfVar5 = (float *)(lVar4 + 0x4c);
          }
          if ((-1 < *(int *)(lVar4 + 0x1b8)) && (*(int *)(lVar4 + 0x1b8) < num_item_kinds)) {
            fVar9 = (float)Agent::get_eye_height(this_00);
            fVar9 = (fVar9 + *(float *)(this_00 + 0x4c)) - pfVar5[2];
            fVar11 = (*(float *)(this_00 + 0x48) + 0.0) - pfVar5[1];
            fVar10 = (*(float *)(this_00 + 0x44) + 0.0) - *pfVar5;
            if (fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11 < 12.25) {
              local_48 = *(int *)(lVar4 + 0x1b8);
              local_44 = *(undefined4 *)(lVar4 + 600);
              cVar3 = Mission::agent_equip_dropped_item(cur_mission,param_1,(Item *)&local_48);
              if (cVar3 != '\0') {
                if (basic_game._32304_4_ != 1) {
                  basic_game._1984_8_ = SEXT48(*param_1);
                  basic_game._1992_8_ = SEXT48(local_48);
                  basic_game._2000_8_ = SEXT48(*param_2);
                  lVar4 = (long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates;
                  if (0 < *(int *)(lVar4 + 0x1f0)) {
                    lVar7 = 0;
                    iVar6 = 0;
                    do {
                      pfVar5 = (float *)(lVar7 + *(long *)(lVar4 + 0x1f8));
                      fVar9 = pfVar5[3];
                      if (fVar9 == 2.8026e-45) {
                        if (pfVar5[2] <=
                            (float)((&rgl_cur_msec)[(int)pfVar5[0x60]] - *(long *)(pfVar5 + 0x62)) /
                            100000.0) {
                          pfVar5[3] = 0.0;
                          *(undefined8 *)(pfVar5 + 0x5a) = (&rgl_cur_msec)[(int)pfVar5[0x58]];
                          goto LAB_00ea3f12;
                        }
                      }
                      else if (fVar9 == 0.0) {
LAB_00ea3f12:
                        fVar9 = *pfVar5;
                        if (fVar9 <= -0.1) {
                          fVar10 = floorf(fVar9);
                          iVar8 = (int)fVar10 + 1;
                          if (fVar9 - fVar10 <= 0.5) {
                            iVar8 = (int)fVar10;
                          }
                          if (iVar8 == -0x35) {
                            cVar3 = Statement_block::run((Statement_block *)(pfVar5 + 4),-0x35);
                            if (cVar3 == '\0') {
                              fVar9 = pfVar5[3];
                              goto LAB_00ea3e80;
                            }
                            uVar2 = (&rgl_cur_msec)[(int)pfVar5[0x60]];
                            pfVar5[3] = 2.8026e-45;
                            *(undefined8 *)(pfVar5 + 0x62) = uVar2;
                            Statement_block::run((Statement_block *)(pfVar5 + 0x2e),-0x35);
                          }
                        }
                      }
                      else {
LAB_00ea3e80:
                        if (fVar9 == 1.4013e-45) {
                          if (pfVar5[1] <=
                              (float)((&rgl_cur_msec)[(int)pfVar5[0x5c]] - *(long *)(pfVar5 + 0x5e))
                              / 100000.0) {
                            uVar2 = (&rgl_cur_msec)[(int)pfVar5[0x60]];
                            pfVar5[3] = 2.8026e-45;
                            *(undefined8 *)(pfVar5 + 0x62) = uVar2;
                            Statement_block::run((Statement_block *)(pfVar5 + 0x2e),-0x35);
                          }
                        }
                      }
                      iVar6 = iVar6 + 1;
                      lVar7 = lVar7 + 400;
                    } while (iVar6 < *(int *)(lVar4 + 0x1f0));
                  }
                }
                local_49 = true;
                Mission::delete_mission_object(cur_mission,*param_2,&local_49);
              }
            }
          }
        }
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

