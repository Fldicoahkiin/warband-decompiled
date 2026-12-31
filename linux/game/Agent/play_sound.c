// Agent::play_sound(bool const&, int, bool const&, int const&, int const&, rglVec3 const&, float const&)  Linux 0x1080500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Agent::play_sound(bool const&, int, bool const&, int const&, int const&, rglVec3 const&, float
   const&) */

void __thiscall
Agent::play_sound(Agent *this,bool *param_1,int param_2,bool *param_3,int *param_4,int *param_5,
                 rglVec3 *param_6,float *param_7)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  Network_player *this_00;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_28c;
  int local_274;
  int local_270;
  int local_26c;
  Agent *local_268;
  undefined4 local_260;
  int local_25c;
  undefined8 local_258;
  undefined8 local_250;
  float local_248;
  undefined4 local_244;
  long local_40;
  
  local_270 = *param_4;
  local_274 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*param_3 != false) && (*(int *)(cur_mission + 0xd0) == *(int *)(this + 0xc))) {
    local_270 = *param_5;
    local_274 = 1;
  }
  if (-1 < local_270) {
    if (param_2 < 1) {
      local_250 = *(undefined8 *)(param_6 + 8);
      local_268 = (Agent *)0x0;
      local_260 = 0xffffffff;
      local_244 = 0;
      local_26c = 0;
      local_25c = local_274;
      local_258 = *(undefined8 *)param_6;
      local_248 = *param_7;
      Game_sounds::play_sound_code
                ((Game_sounds *)&game_sounds,local_270,(rglSound_properties *)&local_268,&local_26c)
      ;
    }
    else {
      local_250 = *(undefined8 *)(param_6 + 8);
      local_260 = 0xffffffff;
      local_244 = 0;
      local_25c = local_274;
      local_258 = *(undefined8 *)param_6;
      local_248 = *param_7;
      if (param_2 == 1) {
        local_268 = this + 0x93a0;
      }
      else {
        local_268 = this + 0x93a4;
      }
      local_26c = 0;
      iVar1 = *(int *)(this + 0x2d0);
      if ((-1 < iVar1) && (iVar1 < *(int *)(cur_game + 0x141b0))) {
        local_26c = *(int *)((long)iVar1 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x284);
      }
      Game_sounds::play_sound_no
                ((Game_sounds *)&game_sounds,local_270,(rglSound_properties *)&local_268,&local_26c)
      ;
    }
  }
  if ((*param_1 != false) && (basic_game._32304_4_ - 2 < 2)) {
    local_28c = 30.0;
    if (*param_4 < 0x82) {
      local_28c = *(float *)(&DAT_03114718 + (long)*param_4 * 4);
    }
    lVar2 = (long)local_270;
    if (param_2 < 1) {
      lVar2 = (long)*(int *)(&DAT_03114510 + lVar2 * 4);
    }
    this_00 = (Network_player *)&DAT_03128340;
    uVar4 = *(uint *)(lVar2 * 0x1a0 + _DAT_03114508 + 0x98) >> 0x14;
    do {
      if ((*(int *)this_00 == 2) && (*(int *)(this_00 + 0xf398) == 1)) {
        uVar3 = *(uint *)(this_00 + 0xf384);
        if (((int)uVar3 < 0) ||
           (((*(int *)(cur_mission + 0xc) <= (int)uVar3 ||
             (lVar2 = (ulong)(uVar3 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar3 >> 4) * 8),
             *(int *)(lVar2 + 8) == 0)) || (*(int *)(lVar2 + 0x34) != 1)))) {
          fVar5 = *(float *)(this_00 + 0xf4e8);
          uVar3 = 0xffffffff;
          fVar7 = *(float *)(this_00 + 0xf4ec);
          fVar6 = *(float *)(this_00 + 0xf4f0);
        }
        else {
          fVar5 = *(float *)(lVar2 + 0x44);
          fVar7 = *(float *)(lVar2 + 0x48);
          fVar6 = *(float *)(lVar2 + 0x4c);
        }
        fVar5 = (*(float *)(param_6 + 8) - fVar6) * (*(float *)(param_6 + 8) - fVar6) +
                (*(float *)(param_6 + 4) - fVar7) * (*(float *)(param_6 + 4) - fVar7) +
                (*(float *)param_6 - fVar5) * (*(float *)param_6 - fVar5);
        if (((uVar4 & 1) != 0) || (fVar5 <= local_28c * local_28c)) {
          local_274 = 0;
          if ((*param_3 == false) || (uVar3 != *(uint *)(this + 0xc))) {
            local_270 = *param_4;
          }
          else {
            local_274 = 1;
            local_270 = *param_5;
          }
          if (-1 < local_270) {
            MPL_event::MPL_event((MPL_event *)&local_268);
            if ((uVar4 & 1) == 0) {
              if ((local_274 == 1) || (fVar5 < local_28c * local_28c * 0.25)) {
                if (param_2 == 1) {
                  local_26c = 2;
                  goto LAB_01080948;
                }
                local_26c = 2;
                goto joined_r0x010808b5;
              }
              if (param_2 != 1) {
                local_26c = 4;
                goto joined_r0x010808b5;
              }
              local_26c = 4;
LAB_01080948:
              Network_manager::get_make_voice_event
                        ((Network_manager *)&network_manager,(MPL_event *)&local_268,
                         (int *)(this + 0xc),&local_270,&local_274,param_6,param_7,&local_26c);
            }
            else {
              if (param_2 == 1) {
                local_26c = 0;
                goto LAB_01080948;
              }
              local_26c = 0;
joined_r0x010808b5:
              if (param_2 == 2) {
                Network_manager::get_make_module_sound_event
                          ((Network_manager *)&network_manager,(MPL_event *)&local_268,
                           (int *)(this + 0xc),&local_270,&local_274,param_6,param_7,&local_26c);
              }
              else {
                Network_manager::get_make_sound_event
                          ((Network_manager *)&network_manager,(MPL_event *)&local_268,&local_270,
                           &local_274,param_6,param_7,&local_26c);
              }
            }
            Network_player::add_event_to_send(this_00,(MPL_event *)&local_268);
          }
        }
      }
      this_00 = this_00 + 0x103c8;
    } while (this_00 != (Network_player *)&DAT_040f30c8);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

