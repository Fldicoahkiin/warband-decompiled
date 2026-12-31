// Agent::handle_combat_actions(float const&)  Linux 0x10b2400

/* Agent::handle_combat_actions(float const&) */

void __thiscall Agent::handle_combat_actions(Agent *this,float *param_1)

{
  Agent *pAVar1;
  byte bVar2;
  rglSkeleton *this_00;
  int iVar3;
  int iVar4;
  long lVar5;
  long in_FS_OFFSET;
  uint uVar6;
  float fVar7;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  int local_50 [5];
  int local_3c [3];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(int *)(this + 0x2a8) == 2) ||
     ((*(int *)(this + 0x2a8) != 1 && (basic_game._32304_4_ != 1)))) {
    check_attack_defense_direction(this);
  }
  pAVar1 = this + 0x828;
  iVar3 = is_defend_action(this,(int *)pAVar1);
  if (iVar3 == 0) {
    fVar7 = *(float *)(this + 0x90d8) - *param_1 * 3.0;
    *(uint *)(this + 0x90d8) = ~-(uint)(fVar7 < 0.0) & (uint)fVar7;
  }
  else {
    fVar7 = *param_1 * 3.0 + *(float *)(this + 0x90d8);
    uVar6 = -(uint)(1.0 < fVar7);
    *(uint *)(this + 0x90d8) = uVar6 & 0x3f800000 | ~uVar6 & (uint)fVar7;
  }
  local_50[0] = -1;
  local_50[1] = 0xffffffff;
  local_50[2] = 0;
  local_50[3] = -1;
  if (-1 < *(int *)(this + 0x828)) {
    get_attack_action_info((int *)pAVar1,local_50,local_50 + 2);
    get_defend_action_info((int *)pAVar1,local_50 + 1,local_50 + 3);
  }
  iVar3 = rgl_HLSL_mode;
  if (((((0x20 < (*(uint *)(this + 0x80c) & 0xfff)) && (-1 < *(int *)(this + 0x7f8))) &&
       ((*(byte *)(**(long **)(this + 0x858) + (long)*(int *)(this + 0x7f8) * 0x148 + 0xa5) & 4) !=
        0)) || (0x3f < (*(uint *)(this + 0x83c) & 0xfff))) ||
     ((*(int *)(this + 0x7f8) - 0x14U < 5 &&
      ((local_50[0] == 1 ||
       ((((-1 < *(int *)(this + 0xa04) &&
          (-1 < *(int *)(this + (long)*(int *)(this + 0xa04) * 8 + 0x9a4))) &&
         ((*(int *)(this + 0xa10) == 0 && (local_50[3] == 5)))) || (local_50[3] == 0)))))))) {
    *(undefined4 *)(this + 0x90a0) = 0;
    if ((((iVar3 != 0) && (-1 < *(int *)(this + 0xa00))) &&
        (lVar5 = *(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870), lVar5 != 0)) &&
       (*(int *)(lVar5 + 0xc0) != 0)) {
      lVar5 = **(long **)(lVar5 + 0x48 + (long)*(int *)(lVar5 + 0xc4) * 0x18);
      *(undefined1 *)(lVar5 + 0x174) = 0;
      *(undefined4 *)(lVar5 + 0x164) = 0xffffffff;
    }
    if ((-1 < *(int *)(this + 0x828)) && ((*(uint *)(this + 0x83c) & 0xfff) < 0x40)) {
      get_attack_action_info((int *)pAVar1,local_50 + 4,local_3c);
      if ((local_50[4] == 0) && (*(int *)(this + 0x7f8) - 0x14U < 5)) goto LAB_010b2598;
      local_3c[2] = 0xffffffc0;
      local_3c[1] = 1;
      set_action_channel(this,local_3c + 1,local_3c + 2);
    }
    *(undefined4 *)(this + 0x909c) = 0;
    goto LAB_010b2598;
  }
  iVar3 = get_weapon_item(this,0);
  if (*(int *)(this + 0x2c) == 0) {
    this_00 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
    if (this_00[0x8c] == (rglSkeleton)0x0) {
      rglSkeleton::setup_frames(this_00);
    }
    rglMatrix_frame::transform_to_parent
              (&local_98,(rglMatrix_frame *)(this + 200),
               (rglMatrix_frame *)(*(long *)(this_00 + 8) + 0x2be0));
    iVar4 = 0;
    if (-1 < iVar3) {
      iVar4 = iVar3;
    }
    *(undefined8 *)(this + 0x230) = local_98;
    lVar5 = (long)iVar4 * 0xd28 + item_kinds;
    *(undefined8 *)(this + 0x238) = local_90;
    *(undefined8 *)(this + 0x240) = local_88;
    bVar2 = *(byte *)(lVar5 + 0xcb0);
    *(undefined8 *)(this + 0x248) = local_80;
    *(undefined8 *)(this + 0x250) = local_78;
    *(undefined8 *)(this + 600) = local_70;
    *(undefined8 *)(this + 0x260) = local_68;
    *(undefined8 *)(this + 0x268) = local_60;
    if ((bVar2 - 2 < 3) || (iVar3 < 0)) {
      if (basic_game._32304_4_ == 1) {
        if (*(int *)(cur_mission + 0xd0) != *(int *)(this + 0xc)) {
          if ((2 < bVar2 - 8) && (1 < bVar2 - 0x10)) goto LAB_010b2733;
          goto LAB_010b2766;
        }
        handle_combat_actions_melee_client((float *)this);
      }
      else {
        handle_combat_actions_melee(this,param_1);
      }
LAB_010b284c:
      bVar2 = *(byte *)(lVar5 + 0xcb0);
      if ((2 < bVar2 - 8) && (1 < bVar2 - 0x10)) goto LAB_010b2733;
    }
    else {
      if ((bVar2 - 0x10 < 2) || (bVar2 - 8 < 3)) {
        handle_combat_actions_ranged((float *)this);
        goto LAB_010b284c;
      }
LAB_010b2733:
      if (-1 < *(int *)(this + 0x93a8)) {
        rglSound_manager::stop_sound((rglSound_manager *)rgl_sound_manager,*(int *)(this + 0x93a8));
        *(undefined4 *)(this + 0x93a8) = 0xffffffff;
      }
    }
    if ((basic_game._32304_4_ != 1) || (*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0))) {
      handle_combat_actions_defend(this);
    }
  }
LAB_010b2766:
  update_cur_weapon_offset_for_lancer(this);
LAB_010b2598:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

