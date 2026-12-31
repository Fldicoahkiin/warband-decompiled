// Agent::deliver_damage_to_shield(int, rglVec3 const&, rglVec3 const&)  Linux 0x10cd250

/* Agent::deliver_damage_to_shield(int, rglVec3 const&, rglVec3 const&) */

void __thiscall
Agent::deliver_damage_to_shield(Agent *this,int param_1,rglVec3 *param_2,rglVec3 *param_3)

{
  Item *this_00;
  rglSkeleton *this_01;
  hkpEntity *this_02;
  char cVar1;
  uint uVar2;
  long lVar3;
  rglString *prVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long in_FS_OFFSET;
  float fVar9;
  uint local_158;
  bool local_13d;
  int local_13c;
  uint local_138 [4];
  undefined8 local_128;
  rglMatrix_frame local_118 [64];
  undefined8 local_d8;
  undefined8 local_d0;
  long local_40;
  
  lVar8 = (long)*(int *)(this + 0xa04);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((((*(int *)(this + 0xa04) < 0) || (*(int *)(this + lVar8 * 8 + 0x9a4) < 0)) ||
      (*(int *)(this + 0xa10) != 0)) ||
     (lVar3 = (long)*(int *)(this + lVar8 * 8 + 0x9a4) * 0xd28 + item_kinds,
     *(char *)(lVar3 + 0xcb0) != '\a')) goto LAB_010cd2a0;
  iVar7 = *(int *)(lVar3 + 0xce4);
  if (iVar7 == 0) {
LAB_010cd2fb:
    iVar6 = iVar7;
  }
  else {
    switch(this[lVar8 * 8 + 0x9ab]) {
    case (Agent)0x1:
      iVar7 = iVar7 + -4;
      break;
    case (Agent)0x2:
    case (Agent)0x15:
      iVar7 = iVar7 + -3;
      break;
    case (Agent)0x5:
    case (Agent)0x16:
      iVar7 = iVar7 + -2;
      break;
    case (Agent)0x7:
      iVar7 = iVar7 + -1;
      break;
    case (Agent)0x12:
    case (Agent)0x1a:
      iVar7 = iVar7 + 3;
      break;
    case (Agent)0x18:
      iVar7 = iVar7 + 1;
      break;
    case (Agent)0x19:
      iVar7 = iVar7 + 2;
      break;
    case (Agent)0x1b:
      iVar7 = iVar7 + 4;
      break;
    case (Agent)0x1d:
      iVar7 = iVar7 + 6;
    }
    iVar6 = 0;
    if (-1 < iVar7) goto LAB_010cd2fb;
  }
  iVar7 = 0;
  if (0.0 <= (float)(param_1 - iVar6)) {
    iVar7 = (int)(float)(param_1 - iVar6);
  }
  local_d8 = (long)*(int *)(this + 0x2d0);
  uVar2 = *(uint *)(local_d8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2ac);
  basic_game._2048_8_ = 0;
  local_d0 = 0x1a;
  if (*(int *)(cur_game + 0x194f4) == 0) {
LAB_010cd36c:
  }
  else {
    cVar1 = rglString::same_as((rglString *)(script_manager + 0x2378),
                               (rglString *)(cur_game + 0x194f8));
    if (cVar1 == '\0') goto LAB_010cd36c;
  }
  local_128 = CONCAT44(local_128._4_4_,2);
  if (-1 < DAT_040f3e1c) {
    Statement_block::run_aux
              (DAT_040f3e1c * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,&local_128,
               (int)&local_d8);
  }
  iVar6 = (uVar2 >> 8 & 0xf) + basic_game._2048_4_;
  if (iVar6 < 0) {
    fVar9 = 1.0;
  }
  else {
    if ((int)skills._12940_4_ < iVar6) {
      iVar6 = skills._12940_4_;
    }
    fVar9 = 1.0 - (float)iVar6 * 0.08;
  }
  if ((0.0 < (float)(int)(fVar9 * (float)iVar7)) && (this[0x92b1] == (Agent)0x0)) {
    uVar2 = *(uint *)(this + lVar8 * 8 + 0x9a4 + 4);
    local_158 = (uVar2 & 0xffff) - (int)(fVar9 * (float)iVar7);
    if ((int)local_158 < 0) {
      local_158 = 0;
    }
    *(uint *)(this + lVar8 * 8 + 0x9a8) = local_158 | uVar2 & 0xffff0000;
    if ((local_158 & 0xffff) == 0) {
      iVar7 = *(int *)(this + 0xa04);
      local_158 = local_158 & 0xffff;
      local_128._0_4_ = 0xffffffff;
      local_138[0] = 1;
      set_wielded_item(this,(int *)local_138,(int *)&local_128);
      update_weapons(this);
      local_128._0_4_ = 0x186;
      local_138[0] = 1;
      set_action_channel(this,(int *)local_138,(int *)&local_128);
      local_128 = (ulong)local_128._4_4_ << 0x20;
      local_138[0] = 0x5e;
      local_13c = 0x5e;
      local_13d = true;
      make_sound(this,&local_13d,&local_13c,(int *)local_138,(float *)&local_128);
      this_01 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
      if (this_01[0x8c] == (rglSkeleton)0x0) {
        rglSkeleton::setup_frames(this_01);
      }
      rglMatrix_frame::transform_to_parent
                (local_118,(rglMatrix_frame *)(this + 200),
                 (rglMatrix_frame *)(*(long *)(this_01 + 8) + 0x1be8));
      local_128 = CONCAT44(local_128._4_4_,(float)(int)module_ini_options._340_4_);
      if (-1 < *(int *)(this + lVar8 * 8 + 0x9a4)) {
        local_158 = (uint)(byte)this[lVar8 * 8 + 0x9ab];
      }
      local_13c = 9;
      local_138[0] = local_158;
      uVar2 = Mission::add_mission_object
                        (cur_mission,&local_13c,(int *)(this + lVar8 * 8 + 0x9a4),(int *)local_138,
                         local_118,(int *)(this + 0xc),(float *)&local_128);
      lVar8 = *(long *)((ulong)(uVar2 & 0xf) * 0x2b8 +
                        *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)(uVar2 >> 4) * 8) + 0x268
                       );
      if ((lVar8 != 0) && (this_02 = *(hkpEntity **)(lVar8 + 0x150), this_02 != (hkpEntity *)0x0)) {
        get_hk_vec((Item *)&local_128,param_2);
        local_d0 = CONCAT44(local_d0._4_4_,*(float *)(param_3 + 8) * 10.0);
        local_d8 = CONCAT44(*(float *)(param_3 + 4) * 10.0,*(float *)param_3 * 10.0);
        get_hk_vec(local_138,(rglVec3 *)&local_d8);
        hkpEntity::activate(this_02);
        hkpKeyframedRigidMotion::applyPointImpulse
                  ((hkVector4f *)(this_02 + 0x150),(hkVector4f *)local_138);
      }
      if ((((basic_game._32304_4_ == 0) &&
           ((*(byte *)((long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates + 0x130) & 2
            ) != 0)) && (-1 < iVar7)) &&
         (((*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0) &&
           (lVar8 = (long)iVar7, iVar7 < 10)) && (this[lVar8 + 0x9f4] != (Agent)0x0)))) {
        lVar3 = lVar8 * 8;
        if ((-1 < *(int *)(this + lVar3 + 0x9a4)) &&
           (*(char *)((long)*(int *)(this + lVar3 + 0x9a4) * 0xd28 + item_kinds + 0xcb0) == '\a')) {
          this_00 = (Item *)(this + lVar8 * 8 + 0x9a4);
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          uVar2 = vc_rand_seed >> 0x10 & 0x7fff;
          if (this[lVar3 + 0x9ab] == (Agent)0x1) {
            if ((float)(uVar2 % 0x3dc9) / 15817.0 < 0.2) {
              rglString::rglString((rglString *)&local_d8,"ui_shield_broken");
                    /* try { // try from 010cd997 to 010cd9bd has its CatchHandler @ 010cdb96 */
              prVar4 = (rglString *)
                       Language_Manager::get_text
                                 ((Language_Manager *)&language_manager,(rglString *)&local_d8);
              local_138[0] = local_138[0] & 0xffffff00;
              local_128 = CONCAT44(local_128._4_4_,0xddbbbb);
              rglWindow_manager::post_message_line
                        ((rglWindow_manager *)&rgl_window_manager,prVar4,(int *)&local_128,
                         (bool *)local_138);
              rglString::~rglString((rglString *)&local_d8);
              lVar8 = (long)*(int *)(cur_game + 0x74c) * 0x1070 + lVar3 +
                      *(long *)(cur_game + 0x141a8);
              if ((*(int *)(this + lVar3 + 0x9a4) == *(int *)(lVar8 + 0x1008)) &&
                 (*(int *)(this + lVar3 + 0x9a8) == *(int *)(lVar8 + 0x100c))) {
                Item::assign_item_kind((Item *)&local_128,-1);
                Mission::update_backup_equipment(cur_mission,this_00,(Item *)&local_128);
              }
            }
          }
          else if (this[lVar3 + 0x9ab] == (Agent)0x5) {
            if ((float)(uVar2 % 0x3dc9) / 15817.0 < 0.2) {
              rglString::rglString((rglString *)&local_d8,"ui_shield_cracked");
                    /* try { // try from 010cda85 to 010cdaab has its CatchHandler @ 010cdb7f */
              prVar4 = (rglString *)
                       Language_Manager::get_text
                                 ((Language_Manager *)&language_manager,(rglString *)&local_d8);
              local_138[0] = local_138[0] & 0xffffff00;
              local_128 = CONCAT44(local_128._4_4_,0xddbbbb);
              rglWindow_manager::post_message_line
                        ((rglWindow_manager *)&rgl_window_manager,prVar4,(int *)&local_128,
                         (bool *)local_138);
              rglString::~rglString((rglString *)&local_d8);
              lVar5 = (long)*(int *)(cur_game + 0x74c) * 0x1070 + lVar3 +
                      *(long *)(cur_game + 0x141a8);
              if ((*(int *)(this + lVar3 + 0x9a4) == *(int *)(lVar5 + 0x1008)) &&
                 (*(int *)(this + lVar3 + 0x9a8) == *(int *)(lVar5 + 0x100c))) {
                local_128 = *(longlong *)(this + lVar8 * 8 + 0x9a4);
                Item::set_modifier((Item *)&local_128,1);
                Mission::update_backup_equipment(cur_mission,this_00,(Item *)&local_128);
              }
              Item::set_modifier(this_00,1);
            }
          }
          else if ((float)(uVar2 % 0x3dc9) / 15817.0 < 0.2) {
            rglString::rglString((rglString *)&local_d8,"ui_shield_deformed");
                    /* try { // try from 010cd78e to 010cd7b4 has its CatchHandler @ 010cdb94 */
            prVar4 = (rglString *)
                     Language_Manager::get_text
                               ((Language_Manager *)&language_manager,(rglString *)&local_d8);
            local_138[0] = local_138[0] & 0xffffff00;
            local_128 = CONCAT44(local_128._4_4_,0xddbbbb);
            rglWindow_manager::post_message_line
                      ((rglWindow_manager *)&rgl_window_manager,prVar4,(int *)&local_128,
                       (bool *)local_138);
            rglString::~rglString((rglString *)&local_d8);
            lVar5 = (long)*(int *)(cur_game + 0x74c) * 0x1070 + lVar3 +
                    *(long *)(cur_game + 0x141a8);
            if ((*(int *)(this + lVar3 + 0x9a4) == *(int *)(lVar5 + 0x1008)) &&
               (*(int *)(this + lVar3 + 0x9a8) == *(int *)(lVar5 + 0x100c))) {
              local_128 = *(longlong *)(this + lVar8 * 8 + 0x9a4);
              Item::set_modifier((Item *)&local_128,5);
              Mission::update_backup_equipment(cur_mission,this_00,(Item *)&local_128);
            }
            Item::set_modifier(this_00,5);
          }
        }
      }
      lVar8 = (long)iVar7;
      *(undefined4 *)(this + lVar8 * 8 + 0x9a4) = 0xffffffff;
      *(undefined4 *)(this + lVar8 * 8 + 0x9a8) = 0;
      this[lVar8 + 0x9f4] = (Agent)0x0;
      fVar9 = calculate_encumberance(this);
      *(float *)(this + 0xa30) = fVar9;
    }
  }
LAB_010cd2a0:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

