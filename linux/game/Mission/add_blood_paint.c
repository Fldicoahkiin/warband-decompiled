// Mission::add_blood_paint(int const&, int const&, rglVec3 const&, rglVec3 const&, float const&, int const&)  Linux 0xfe9230

/* Mission::add_blood_paint(int const&, int const&, rglVec3 const&, rglVec3 const&, float const&,
   int const&) */

void __thiscall
Mission::add_blood_paint
          (Mission *this,int *param_1,int *param_2,rglVec3 *param_3,rglVec3 *param_4,float *param_5,
          int *param_6)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  Agent *pAVar7;
  Network_player *this_00;
  long in_FS_OFFSET;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_2a8;
  float local_2a4;
  float local_29c;
  uint local_290;
  uint local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_278;
  float local_274;
  float local_270;
  MPL_event local_268 [552];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_29c = 0.4;
  if ((*param_6 != 2) && (local_29c = 0.7, *param_6 != 1)) {
    local_29c = 1.0;
  }
  if (basic_game._32304_4_ == 1) {
    if ((int)rgl_config._32_4_ < 2) {
      if (((rgl_config._32_4_ != 1) || (uVar1 = *(uint *)(this + 0xd0), (int)uVar1 < 0)) ||
         (*(int *)(this + 0xc) <= (int)uVar1)) goto LAB_00fe9400;
      lVar3 = *(long *)(this + 0x28);
      lVar4 = (ulong)(uVar1 & 0xf) * 0x94c0 + *(long *)(lVar3 + (ulong)(uVar1 >> 4) * 8);
      if ((*(int *)(lVar4 + 8) == 0) || (*(int *)(lVar4 + 0x34) != 1)) goto LAB_00fe9400;
    }
    else {
      lVar3 = *(long *)(this + 0x28);
    }
    Agent::add_blood_to_body_meshes
              ((Agent *)((ulong)(*param_1 & 0xf) * 0x94c0 +
                        *(long *)(lVar3 + (ulong)((uint)*param_1 >> 4) * 8)),param_3,
               local_29c * *param_5);
    lVar3 = *(long *)(this + 0x28);
    lVar4 = (ulong)(*param_1 & 0xf) * 0x94c0 + *(long *)(lVar3 + (ulong)((uint)*param_1 >> 4) * 8);
    uVar1 = *(uint *)(lVar4 + 0x120);
    if ((((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(this + 0xc))) &&
        ((pAVar7 = (Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                            *(long *)(lVar3 + (ulong)(uVar1 >> 4) * 8)), *(int *)(pAVar7 + 8) != 0
         && (*(long *)(pAVar7 + 0xa38) != 0)))) ||
       ((((uVar1 = *(uint *)(lVar4 + 0x124), -1 < (int)uVar1 && ((int)uVar1 < *(int *)(this + 0xc)))
         && (pAVar7 = (Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                               *(long *)(lVar3 + (ulong)(uVar1 >> 4) * 8)),
            *(int *)(pAVar7 + 8) != 0)) && (*(long *)(pAVar7 + 0xa38) != 0)))) {
      Agent::add_blood_to_body_meshes(pAVar7,param_3,local_29c * *param_5);
    }
    goto LAB_00fe9400;
  }
  if ((rgl_config._212_4_ != 0) && ((*(byte *)(cur_mission + 0xd77c) & 1) == 0)) {
    if ((int)rgl_config._32_4_ < 2) {
      if (0 < (int)rgl_config._32_4_) goto LAB_00fe934b;
    }
    else {
      local_2a4 = *(float *)param_3;
      local_2a8 = *(float *)(param_3 + 4);
      fVar13 = local_2a4 - *(float *)(cur_mission + 0xd91c);
      fVar8 = *(float *)(param_3 + 8);
      fVar11 = local_2a8 - *(float *)(cur_mission + 0xd920);
      fVar9 = fVar8 - *(float *)(cur_mission + 0xd924);
      if (70.0 <= fVar9 * fVar9 + fVar11 * fVar11 + fVar13 * fVar13) {
LAB_00fe934b:
        uVar1 = *(uint *)(this + 0xd0);
        if (((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(this + 0xc))) &&
           (*(int *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(this + 0x28) + (ulong)(uVar1 >> 4) * 8) + 8) != 0)) {
          local_2a4 = *(float *)param_3;
          local_2a8 = *(float *)(param_3 + 4);
          fVar8 = *(float *)(param_3 + 8);
          lVar3 = (ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
                  *(long *)(*(long *)(cur_mission + 0x28) +
                           (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8);
          fVar11 = local_2a8 - *(float *)(lVar3 + 0x48);
          fVar13 = local_2a4 - *(float *)(lVar3 + 0x44);
          fVar9 = fVar8 - *(float *)(lVar3 + 0x4c);
          if (fVar9 * fVar9 + fVar11 * fVar11 + fVar13 * fVar13 < 70.0) goto LAB_00fe978b;
        }
      }
      else {
LAB_00fe978b:
        uVar1 = *(uint *)(this + 8);
        if (0 < (int)uVar1) {
          plVar5 = *(long **)(this + 0x28);
          if (*(int *)(*plVar5 + 8) == 0) {
            uVar6 = 0;
            do {
              uVar6 = uVar6 + 1;
              if (uVar1 == uVar6) goto joined_r0x00fe93fe;
            } while (*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 + plVar5[uVar6 >> 4] + 8) == 0);
            local_28c = uVar6;
            if ((int)uVar1 <= (int)uVar6) goto joined_r0x00fe93fe;
          }
          else {
            local_28c = 0;
          }
          while( true ) {
            pAVar7 = (Agent *)((ulong)(local_28c & 0xf) * 0x94c0 + plVar5[local_28c >> 4]);
            iVar2 = Agent::get_weapon_item(pAVar7,0);
            fVar9 = 2.25;
            if ((((-1 < iVar2) && (*(int *)(pAVar7 + 0x909c) != 0)) &&
                (*(char *)((long)iVar2 * 0xd28 + item_kinds + 0xcb0) == '\x04')) &&
               (fVar9 = 3.0625, -1 < *(int *)(pAVar7 + 0x120))) {
              fVar9 = 4.84;
            }
            fVar11 = *(float *)(pAVar7 + 0x4c) - (fVar8 - 1.0);
            if (fVar11 * fVar11 +
                (*(float *)(pAVar7 + 0x48) - local_2a8) * (*(float *)(pAVar7 + 0x48) - local_2a8) +
                (*(float *)(pAVar7 + 0x44) - local_2a4) * (*(float *)(pAVar7 + 0x44) - local_2a4) <
                fVar9) {
              Agent::add_blood_to_body_meshes(pAVar7,param_3,local_29c * *param_5);
            }
            rglStable_vector<Agent>::next((rglStable_vector<Agent> *)(this + 8),(int *)&local_28c);
            if (*(int *)(this + 8) <= (int)local_28c) break;
            plVar5 = *(long **)(this + 0x28);
          }
        }
      }
    }
  }
