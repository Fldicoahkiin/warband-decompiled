// Mission::issue_order_to_group_class(int const&, int const&, int const&)  Linux 0xfe84e0

/* Mission::issue_order_to_group_class(int const&, int const&, int const&) */

void __thiscall
Mission::issue_order_to_group_class(Mission *this,int *param_1,int *param_2,int *param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  uint *puVar6;
  Agent *this_00;
  int iVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  rglVec3 *prVar11;
  long *plVar12;
  long in_FS_OFFSET;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  undefined4 uStack_4c;
  long local_40;
  
  iVar3 = basic_game._32304_4_;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  switch(*param_3) {
  case 0:
    puVar6 = (uint *)((long)*param_2 * 0x10c0 +
                     *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10));
    if (((basic_game._32304_4_ != 1) && (uVar10 = *puVar6, -1 < (int)uVar10)) &&
       ((int)uVar10 < *(int *)(cur_mission + 0xc))) {
      lVar4 = (ulong)(uVar10 & 0xf) * 0x94c0;
      uVar9 = (ulong)(uVar10 >> 4);
      if (*(int *)(*(long *)(*(long *)(cur_mission + 0x28) + uVar9 * 8) + 8 + lVar4) != 0) {
        uVar5 = Agent::get_ai_face((Agent *)(lVar4 + *(long *)(*(long *)(this + 0x28) + uVar9 * 8)))
        ;
        fVar17 = *(float *)(this + 0xd790) + 15.0;
        lVar4 = lVar4 + *(long *)(*(long *)(this + 0x28) + uVar9 * 8);
        fVar13 = *(float *)(lVar4 + 0x44);
        if (fVar17 <= fVar13) {
          uVar10 = -(uint)(*(float *)(this + 0xd798) - 15.0 <= fVar13);
          fVar17 = (float)((uint)(*(float *)(this + 0xd798) - 15.0) & uVar10 |
                          ~uVar10 & (uint)fVar13);
        }
        fVar15 = *(float *)(this + 0xd794) + 15.0;
        fVar13 = *(float *)(lVar4 + 0x48);
        if (fVar15 <= fVar13) {
          uVar10 = -(uint)(*(float *)(this + 0xd79c) - 15.0 <= fVar13);
          fVar15 = (float)((uint)(*(float *)(this + 0xd79c) - 15.0) & uVar10 |
                          ~uVar10 & (uint)fVar13);
        }
        uVar10 = *(uint *)(lVar4 + 0x4c);
        lVar4 = (long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10);
        *(undefined4 *)(lVar4 + 0x70) = 0;
        *(undefined4 *)(lVar4 + 0x74) = 0;
        *(undefined4 *)(lVar4 + 0x78) = 0;
        *(ulong *)(lVar4 + 0x60) = CONCAT44(fVar15,fVar17);
        iVar3 = *param_1;
        *(undefined8 *)(lVar4 + 0x80) = uVar5;
        iVar7 = *param_2;
        *(ulong *)(lVar4 + 0x68) = (ulong)uVar10;
        puVar6 = (uint *)((long)iVar7 * 0x10c0 +
                         *(long *)(this + ((long)iVar3 + 0x537) * 0x20 + 0x10));
      }
    }
    puVar6[1] = 1;
    iVar3 = basic_game._32304_4_;
    break;
  case 1:
    *(undefined4 *)
     ((long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 4) = 2;
    iVar3 = basic_game._32304_4_;
    break;
  case 2:
    *(undefined4 *)
     ((long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 4) = 0;
    iVar3 = basic_game._32304_4_;
    break;
  case 3:
    *(undefined4 *)
     ((long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 8) = 1;
    iVar3 = basic_game._32304_4_;
    break;
  case 4:
    *(undefined4 *)
     ((long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 8) = 2;
    iVar3 = basic_game._32304_4_;
    break;
  case 5:
    if (basic_game._32304_4_ == 1) goto LAB_00fe8583;
    lVar8 = *(long *)(cur_mission + 0x10 + ((long)*param_1 + 0x537) * 0x20);
    lVar4 = lVar8 + (long)*param_2 * 0x10c0;
    iVar7 = *(int *)(lVar4 + 0xb4);
    while (-1 < iVar7) {
      lVar4 = lVar8 + (long)iVar7 * 0x10c0;
      iVar7 = *(int *)(lVar4 + 0xb4);
    }
    lVar8 = (long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10);
    if (*(int *)(lVar8 + 4) != 0) {
      local_58 = *(float *)(this + 0xd790) + 15.0;
      local_50 = *(float *)(lVar4 + 0x90) * 7.0 + *(float *)(lVar4 + 0x68);
      fVar17 = *(float *)(lVar4 + 0x8c) * 7.0 + *(float *)(lVar4 + 100);
      fVar13 = *(float *)(lVar4 + 0x88) * 7.0 + *(float *)(lVar4 + 0x60);
      if (local_58 <= fVar13) {
        fVar15 = *(float *)(this + 0xd798) - 15.0;
        uVar10 = -(uint)(fVar15 <= fVar13);
        local_58 = (float)((uint)fVar15 & uVar10 | ~uVar10 & (uint)fVar13);
      }
      fStack_54 = *(float *)(this + 0xd794) + 15.0;
      if (fStack_54 <= fVar17) {
        fVar13 = *(float *)(this + 0xd79c) - 15.0;
        uVar10 = -(uint)(fVar13 <= fVar17);
        fStack_54 = (float)((uint)fVar13 & uVar10 | ~uVar10 & (uint)fVar17);
      }
      if (((local_58 < *(float *)(this + 0xd790)) || (*(float *)(this + 0xd798) <= local_58)) ||
         ((fStack_54 < *(float *)(this + 0xd794) || (*(float *)(this + 0xd79c) <= fStack_54))))
      break;
      prVar11 = (rglVec3 *)&local_58;
      *(ulong *)(lVar8 + 0x60) = CONCAT44(fStack_54,local_58);
      *(ulong *)(lVar8 + 0x68) = CONCAT44(uStack_4c,local_50);
      goto LAB_00fe8c2f;
    }
    goto LAB_00fe8555;
  case 6:
    if (basic_game._32304_4_ == 1) goto LAB_00fe8583;
    lVar8 = *(long *)(cur_mission + 0x10 + ((long)*param_1 + 0x537) * 0x20);
    lVar4 = lVar8 + (long)*param_2 * 0x10c0;
    iVar7 = *(int *)(lVar4 + 0xb4);
    while (-1 < iVar7) {
      lVar4 = lVar8 + (long)iVar7 * 0x10c0;
      iVar7 = *(int *)(lVar4 + 0xb4);
    }
    lVar8 = (long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10);
    if (*(int *)(lVar8 + 4) == 0) {
      fVar13 = *(float *)(this + 0xd790);
      if (*(float *)(lVar8 + 0xa4) < fVar13) goto LAB_00fe89af;
      fVar17 = *(float *)(this + 0xd798);
      fVar15 = *(float *)(this + 0xd794);
      if (fVar17 <= *(float *)(lVar8 + 0xa4)) goto LAB_00fe89c1;
      fVar19 = *(float *)(this + 0xd79c);
      if ((fVar15 <= *(float *)(lVar8 + 0xa8)) && (*(float *)(lVar8 + 0xa8) < fVar19)) {
        *(undefined8 *)(lVar8 + 0x60) = *(undefined8 *)(lVar8 + 0xa4);
        *(undefined8 *)(lVar8 + 0x68) = *(undefined8 *)(lVar8 + 0xac);
        goto LAB_00fe89a6;
      }
    }
    else {
LAB_00fe89a6:
      fVar13 = *(float *)(this + 0xd790);
LAB_00fe89af:
      fVar15 = *(float *)(this + 0xd794);
      fVar17 = *(float *)(this + 0xd798);
LAB_00fe89c1:
      fVar19 = *(float *)(this + 0xd79c);
    }
    fVar1 = *(float *)(lVar4 + 0x90);
    fVar18 = *(float *)(lVar8 + 100) - *(float *)(lVar4 + 0x8c) * 7.0;
    fVar16 = *(float *)(lVar8 + 0x60) - *(float *)(lVar4 + 0x88) * 7.0;
    fVar14 = fVar13 + 15.0;
    if (fVar14 <= fVar16) {
      uVar10 = -(uint)(fVar17 - 15.0 <= fVar16);
      fVar14 = (float)((uint)(fVar17 - 15.0) & uVar10 | ~uVar10 & (uint)fVar16);
    }
    fVar16 = fVar15 + 15.0;
    if (fVar16 <= fVar18) {
      uVar10 = -(uint)(fVar19 - 15.0 <= fVar18);
      fVar16 = (float)((uint)(fVar19 - 15.0) & uVar10 | ~uVar10 & (uint)fVar18);
    }
    if ((((fVar13 <= fVar14) && (fVar14 < fVar17)) && (fVar15 <= fVar16)) && (fVar16 < fVar19)) {
      *(ulong *)(lVar8 + 0x60) = CONCAT44(fVar16,fVar14);
      *(ulong *)(lVar8 + 0x68) = (ulong)(uint)(*(float *)(lVar8 + 0x68) - fVar1 * 7.0);
      prVar11 = (rglVec3 *)(lVar8 + 0x60);
LAB_00fe8c2f:
      uVar5 = rglScene::get_nearest_ai_mesh_face_for_position(*(rglScene **)this,prVar11);
      *(undefined8 *)(lVar8 + 0x80) = uVar5;
      *(undefined4 *)
       ((long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 4) = 1;
      lVar4 = (long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10);
      *(undefined4 *)(lVar4 + 0x70) = 0;
      *(undefined4 *)(lVar4 + 0x74) = 0;
      *(undefined4 *)(lVar4 + 0x78) = 0;
      iVar3 = basic_game._32304_4_;
    }
    break;
  case 7:
    lVar4 = (long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10);
    iVar3 = *(int *)(lVar4 + 0x9c) + -1;
    goto LAB_00fe8871;
  case 8:
    lVar4 = (long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10);
    iVar3 = *(int *)(lVar4 + 0x9c) + 1;
LAB_00fe8871:
    *(int *)(lVar4 + 0x9c) = iVar3;
    iVar7 = (-(uint)(module_ini_options._388_4_ == 0) & 0xfffffffe) + 3;
    if (iVar3 < iVar7) {
      *(int *)(lVar4 + 0x9c) = iVar7;
      iVar3 = basic_game._32304_4_;
    }
    else if (iVar3 < 7) {
LAB_00fe9095:
      iVar3 = basic_game._32304_4_;
    }
    else {
      *(undefined4 *)(lVar4 + 0x9c) = 6;
      iVar3 = basic_game._32304_4_;
    }
    break;
  case 9:
    local_5c = 1;
    goto LAB_00fe881b;
  case 10:
    local_5c = 0;
LAB_00fe881b:
    set_use_only_blunt_weapons(this,param_1,param_2,(int *)&local_5c);
    iVar3 = basic_game._32304_4_;
    break;
  case 0xb:
    *(undefined4 *)
     ((long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 4) = 3;
    iVar3 = basic_game._32304_4_;
    break;
  case 0xc:
    local_5c = 1;
    goto LAB_00fe8749;
  case 0xd:
    local_5c = 0;
    goto LAB_00fe8749;
  case 0xe:
    *(undefined4 *)
     ((long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 4) = 4;
    iVar3 = basic_game._32304_4_;
    break;
  case 0xf:
    set_use_only_melee_weapons(this,param_1,param_2);
    iVar3 = basic_game._32304_4_;
    break;
  case 0x10:
    set_use_only_ranged_weapons(this,param_1,param_2);
    iVar3 = basic_game._32304_4_;
    break;
  case 0x11:
    local_5c = 2;
LAB_00fe8749:
    set_hold_fire(this,param_1,param_2,(int *)&local_5c);
    iVar3 = basic_game._32304_4_;
    break;
  case 0x12:
    lVar4 = (long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10);
    *(undefined8 *)(lVar4 + 0x20) = (&rgl_cur_msec)[*(int *)(lVar4 + 0x18)];
    goto LAB_00fe8679;
  case 0x13:
    lVar4 = (long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10);
    *(undefined8 *)(lVar4 + 0x30) = (&rgl_cur_msec)[*(int *)(lVar4 + 0x28)];
    goto LAB_00fe8679;
  case 0x14:
    lVar4 = (long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10);
    *(undefined8 *)(lVar4 + 0x40) = (&rgl_cur_msec)[*(int *)(lVar4 + 0x38)];
    goto LAB_00fe8679;
  case 0x15:
    lVar4 = (long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10);
    *(undefined8 *)(lVar4 + 0x50) = (&rgl_cur_msec)[*(int *)(lVar4 + 0x48)];
LAB_00fe8679:
    local_5c = 1;
    set_hold_fire(this,param_1,param_2,(int *)&local_5c);
    iVar3 = basic_game._32304_4_;
    break;
  case 0x16:
    *(undefined4 *)
     ((long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 0xa0) = 1
    ;
    iVar3 = basic_game._32304_4_;
    break;
  case 0x17:
    *(undefined4 *)
     ((long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 0xa0) = 2
    ;
    iVar3 = basic_game._32304_4_;
    break;
  case 0x18:
    *(undefined4 *)
     ((long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 0xa0) = 3
    ;
    iVar3 = basic_game._32304_4_;
    break;
  case 0x19:
    *(undefined4 *)
     ((long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 0xa0) = 4
    ;
    iVar3 = basic_game._32304_4_;
    break;
  case 0x1a:
    *(undefined4 *)
     ((long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 0xa0) = 5
    ;
    iVar3 = basic_game._32304_4_;
    break;
  default:
    rgl_error("Invalid order.");
    goto LAB_00fe9095;
  }
  if (iVar3 != 1) {
LAB_00fe8555:
    uVar10 = *(uint *)(this + 8);
    if (0 < (int)uVar10) {
      plVar12 = *(long **)(this + 0x28);
      if (*(int *)(*plVar12 + 8) == 0) {
        uVar2 = 0;
        do {
          uVar2 = uVar2 + 1;
          if (uVar2 == uVar10) goto LAB_00fe8583;
        } while (*(int *)((ulong)(uVar2 & 0xf) * 0x94c0 + plVar12[uVar2 >> 4] + 8) == 0);
        local_5c = uVar2;
        if ((int)uVar10 <= (int)uVar2) goto LAB_00fe8583;
      }
      else {
        local_5c = 0;
      }
      do {
        this_00 = (Agent *)((ulong)(local_5c & 0xf) * 0x94c0 + plVar12[local_5c >> 4]);
        uVar10 = *(uint *)(this_00 + 0x984);
        if (basic_game._32304_4_ == 0) {
          if (7 < uVar10) {
            uVar10 = 7;
          }
          if (*param_1 == uVar10) goto LAB_00fe8fd8;
        }
        else {
          if (0xfa < uVar10) {
            uVar10 = 0xfa;
          }
          if (*param_1 == uVar10) {
LAB_00fe8fd8:
            iVar3 = Agent::get_class(this_00);
            if (iVar3 == *param_2) {
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              uVar10 = vc_rand_seed >> 0x10;
              *(undefined8 *)(this_00 + 0xab8) = (&rgl_cur_msec)[*(int *)(this_00 + 0xab0)];
              *(float *)(this_00 + 0xac0) = (float)((uVar10 & 0x7fff) % 0x3dc9) / 15817.0 + 1.0;
            }
          }
        }
        rglStable_vector<Agent>::next((rglStable_vector<Agent> *)(this + 8),(int *)&local_5c);
        if (*(int *)(this + 8) <= (int)local_5c) break;
        plVar12 = *(long **)(this + 0x28);
      } while( true );
    }
  }
LAB_00fe8583:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

