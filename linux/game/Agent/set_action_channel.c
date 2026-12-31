// Agent::set_action_channel(int const&, int const&)  Linux 0x1097430

/* Agent::set_action_channel(int const&, int const&) */

undefined8 __thiscall Agent::set_action_channel(Agent *this,int *param_1,int *param_2)

{
  int iVar1;
  long *plVar2;
  Mission *pMVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  Agent *pAVar7;
  undefined8 uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  long in_FS_OFFSET;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float local_60;
  float local_5c [3];
  bool local_4d;
  int local_4c [3];
  long local_40;
  
  iVar5 = *param_2;
  lVar11 = (long)iVar5;
  plVar2 = *(long **)(this + 0x858);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar8 = 0;
  if (iVar5 < 0) {
    if ((int)plVar2[1] < 0) goto LAB_01097470;
    lVar10 = (long)*param_1;
    uVar12 = -iVar5;
    bVar15 = iVar5 != -1;
    lVar11 = -1;
    bVar16 = false;
    pAVar7 = this + lVar10 * 0x30 + 0x7f8;
    if (*(int *)(pAVar7 + 4) == -1) {
      uVar13 = 0;
      goto LAB_010977c4;
    }
  }
  else {
    uVar8 = 0;
    if ((int)plVar2[1] <= iVar5) goto LAB_01097470;
    bVar16 = false;
    bVar15 = true;
    lVar10 = (long)*param_1;
    uVar12 = *(uint *)(actions + (long)iVar5 * 0x148 + 0x144);
    pAVar7 = this + lVar10 * 0x30 + 0x7f8;
    uVar13 = uVar12;
    if (iVar5 == *(int *)(pAVar7 + 4)) {
LAB_010977c4:
      bVar16 = *(uint *)(pAVar7 + 0x18) == uVar13;
    }
  }
  uVar13 = uVar12 & 0xfff;
  if (uVar13 < (*(uint *)(pAVar7 + 0x14) & 0xfff)) {
    uVar8 = 0;
    if ((*(int *)(this + lVar10 * 0x30 + 0x7f8) != -1) ||
       (*(int *)(this + lVar10 * 0x30 + 0x7fc) != -1)) goto LAB_01097470;
  }
  iVar5 = (int)lVar11;
  *(int *)(this + lVar10 * 0x30 + 0x7fc) = iVar5;
  if (iVar5 == -1) {
    *(undefined4 *)(this + lVar10 * 0x30 + 0x810) = 0;
    uVar9 = 0;
  }
  else {
    *(uint *)(this + lVar10 * 0x30 + 0x810) = uVar12;
    uVar9 = uVar12;
  }
  bVar14 = module_ini_options._404_4_ != 0;
  *(uint *)(this + lVar10 * 0x30 + 0x80c) = uVar9;
  if (((((bVar14) && (basic_game._32304_4_ != 1)) && (*(int *)(this + 0x909c) == 5)) &&
      ((*param_1 == 1 || ((*(byte *)(*plVar2 + (long)iVar5 * 0x148 + 0xa5) & 4) != 0)))) &&
     (((iVar6 = *(int *)(this + 0x828), iVar6 - 0x1d9U < 2 || (iVar6 == 0xc4)) &&
      ((iVar1 = *(int *)(this + 0xa00), -1 < iVar1 &&
       (*(char *)((long)*(int *)(this + (long)iVar1 * 8 + 0x9a4) * 0xd28 + item_kinds + 0xcb0) ==
        '\t')))))) {
    if (iVar6 == 0x1d9) {
      if (0.8 < *(float *)(this + 0x844)) {
LAB_01097ba5:
        *(uint *)(this + (long)iVar1 * 8 + 0x9a8) =
             *(uint *)(this + (long)iVar1 * 8 + 0x9a8) & 0xfffff0ff | 0x200;
      }
      else if (0.33 < *(float *)(this + 0x844)) goto LAB_01097ae1;
    }
    else if (iVar6 == 0x1da) {
      if (0.7 < *(float *)(this + 0x844)) goto LAB_01097ba5;
    }
    else if ((iVar6 == 0xc4) && (0.5 < *(float *)(this + 0x844))) {
LAB_01097ae1:
      *(uint *)(this + (long)iVar1 * 8 + 0x9a8) =
           *(uint *)(this + (long)iVar1 * 8 + 0x9a8) & 0xfffff0ff | 0x100;
    }
  }
  if (*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) {
    local_4c[2] = 0;
    if (((uVar12 & 0x20000000) != 0) && (basic_game._32304_4_ == 1)) {
      local_4c[2] = 1;
    }
    Mission::add_new_player_animation_record(cur_mission,*param_1,param_2,local_4c + 2);
  }
  bVar14 = true;
  if (iVar5 - 0xb8U < 0x10) {
    bVar14 = (bool)((byte)(0x9003L >> ((byte)(iVar5 - 0xb8U) & 0x3f)) & 1 ^ 1);
  }
  if ((uVar12 & 0x200000) == 0) {
    if ((uVar12 & 0x400000) != 0) {
      fVar17 = (float)get_weapon_speed(this,0,false);
      if ((*(int *)(this + 0xa10) == 0) && (iVar6 = get_weapon_item(this,1), -1 < iVar6)) {
        iVar6 = 1;
        goto LAB_010977e2;
      }
      goto LAB_01097800;
    }
    lVar10 = (long)*param_1;
    fVar18 = 1.0;
  }
  else {
    iVar6 = 0;
LAB_010977e2:
    fVar17 = (float)get_weapon_speed(this,iVar6,false);
LAB_01097800:
    fVar18 = 0.1;
    lVar10 = (long)*param_1;
    if (0.1 <= fVar17) {
      fVar18 = (float)(-(uint)(10.0 <= fVar17) & 0x41200000 |
                      ~-(uint)(10.0 <= fVar17) & (uint)fVar17);
    }
  }
  *(float *)(this + lVar10 * 0x30 + 0x81c) = fVar18;
  if (bVar14 <= (iVar5 - 0x1d9U < 3 || iVar5 == 0x1e3)) {
    *(float *)(this + lVar10 * 0x30 + 0x81c) = fVar18 * *(float *)(this + 0x91f8);
  }
  pMVar3 = cur_mission;
  if ((iVar5 == 0x8d) && (uVar9 = *(uint *)(this + 0x120), -1 < (int)uVar9)) {
    lVar10 = (ulong)(uVar9 & 0xf) * 0x94c0;
    fVar17 = *(float *)(*(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar9 >> 4) * 8) + 0x24 +
                       lVar10);
    *(float *)(this + 0x24) = fVar17;
    if (fVar17 < -3.1415927) {
      do {
        fVar17 = fVar17 + 6.2831855;
      } while (fVar17 < -3.1415927);
      *(float *)(this + 0x24) = fVar17;
    }
    if (3.1415927 < fVar17) {
      do {
        fVar17 = fVar17 - 6.2831855;
      } while (3.1415927 < fVar17);
      *(float *)(this + 0x24) = fVar17;
    }
    sincosf(fVar17,local_5c,&local_60);
    *(undefined4 *)(this + 0x1c) = 0;
    *(float *)(this + 0x18) = local_5c[0] * 0.0 + local_60;
    *(float *)(this + 0x14) = local_60 * 0.0 - local_5c[0];
    *(undefined4 *)(this + 0x74) =
         *(undefined4 *)
          (*(long *)(*(long *)(pMVar3 + 0x28) + (ulong)(uVar9 >> 4) * 8) + 0x74 + lVar10);
  }
  if ((!bVar16) && (basic_game._32304_4_ - 2 < 2)) {
    local_4c[0] = *param_2;
    if (local_4c[0] < 0) {
      uVar9 = (-local_4c[0] & 0xfffU) * 2;
      if ((uVar12 & 0x20000000) != 0) {
        uVar9 = uVar9 | 1;
      }
      local_4c[0] = -uVar9;
    }
    if (((uVar12 & 0x1000000) == 0) && (bVar15)) {
      local_4d = true;
      local_4c[1] = 0;
      local_4c[2] = 5 - (uint)(*param_1 == 0);
      Multiplayer_data::set_server_value
                ((Multiplayer_data *)&multiplayer_data,local_4c + 1,(int *)(this + 0xc),local_4c + 2
                 ,local_4c,&local_4d);
    }
    else {
      local_4c[1] = 0;
      local_4c[2] = 5 - (uint)(*param_1 == 0);
      Multiplayer_data::edit_server_value_without_update
                ((Multiplayer_data *)&multiplayer_data,local_4c + 1,(int *)(this + 0xc),local_4c + 2
                 ,local_4c);
    }
  }
  iVar6 = *param_1;
  if ((uVar12 & 0x8000000) != 0) {
    lVar10 = (long)iVar6 * 0xe0 + *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70);
    *(undefined4 *)(lVar10 + 0x20) = 0;
    *(undefined4 *)(lVar10 + 0x24) = 0;
  }
  uVar4 = basic_game._32304_4_;
  if ((iVar5 < 0) || (iVar6 != 0)) {
LAB_01097720:
    if (((iVar6 == 1) && (iVar5 = get_weapon_item(this,0), -1 < iVar5)) &&
       ((lVar11 = *(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870), lVar11 != 0 ||
        (basic_game._32304_4_ != 1)))) {
      if ((uVar12 & 0x10000000) != 0) {
        *(undefined4 *)(lVar11 + 0x108) = 0;
        uVar8 = 1;
        goto LAB_01097470;
      }
      *(undefined4 *)(lVar11 + 0x108) = 0xffff;
    }
  }
  else if (((*(byte *)(**(long **)(this + 0x858) + lVar11 * 0x148 + 0xa5) & 4) != 0) &&
          (*(int *)(this + 0x828) != -1)) {
    uVar9 = *(uint *)(this + 0x83c) & 0xfff;
    if (uVar9 < uVar13) {
      if ((*(int *)(this + 0x82c) == -1) && (*(int *)(this + 0x840) == 0)) {
        if (uVar9 <= uVar13) {
          *(undefined4 *)(this + 0x82c) = 0xffffffff;
          *(undefined4 *)(this + 0x840) = 0;
          *(undefined4 *)(this + 0x83c) = 0;
LAB_0109771a:
          iVar6 = *param_1;
          goto LAB_01097720;
        }
      }
      else if ((*(uint *)(this + 0x83c) & 0xfff) <= uVar13) {
        *(undefined4 *)(this + 0x82c) = 0xffffffff;
        *(undefined4 *)(this + 0x840) = 0;
        *(undefined4 *)(this + 0x83c) = 0;
        if (uVar4 - 2 < 2) {
          uVar13 = (uVar12 & 0xfff) * 2;
          if ((uVar12 & 0x20000000) != 0) {
            uVar13 = uVar13 | 1;
          }
          local_4c[0] = -uVar13;
          if (((uVar12 & 0x1000000) == 0) && (bVar15)) {
            local_4d = true;
            local_4c[2] = 5;
            local_4c[1] = 0;
            Multiplayer_data::set_server_value
                      ((Multiplayer_data *)&multiplayer_data,local_4c + 1,(int *)(this + 0xc),
                       local_4c + 2,local_4c,&local_4d);
          }
          else {
            local_4c[2] = 5;
            local_4c[1] = 0;
            Multiplayer_data::edit_server_value_without_update
                      ((Multiplayer_data *)&multiplayer_data,local_4c + 1,(int *)(this + 0xc),
                       local_4c + 2,local_4c);
          }
        }
        goto LAB_0109771a;
      }
    }
  }
  uVar8 = 1;
LAB_01097470:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

