// Mission::set_player_horse_position_client(int)  Linux 0xfe29d0

/* Mission::set_player_horse_position_client(int) */

void __thiscall Mission::set_player_horse_position_client(Mission *this,int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  uint uVar23;
  long lVar24;
  Agent *this_00;
  int iVar25;
  int iVar26;
  long lVar27;
  long in_FS_OFFSET;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  float fStack_70;
  float afStack_6c [4];
  bool bStack_59;
  float afStack_58 [6];
  long lStack_40;
  
  uVar19 = DAT_040f33fc;
  lStack_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((-1 < param_1) && (param_1 < *(int *)(cur_mission + 0xc))) {
    lVar24 = (ulong)(param_1 & 0xf) * 0x94c0;
    if (*(int *)(*(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)param_1 >> 4) * 8) + 8 +
                lVar24) != 0) {
      this_00 = (Agent *)(lVar24 + *(long *)(*(long *)(this + 0x28) +
                                            (ulong)((uint)param_1 >> 4) * 8));
      lVar24 = *(long *)(this_00 + 0xa38);
      if (lVar24 != 0) {
        fVar1 = *(float *)(this_00 + 0x44);
        fVar2 = *(float *)(this_00 + 0x48);
        uVar6 = *(undefined4 *)(this_00 + 0x9490);
        fVar3 = *(float *)(this_00 + 0x4c);
        uVar13 = *(undefined8 *)(this_00 + 0x9200);
        fVar30 = *(float *)(this_00 + 0x24);
        uVar4 = *(undefined4 *)(this_00 + 0x2a0);
        uVar14 = *(undefined8 *)(this_00 + 0x9208);
        uVar5 = *(undefined4 *)(this_00 + 0x2a4);
        uVar31 = 0;
        if (1 < *(int *)(*(long *)(lVar24 + 0x338) + 0x78)) {
          uVar31 = *(undefined4 *)(*(long *)(*(long *)(lVar24 + 0x338) + 0x70) + 0xe0);
        }
        if (*(int *)(this + 0x53bd4) != 0) {
          uVar7 = *(uint *)(this + 0x53bd0);
          uVar23 = (int)(*(int *)(this + 0x53bd4) + uVar7) % 0x400 + 0x3ffU & 0x3ff;
          if (uVar7 == uVar23) {
            iVar25 = *(int *)(this_00 + 0x2c);
            lVar27 = (long)(int)uVar23;
          }
          else {
            lVar27 = (long)(int)uVar23;
            iVar25 = *(int *)(this_00 + 0x2c);
            if (DAT_040f3420 < *(long *)(this + lVar27 * 0x118 + 0xdc00)) {
              iVar26 = *(int *)(this + lVar27 * 0x118 + 0xdbd0);
              while (iVar25 == iVar26) {
                uVar23 = uVar23 + 0x3ff & 0x3ff;
                lVar27 = (long)(int)uVar23;
                if ((uVar7 == uVar23) || (*(long *)(this + lVar27 * 0x118 + 0xdc00) <= DAT_040f3420)
                   ) goto LAB_00fe20c5;
                iVar26 = *(int *)(this + lVar27 * 0x118 + 0xdbd0);
              }
              goto LAB_00fe1f68;
            }
          }
LAB_00fe20c5:
          if (*(int *)(this + lVar27 * 0x118 + 0xdbd0) == iVar25) {
            lVar15 = *(long *)(this_00 + 0x148);
            lVar16 = (&rgl_cur_msec)[*(int *)(this_00 + 0x140)];
            lVar17 = *(long *)(this_00 + 0x9318);
            lVar18 = (&rgl_cur_msec)[*(int *)(this_00 + 0x9310)];
            *(undefined8 *)(this_00 + 0x4c) = DAT_040f3404;
            uVar8 = *(undefined4 *)(this_00 + 0x7f8);
            *(undefined8 *)(this_00 + 0x44) = uVar19;
            uVar9 = *(undefined4 *)(this_00 + 0x800);
            *(undefined8 *)(this_00 + 0x2f4) = DAT_040f340c;
            fVar28 = DAT_040f3414;
            uVar10 = *(undefined4 *)(this_00 + 0x80c);
            *(float *)(this_00 + 0x24) = DAT_040f3414;
            uVar11 = *(undefined4 *)(this_00 + 0x828);
            if (fVar28 < -3.1415927) {
              do {
                fVar28 = fVar28 + 6.2831855;
              } while (fVar28 < -3.1415927);
              *(float *)(this_00 + 0x24) = fVar28;
            }
            if (3.1415927 < fVar28) {
              do {
                fVar28 = fVar28 - 6.2831855;
              } while (3.1415927 < fVar28);
              *(float *)(this_00 + 0x24) = fVar28;
            }
            sincosf(fVar28,afStack_6c,&fStack_70);
            *(undefined4 *)(this_00 + 0x1c) = 0;
            *(float *)(this_00 + 0x18) = afStack_6c[0] * 0.0 + fStack_70;
            *(float *)(this_00 + 0x14) = fStack_70 * 0.0 - afStack_6c[0];
            uVar19 = *(undefined8 *)(this + lVar27 * 0x118 + 0xdc30);
            *(undefined4 *)(this_00 + 0x134) = *(undefined4 *)(this + lVar27 * 0x118 + 0xdc28);
            uVar12 = *(undefined4 *)(this + lVar27 * 0x118 + 0xdc2c);
            *(undefined8 *)(this_00 + 0x370) = uVar19;
            uVar19 = *(undefined8 *)(this + lVar27 * 0x118 + 0xdc38);
            uVar21 = *(undefined8 *)(this + lVar27 * 0x118 + 0xdc78);
            uVar22 = *(undefined8 *)(this + lVar27 * 0x118 + 0xdc80);
            *(undefined4 *)(this_00 + 0x308) = uVar12;
            uVar20 = *(undefined8 *)(this + lVar27 * 0x118 + 0xdc70);
            *(undefined8 *)(lVar24 + 0x68) = uVar19;
            *(undefined8 *)(lVar24 + 0x70) = *(undefined8 *)(this + lVar27 * 0x118 + 0xdc40);
            *(undefined8 *)(lVar24 + 0x78) = *(undefined8 *)(this + lVar27 * 0x118 + 0xdc48);
            *(undefined8 *)(lVar24 + 0x80) = *(undefined8 *)(this + lVar27 * 0x118 + 0xdc50);
            *(undefined8 *)(lVar24 + 0x88) = *(undefined8 *)(this + lVar27 * 0x118 + 0xdc58);
            *(undefined8 *)(lVar24 + 0x90) = *(undefined8 *)(this + lVar27 * 0x118 + 0xdc60);
            uVar19 = *(undefined8 *)(this + lVar27 * 0x118 + 0xdc68);
            *(undefined8 *)(lVar24 + 0xa0) = uVar20;
            *(undefined8 *)(lVar24 + 0x98) = uVar19;
            *(undefined8 *)(this_00 + 0x2e4) = uVar21;
            *(undefined8 *)(this_00 + 0x2ec) = uVar22;
            uVar19 = *(undefined8 *)(this + lVar27 * 0x118 + 0xdc98);
            uVar20 = *(undefined8 *)(this + lVar27 * 0x118 + 0xdca0);
            *(undefined4 *)(this_00 + 0x2a0) = *(undefined4 *)(this + lVar27 * 0x118 + 0xdca8);
            *(undefined4 *)(this_00 + 0x2a4) = *(undefined4 *)(this + lVar27 * 0x118 + 0xdcac);
            *(undefined4 *)(this_00 + 0x9258) = *(undefined4 *)(this + lVar27 * 0x118 + 0xdc24);
            *(undefined4 *)(this_00 + 0x9450) = *(undefined4 *)(this + lVar27 * 0x118 + 0xdcd4);
            *(undefined4 *)(this_00 + 0x37c) = *(undefined4 *)(this + lVar27 * 0x118 + 0xdcdc);
            uVar12 = *(undefined4 *)(this + lVar27 * 0x118 + 0xdce0);
            *(undefined8 *)(this_00 + 0x9210) = uVar19;
            *(undefined8 *)(this_00 + 0x9218) = uVar20;
            *(undefined4 *)(this_00 + 0x2cc) = uVar12;
            if (*(long *)(this_00 + 0x7f0) != 0) {
              get_hk_vec((rglVec3 *)afStack_58);
              hkpCharacterProxy::setLinearVelocity
                        (*(hkpCharacterProxy **)(this_00 + 0x7f0),(hkVector4f *)afStack_58);
              rglPhysicsManager::set_character_position
                        (*(rglPhysicsManager **)(this_00 + 0x44),*(undefined8 *)(this_00 + 0x4c),
                         rgl_physics_manager,*(undefined8 *)(this_00 + 0x7f0),1);
            }
            iVar25 = *(int *)(this + 0x53bd0);
            iVar26 = *(int *)(this + 0x53bd4);
            if (uVar23 != (iVar25 + iVar26) % 0x400) {
              while( true ) {
                lVar24 = lVar27 * 0x118;
                afStack_58[0] = *(float *)(this + lVar24 + 0xdbfc);
                if (1e-06 < afStack_58[0]) {
                  *(undefined4 *)(this_00 + 0x9490) = *(undefined4 *)(this + lVar24 + 0xdbf0);
                  *(undefined4 *)(this_00 + 0x9494) = *(undefined4 *)(this + lVar24 + 0xdbf4);
                  uVar19 = *(undefined8 *)(this + lVar24 + 0xdbd8);
                  *(undefined8 *)(this_00 + 0x9480) = *(undefined8 *)(this + lVar24 + 0xdbe0);
                  *(undefined8 *)(this_00 + 0x9478) = uVar19;
                  fVar29 = atan2f(-*(float *)(this_00 + 0x9478),*(float *)(this_00 + 0x947c));
                  fVar32 = (float)DAT_040ff1b0;
                  fVar28 = *(float *)(this_00 + 0x948c);
                  *(float *)(this_00 + 0x948c) = fVar32 / 100000.0;
                  fVar32 = 0.5 - (fVar32 / 100000.0 - fVar28);
                  fVar32 = fVar32 + fVar32;
                  fVar28 = *(float *)(this_00 + 0x9474);
                  *(float *)(this_00 + 0x9474) = fVar29;
                  fVar29 = (float)((uint)fVar32 & -(uint)(0.0 <= fVar32)) *
                           *(float *)(this_00 + 0x9488) + ABS(fVar28 - fVar29) * DAT_019dcd18;
                  fVar28 = 1.0;
                  if (fVar29 <= 1.0) {
                    fVar28 = fVar29;
                  }
                  *(float *)(this_00 + 0x9488) = fVar28;
                  uVar19 = *(undefined8 *)(this + lVar24 + 0xdc90);
                  *(undefined8 *)(this_00 + 0x9200) = *(undefined8 *)(this + lVar24 + 0xdc88);
                  *(undefined8 *)(this_00 + 0x9208) = uVar19;
                  *(long *)(this_00 + 0x148) =
                       (&rgl_cur_msec)[*(int *)(this_00 + 0x140)] -
                       (long)*(int *)(this + lVar24 + 0xdcb0);
                  *(long *)(this_00 + 0x9318) =
                       (&rgl_cur_msec)[*(int *)(this_00 + 0x9310)] -
                       (long)*(int *)(this + lVar24 + 0xdcb4);
                  *(undefined4 *)(this_00 + 0x7f8) = *(undefined4 *)(this + lVar24 + 0xdcb8);
                  *(undefined4 *)(this_00 + 0x800) = *(undefined4 *)(this + lVar24 + 0xdcbc);
                  *(undefined4 *)(this_00 + 0x80c) = *(undefined4 *)(this + lVar24 + 0xdcc0);
                  *(undefined4 *)(this_00 + 0x828) = *(undefined4 *)(this + lVar24 + 0xdcc4);
                  if (1 < *(int *)(*(long *)(*(long *)(this_00 + 0xa38) + 0x338) + 0x78)) {
                    *(undefined4 *)
                     (*(long *)(*(long *)(*(long *)(this_00 + 0xa38) + 0x338) + 0x70) + 0xe0) =
                         *(undefined4 *)(this + lVar24 + 0xdcc8);
                  }
                  iVar25 = *(int *)(this + lVar27 * 0x118 + 0xdccc);
                  *(undefined4 *)(this_00 + 0x124) = *(undefined4 *)(this + lVar27 * 0x118 + 0xdcd0)
                  ;
                  *(float *)(this_00 + 0xa30) = (float)iVar25;
                  bStack_59 = true;
                  Agent::handle_movement_actions(this_00,afStack_58,&bStack_59);
                  Agent::handle_turning(this_00,afStack_58);
                  bStack_59 = true;
                  Agent::do_single_step_move((float *)this_00,(bool *)afStack_58);
                  Agent::update_entity_parameters(this_00);
                  iVar25 = *(int *)(this + 0x53bd0);
                  iVar26 = *(int *)(this + 0x53bd4);
                }
                uVar23 = uVar23 + 0x401 & 0x3ff;
                if ((iVar25 + iVar26) % 0x400 == uVar23) break;
                lVar27 = (long)(int)uVar23;
              }
            }
            *(undefined4 *)(this_00 + 0x9490) = uVar6;
            *(undefined8 *)(this_00 + 0x9200) = uVar13;
            *(undefined8 *)(this_00 + 0x9208) = uVar14;
            *(long *)(this_00 + 0x148) =
                 (&rgl_cur_msec)[*(int *)(this_00 + 0x140)] -
                 (long)(int)(((float)(lVar16 - lVar15) / 100000.0) * 100000.0);
            *(long *)(this_00 + 0x9318) =
                 (&rgl_cur_msec)[*(int *)(this_00 + 0x9310)] -
                 (long)(int)(((float)(lVar18 - lVar17) / 100000.0) * 100000.0);
            *(undefined4 *)(this_00 + 0x7f8) = uVar8;
            *(undefined4 *)(this_00 + 0x800) = uVar9;
            *(undefined4 *)(this_00 + 0x80c) = uVar10;
            *(undefined4 *)(this_00 + 0x828) = uVar11;
            if (1 < *(int *)(*(long *)(*(long *)(this_00 + 0xa38) + 0x338) + 0x78)) {
              *(undefined4 *)
               (*(long *)(*(long *)(*(long *)(this_00 + 0xa38) + 0x338) + 0x70) + 0xe0) = uVar31;
            }
            *(undefined4 *)(this_00 + 0x2a0) = uVar4;
            *(undefined4 *)(this_00 + 0x2a4) = uVar5;
            *(float *)(this_00 + 0x5c) =
                 (fVar3 - *(float *)(this_00 + 0x4c)) + *(float *)(this_00 + 0x5c);
            *(float *)(this_00 + 0x58) =
                 (fVar2 - *(float *)(this_00 + 0x48)) + *(float *)(this_00 + 0x58);
            *(float *)(this_00 + 0x54) =
                 (fVar1 - *(float *)(this_00 + 0x44)) + *(float *)(this_00 + 0x54);
            for (fVar30 = fVar30 - *(float *)(this_00 + 0x24); 3.1415927 < fVar30;
                fVar30 = fVar30 - 6.2831855) {
            }
            for (; fVar30 < -3.1415927; fVar30 = fVar30 + 6.2831855) {
            }
            *(float *)(this_00 + 0x74) = fVar30 + *(float *)(this_00 + 0x74);
            Agent::update_entity_parameters(this_00);
            if ((*(int *)(this_00 + 0x2c) == 1) &&
               (uVar7 = *(uint *)(this_00 + 0x124), -1 < (int)uVar7)) {
              Agent::copy_params_from_horse
                        ((Agent *)((ulong)(uVar7 & 0xf) * 0x94c0 +
                                  *(long *)(*(long *)(this + 0x28) + (ulong)(uVar7 >> 4) * 8)));
            }
          }
        }
      }
    }
  }
LAB_00fe1f68:
  if (lStack_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