joined_r0x00fe93fe:
  if (basic_game._32304_4_ - 2 < 2) {
    this_00 = (Network_player *)&DAT_03128340;
    do {
      if (((*(int *)this_00 == 2) && (*(int *)(this_00 + 0xf398) == 1)) &&
         (*(int *)(this_00 + 0xf310) != 0)) {
        fVar8 = *(float *)param_3;
        fVar9 = *(float *)(param_3 + 4);
        fVar11 = *(float *)(param_3 + 8);
        if ((fVar11 - *(float *)(this_00 + 0xf4f0)) * (fVar11 - *(float *)(this_00 + 0xf4f0)) +
            (fVar9 - *(float *)(this_00 + 0xf4ec)) * (fVar9 - *(float *)(this_00 + 0xf4ec)) +
            (fVar8 - *(float *)(this_00 + 0xf4e8)) * (fVar8 - *(float *)(this_00 + 0xf4e8)) < 70.0)
        {
          local_290 = *param_1;
          local_288 = 0.0;
          local_284 = 0.0;
          local_280 = 0.0;
          local_28c = *param_2;
          if (((-1 < (int)local_290) && ((int)local_290 < *(int *)(this + 0xc))) &&
             ((lVar3 = (ulong)(local_290 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(this + 0x28) + (ulong)(local_290 >> 4) * 8),
              *(int *)(lVar3 + 8) != 0 && (*(long *)(lVar3 + 0xa38) != 0)))) {
            fVar12 = *(float *)(lVar3 + 0x44) - fVar8;
            fVar10 = *(float *)(lVar3 + 0x48) - fVar9;
            fVar13 = *(float *)(lVar3 + 0x4c) - fVar11;
            if (16.0 <= fVar13 * fVar13 + fVar10 * fVar10 + fVar12 * fVar12) {
              local_290 = 0xffffffff;
            }
            else {
              local_288 = fVar8 - *(float *)(lVar3 + 0x44);
              local_284 = fVar9 - *(float *)(lVar3 + 0x48);
              local_280 = fVar11 - *(float *)(lVar3 + 0x4c);
            }
          }
          local_278 = 0.0;
          local_274 = 0.0;
          local_270 = 0.0;
          if ((((-1 < (int)local_28c) && ((int)local_28c < *(int *)(this + 0xc))) &&
              (lVar3 = (ulong)(local_28c & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(this + 0x28) + (ulong)(local_28c >> 4) * 8),
              *(int *)(lVar3 + 8) != 0)) && (*(long *)(lVar3 + 0xa38) != 0)) {
            fVar12 = *(float *)(lVar3 + 0x44) - fVar8;
            fVar10 = *(float *)(lVar3 + 0x48) - fVar9;
            fVar13 = *(float *)(lVar3 + 0x4c) - fVar11;
            if (16.0 <= fVar13 * fVar13 + fVar10 * fVar10 + fVar12 * fVar12) {
              local_28c = 0xffffffff;
            }
            else {
              local_278 = fVar8 - *(float *)(lVar3 + 0x44);
              local_274 = fVar9 - *(float *)(lVar3 + 0x48);
              local_270 = fVar11 - *(float *)(lVar3 + 0x4c);
            }
          }
          MPL_event::MPL_event(local_268);
          Network_manager::get_create_blood_stains_and_particles_event
                    ((Network_manager *)&network_manager,local_268,(int *)&local_290,
                     (int *)&local_28c,(rglVec3 *)&local_288,(rglVec3 *)&local_278,param_4,param_5,
                     param_6);
          Network_player::add_event_to_send(this_00,local_268);
        }
      }
      this_00 = this_00 + 0x103c8;
    } while (this_00 != (Network_player *)&DAT_040f30c8);
  }
LAB_00fe9400:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

