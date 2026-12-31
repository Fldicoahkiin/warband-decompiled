// Agent::handle_movement_actions(float const&, bool const&)  Linux 0x10acfb0

/* Agent::handle_movement_actions(float const&, bool const&) */

void __thiscall Agent::handle_movement_actions(Agent *this,float *param_1,bool *param_2)

{
  float *pfVar1;
  Item *this_00;
  Agent AVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined4 uVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  int iVar18;
  Agent *pAVar19;
  Trigger *pTVar20;
  long lVar21;
  long lVar22;
  uint uVar23;
  long in_FS_OFFSET;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int local_4f8;
  float local_4d0;
  float local_4cc [4];
  int local_4bc;
  int local_4b8;
  uint local_4b4;
  uint local_4b0;
  int local_4ac;
  float local_4a8 [4];
  MPL_event local_498 [560];
  float local_268;
  float local_264;
  float local_260;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  bVar24 = *param_2;
  *(float *)(this + 0x9258) = *(float *)(this + 0x9258) * (1.0 - *param_1 * 5.0);
  fVar26 = *(float *)(this + 0x2a4) - *(float *)(this + 0x2a0) * 0.2 * *param_1;
  *(float *)(this + 0x2a4) = fVar26;
  fVar26 = fVar26 * (1.0 - *param_1 * 4.0) * 0.9;
  *(float *)(this + 0x2a4) = fVar26;
  *(float *)(this + 0x2a0) = fVar26 + *(float *)(this + 0x2a0);
  if (bVar24 == false) {
    local_4f8 = *(int *)(this + 0x2c);
    if (local_4f8 != 1) {
      if ((*(ushort *)(this + 0x83c) & 0xfff) == 0) {
        local_4a8[0] = -1.7014117e+38;
        local_4ac = 1;
        set_action_channel(this,&local_4ac,(int *)local_4a8);
        goto LAB_010ad0ba;
      }
      iVar18 = local_4f8;
      if (local_4f8 != 0) goto LAB_010ad121;
      goto LAB_010ad0c3;
    }
LAB_010ad410:
    iVar18 = 1;
    if (0x21 < (*(uint *)(this + 0x80c) & 0xfff)) {
LAB_010ad0d6:
      *(undefined4 *)(this + 0x2f4) = 0;
      *(undefined4 *)(this + 0x2f8) = 0;
      goto LAB_010ad0ea;
    }
    if (((byte)this[0x134] & 1) != 0) goto LAB_010ad2b0;
LAB_010ad12e:
    if (*param_2 != false) goto LAB_010ad4f0;
LAB_010ad13b:
    if (basic_game._32304_4_ == 1) goto LAB_010ad1b3;
    if (-1 < *(int *)(this + 0x120)) {
      set_human_ride_animation(this);
LAB_010ad15c:
      if (1 < basic_game._32304_4_ - 2) goto LAB_010ad1b3;
      goto LAB_010ad16a;
    }
    if (basic_game._32304_4_ - 2 < 2) goto LAB_010ad16a;
  }
  else {
LAB_010ad0ba:
    local_4f8 = *(int *)(this + 0x2c);
    if (local_4f8 == 0) {
LAB_010ad0c3:
      iVar18 = 0;
      if (0x20 < (*(uint *)(this + 0x80c) & 0xfff)) goto LAB_010ad0d6;
    }
    else {
      iVar18 = local_4f8;
      if (local_4f8 == 1) goto LAB_010ad410;
    }
LAB_010ad121:
    if (((byte)this[0x134] & 1) == 0) goto LAB_010ad12e;
LAB_010ad2b0:
    fVar26 = 1.0;
    if ((float)((&rgl_cur_msec)[*(int *)(this + 0x140)] - *(long *)(this + 0x148)) / 100000.0 < 0.0)
    goto LAB_010ad12e;
    *(undefined4 *)(this + 0x150) = 0xffffffff;
    if (iVar18 != 0) {
      if (*(float *)(cur_mission + 0xd7a0) <= *(float *)(this + 0x4c)) {
        fVar28 = 0.9;
        if (*(int *)(cur_mission + 0xd8cc) != 1) {
          fVar28 = fVar26;
        }
        fVar26 = fVar28;
        fVar28 = fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
        if ((fVar28 < 4.0) || (20.0 <= fVar28)) {
          fVar26 = fVar26 * 0.9;
          local_4f8 = *(int *)(this + 0x2c);
        }
        else {
          local_4f8 = *(int *)(this + 0x2c);
        }
      }
      else {
        fVar28 = 1.0 - (*(float *)(cur_mission + 0xd7a0) - *(float *)(this + 0x4c)) * 0.6;
        fVar26 = 0.3;
        if (0.3 <= fVar28) {
          fVar26 = fVar28;
        }
      }
    }
    fVar28 = 1.0;
    lVar22 = *(long *)(this + 0x370);
    if (basic_game._32304_4_ == 1) {
      uVar14 = *(uint *)(cur_mission + 0xd0);
      if ((uVar14 == *(uint *)(this + 0xc)) ||
         ((((-1 < (int)uVar14 && ((int)uVar14 < *(int *)(cur_mission + 0xc))) &&
           (lVar21 = (ulong)(uVar14 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar14 >> 4) * 8),
           *(int *)(lVar21 + 8) != 0)) && (*(uint *)(this + 0xc) == *(uint *)(lVar21 + 0x120)))))
      goto LAB_010ad30d;
      if (local_4f8 == 0) goto LAB_010adbda;
      uVar14 = *(uint *)(this + 0x124);
LAB_010ade37:
      lVar21 = cur_mission;
      if ((int)uVar14 < 0) {
LAB_010ade40:
        uVar14 = 5;
      }
      else {
LAB_010adc05:
        if ((*(int *)(lVar21 + 0xc) <= (int)uVar14) ||
           (lVar21 = (ulong)(uVar14 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(lVar21 + 0x28) + (ulong)(uVar14 >> 4) * 8),
           *(int *)(lVar21 + 8) == 0)) goto LAB_010ade40;
        uVar14 = *(uint *)((long)*(int *)(lVar21 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                          0x2ac) & 0xf;
        if ((int)skills._11980_4_ < (int)uVar14) {
          uVar14 = skills._11980_4_;
        }
        fVar28 = ((float)(int)uVar14 + 25.0) / 27.0;
      }
      if (local_4f8 == 1) {
        fVar27 = 0.0;
        if (*(int *)(this + 0x925c) + 2U < 5) {
          fVar27 = *(float *)(&UNK_0143f010 + (ulong)(*(int *)(this + 0x925c) + 2U) * 4);
        }
        fVar29 = *param_1;
        this_00 = (Item *)(this + 0x2d4);
        iVar18 = Item::horse_maneuver(this_00);
        fVar31 = *(float *)(this + 0x2f8);
        fVar29 = ((float)(iVar18 + 1) * fVar27 * fVar29 * fVar28) /
                 (float)(~-(uint)(4.0 < fVar31) & 0x40800000 | (uint)fVar31 & -(uint)(4.0 < fVar31))
                 + *(float *)(this + 0x9258);
        *(float *)(this + 0x9258) = fVar29;
        *(float *)(this + 0x2a4) = *(float *)(this + 0x2a4) - fVar29 * fVar31 * 0.007 * *param_1;
        fVar27 = *param_1 * fVar29 + *(float *)(this + 0x24);
        if (3.1415927 < fVar27) {
          fVar27 = fVar27 - 6.2831855;
        }
        else if (fVar27 < -3.1415927) {
          fVar27 = fVar27 + 6.2831855;
        }
        *(float *)(this + 0x24) = fVar27;
        if (fVar27 < -3.1415927) {
          do {
            fVar27 = fVar27 + 6.2831855;
          } while (fVar27 < -3.1415927);
          *(float *)(this + 0x24) = fVar27;
        }
        if (3.1415927 < fVar27) {
          do {
            fVar27 = fVar27 - 6.2831855;
          } while (3.1415927 < fVar27);
          *(float *)(this + 0x24) = fVar27;
        }
        sincosf(fVar27,local_4cc,&local_4d0);
        uVar15 = *(uint *)(this + 0x308);
        *(undefined4 *)(this + 0x1c) = 0;
        uVar23 = uVar15 & 7;
        *(float *)(this + 0x18) = local_4cc[0] * 0.0 + local_4d0;
        *(float *)(this + 0x14) = local_4d0 * 0.0 - local_4cc[0];
        if ((*(uint *)(this + 0x9494) & 0x10) == 0) {
          if ((*(uint *)(this + 0x9494) & 0x20) == 0) {
            fVar31 = fVar31 * (1.0 - *param_1 * 0.01);
            *(float *)(this + 0x2f8) = fVar31;
            if (0.9 <= ABS(fVar31)) {
              if (fVar31 != 0.0) goto LAB_010ae2be;
            }
            else {
              *(undefined4 *)(this + 0x2f8) = 0;
            }
            *(uint *)(this + 0x308) = uVar15 & 0xffffffcf;
          }
          else {
            if ((((*param_2 == false) && (-0.1 <= fVar29)) && (uVar23 != 1)) && (fVar29 <= 0.1)) {
              local_4a8[0] = 7.93135e-43;
              local_4ac = 1;
              set_action_channel(this,&local_4ac,(int *)local_4a8);
              uVar15 = *(uint *)(this + 0x308);
            }
            if ((uVar15 & 0x30) == 0) {
              *(undefined4 *)(this + 0x2f8) = 0xbf666666;
              *(uint *)(this + 0x308) = uVar15 | 0x20;
            }
            else if ((uVar15 & 0x20) == 0) {
              if ((uVar15 & 0x10) != 0) {
                iVar18 = Item::horse_maneuver(this_00);
                fVar28 = *(float *)(this + 0x2f8) - (float)iVar18 * 0.08 * *param_1;
                *(float *)(this + 0x2f8) = fVar28;
                if (fVar28 < 0.9) goto LAB_010af1e8;
              }
            }
            else {
              *(float *)(this + 0x2f8) = *(float *)(this + 0x2f8) - *param_1 * 0.5;
            }
          }
        }
        else if (*(int *)(this + 0x2c) == 1) {
          if ((uVar15 & 0x30) == 0) {
            *(uint *)(this + 0x308) = uVar15 | 0x10;
            iVar18 = Item::horse_maneuver(this_00);
            *(float *)(this + 0x2f8) = (float)(iVar18 + -1) * fVar28 * 0.04;
          }
          else if ((uVar15 & 0x10) == 0) {
            if (((uVar15 & 0x20) != 0) &&
               (fVar28 = *param_1, *(float *)(this + 0x2f8) = fVar31 + fVar28,
               -0.9 < fVar31 + fVar28)) {
LAB_010af1e8:
              *(undefined4 *)(this + 0x2f8) = 0;
            }
          }
          else {
            iVar18 = Item::horse_maneuver(this_00);
            *(float *)(this + 0x2f8) =
                 (float)iVar18 * (18.0 - fVar31) * ((float)(int)uVar14 + 3.0) * 0.0006 * *param_1 +
                 *(float *)(this + 0x2f8);
          }
        }
LAB_010ae2be:
        iVar18 = Item::horse_speed(this_00);
        uVar15 = *(uint *)(this + 0x124);
        fVar26 = ((float)(int)uVar14 * 0.02 + 1.0) * (float)(iVar18 + 1) * 0.19 * fVar26;
        if (((-1 < (int)uVar15) && ((int)uVar15 < *(int *)(cur_mission + 0xc))) &&
           (lVar21 = (ulong)(uVar15 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar15 >> 4) * 8),
           *(int *)(lVar21 + 8) != 0)) {
          fVar26 = fVar26 * *(float *)(lVar21 + 0xa34);
        }
        fVar28 = *(float *)(this + 0x2f8);
        fVar27 = *(float *)(lVar22 + 0xd0);
        fVar29 = *(float *)(lVar22 + 0xd4);
        fVar31 = *(float *)(lVar22 + 0xd8);
        fVar30 = fVar29 * *(float *)(this + 0x98) * fVar28 -
                 fVar27 * *(float *)(this + 0x9c) * fVar28;
        fVar25 = fVar27 * *(float *)(this + 0xa0) * fVar28 -
                 *(float *)(this + 0x98) * fVar28 * fVar31;
        fVar28 = *(float *)(this + 0x9c) * fVar28 * fVar31 -
                 *(float *)(this + 0xa0) * fVar28 * fVar29;
        local_268 = fVar29 * fVar30 - fVar31 * fVar25;
        local_264 = fVar31 * fVar28 - fVar30 * fVar27;
        local_260 = fVar25 * fVar27 - fVar28 * fVar29;
        rglVec3::normalize((rglVec3 *)&local_268);
        if (local_260 <= 0.01) {
          if (local_260 < -0.27) {
            fVar26 = fVar26 * (1.0 - (-0.27 - local_260) * 1.3);
            if ((*(float *)(lVar22 + 0xd8) < 0.8) &&
               ((*(uint *)(*(long *)(this + 0x370) + 0xc) & 0x80010) != 0)) {
              fVar28 = *(float *)(lVar22 + 0xd8) - 0.25;
              fVar27 = 0.05;
              if (0.0 <= fVar28) {
                fVar27 = fVar28 * 1.6666666 + 0.05;
              }
              goto LAB_010ae4a9;
            }
          }
        }
        else {
          fVar26 = fVar26 * (1.0 - local_260 * 0.9);
          if ((*(float *)(lVar22 + 0xd8) < 0.9) &&
             ((*(uint *)(*(long *)(this + 0x370) + 0xc) & 0x80010) != 0)) {
            fVar28 = *(float *)(lVar22 + 0xd8) - 0.5;
            fVar27 = 0.0;
            if (0.0 <= fVar28) {
              fVar27 = fVar28 * 1.8518518;
            }
LAB_010ae4a9:
            fVar26 = fVar26 * fVar27;
          }
        }
        fVar28 = *(float *)(this + 0x2f8);
        if (fVar28 < -1.0) {
          *(undefined4 *)(this + 0x2f8) = 0xbf800000;
          fVar28 = -1.0;
        }
        else if (fVar26 < fVar28) {
          *(float *)(this + 0x2f8) = fVar26;
          fVar28 = fVar26;
        }
        fVar26 = *(float *)(this + 0x2c0);
        if (fVar28 < *(float *)(&DAT_0143f164 + (long)(int)uVar23 * 8) ||
            fVar28 == *(float *)(&DAT_0143f164 + (long)(int)uVar23 * 8)) {
          if ((*(float *)(&DAT_0143f160 + (long)(int)uVar23 * 8) <= fVar28) ||
             (uVar23 = uVar23 - 1, uVar23 != 0xffffffff)) goto LAB_010ae4f6;
LAB_010aea80:
          if (*param_2 == false) {
            local_4a8[0] = 7.81925e-43;
            local_4ac = 0;
            uVar23 = 0;
            set_action_channel(this,&local_4ac,(int *)local_4a8);
            fVar26 = *(float *)(this + 0x2c0);
            cVar13 = *param_2;
            fVar28 = *(float *)(this + 0x2f8);
            goto LAB_010ae51b;
          }
          uVar23 = 0;
          *(float *)(this + 0x304) = ABS(fVar28) / fVar26;
        }
        else {
          uVar23 = uVar23 + 1;
LAB_010ae4f6:
          if ((int)uVar23 < 5) {
            if (uVar23 == 4) {
              cVar13 = *param_2;
              if ((bool)cVar13 == false) {
                local_4a8[0] = 7.79122e-43;
                local_4ac = 0;
                set_action_channel(this,&local_4ac,(int *)local_4a8);
                fVar26 = *(float *)(this + 0x2c0);
                fVar28 = *(float *)(this + 0x2f8);
                cVar13 = *param_2;
              }
              fVar26 = fVar26 * 3.0;
            }
            else if (uVar23 == 3) {
              cVar13 = *param_2;
              if ((bool)cVar13 == false) {
                local_4a8[0] = 7.77721e-43;
                local_4ac = 0;
                set_action_channel(this,&local_4ac,(int *)local_4a8);
                fVar26 = *(float *)(this + 0x2c0);
                fVar28 = *(float *)(this + 0x2f8);
                cVar13 = *param_2;
              }
              fVar26 = fVar26 + fVar26;
            }
            else if (uVar23 == 2) {
              cVar13 = *param_2;
              if ((bool)cVar13 == false) {
                local_4a8[0] = 7.76319e-43;
                local_4ac = 0;
                set_action_channel(this,&local_4ac,(int *)local_4a8);
                fVar26 = *(float *)(this + 0x2c0);
                fVar28 = *(float *)(this + 0x2f8);
                cVar13 = *param_2;
              }
              fVar26 = fVar26 * 1.7;
            }
            else {
              if (uVar23 == 0) goto LAB_010aea80;
              if (*param_2 != false) {
                uVar23 = 1;
                *(float *)(this + 0x304) = ABS(fVar28) / fVar26;
                goto LAB_010aeaa0;
              }
              if (*(float *)(this + 0x9258) < -0.1) {
                local_4a8[0] = 7.8753e-43;
LAB_010aeb23:
                local_4ac = 0;
                set_action_channel(this,&local_4ac,(int *)local_4a8);
              }
              else {
                if (0.1 < *(float *)(this + 0x9258)) {
                  local_4a8[0] = 7.88931e-43;
                  goto LAB_010aeb23;
                }
                local_4a8[0] = 7.74918e-43;
                local_4ac = 0;
                set_action_channel(this,&local_4ac,(int *)local_4a8);
              }
              lVar22 = (long)*(int *)(this + 0x9320);
              fVar28 = (float)((&rgl_cur_msec)[lVar22] - *(long *)(this + 0x9328)) / 100000.0;
              if (1.2 < fVar28) {
                if ((30.2 < fVar28) ||
                   (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
                   (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.05)) {
                  local_4a8[0] = 0.0;
                  local_4ac = 0x6c;
                  local_4b0 = 0x6c;
                  local_4b4 = local_4b4 & 0xffffff00;
                  make_sound(this,(bool *)&local_4b4,(int *)&local_4b0,&local_4ac,local_4a8);
                  lVar22 = (long)*(int *)(this + 0x9320);
                }
                *(undefined8 *)(this + 0x9328) = (&rgl_cur_msec)[lVar22];
              }
              fVar28 = *(float *)(this + 0x2f8);
              cVar13 = *param_2;
              uVar23 = 1;
            }
          }
          else {
            cVar13 = *param_2;
            if ((bool)cVar13 == false) {
              local_4a8[0] = 7.80523e-43;
              local_4ac = 0;
              set_action_channel(this,&local_4ac,(int *)local_4a8);
              if ((*(int *)(this + 0x124) == *(int *)(cur_mission + 0xd0)) &&
                 (1.2 < (float)((&rgl_cur_msec)[*(int *)(this + 0x9320)] - *(long *)(this + 0x9328))
                        / 100000.0)) {
                *(undefined8 *)(this + 0x9328) = (&rgl_cur_msec)[*(int *)(this + 0x9320)];
              }
              fVar26 = *(float *)(this + 0x2c0);
              cVar13 = *param_2;
              fVar28 = *(float *)(this + 0x2f8);
            }
            fVar26 = fVar26 * 4.8;
            uVar23 = 5;
          }
LAB_010ae51b:
          fVar26 = ABS(fVar28) / fVar26;
          *(float *)(this + 0x304) = fVar26;
          if (cVar13 == '\0') {
            if (fVar26 <= 0.001) {
              *(undefined4 *)(this + 0x818) = 0x3f800000;
            }
            else {
              *(float *)(this + 0x818) = 1.0 / fVar26;
            }
            *(uint *)(this + 0x308) = *(uint *)(this + 0x308) & 0xfffffff8 | uVar23;
            if (*(float *)(this + 0x9258) < -0.1) {
              local_4a8[0] = 7.90332e-43;
              local_4ac = 1;
              set_action_channel(this,&local_4ac,(int *)local_4a8);
              *(float *)(this + 0x2dc) = *(float *)(this + 0x2dc) * 0.97 - 0.006;
            }
            else if (0.1 < *(float *)(this + 0x9258)) {
              local_4a8[0] = 7.91734e-43;
              local_4ac = 1;
              set_action_channel(this,&local_4ac,(int *)local_4a8);
              *(float *)(this + 0x2dc) = *(float *)(this + 0x2dc) * 0.97 + 0.006;
            }
            else {
              if ((((byte)this[0x9494] & 0x20) == 0) || (uVar23 == 1)) {
                local_4a8[0] = -NAN;
                local_4ac = 1;
                set_action_channel(this,&local_4ac,(int *)local_4a8);
              }
              *(float *)(this + 0x2dc) = *(float *)(this + 0x2dc) * 0.97;
            }
            goto LAB_010adc8f;
          }
        }
LAB_010aeaa0:
        *(uint *)(this + 0x308) = *(uint *)(this + 0x308) & 0xfffffff8 | uVar23;
      }
    }
    else {
LAB_010ad30d:
      *(undefined4 *)(this + 0x9260) = 0;
      *(undefined4 *)(this + 0x9264) = 0;
      *(undefined4 *)(this + 0x925c) = 0;
      if (local_4f8 != 0) {
        if ((float)((&rgl_cur_msec)[*(int *)(this + 0x9350)] - *(long *)(this + 0x9358)) / 100000.0
            < 0.0) {
          *(int *)(this + 0x925c) = *(int *)(this + 0x9380) * 2;
        }
        else if ((*(uint *)(this + 0x9494) & 0x40) == 0) {
          if ((*(uint *)(this + 0x9494) & 0x80) != 0) {
            *(undefined4 *)(this + 0x925c) = 2;
          }
        }
        else {
          *(undefined4 *)(this + 0x925c) = 0xfffffffe;
        }
        lVar21 = cur_mission;
        uVar14 = *(uint *)(this + 0x124);
        if (-1 < (int)uVar14) {
          if ((int)uVar14 < *(int *)(cur_mission + 0xc)) {
            pAVar19 = (Agent *)((ulong)(uVar14 & 0xf) * 0x94c0 +
                               *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar14 >> 4) * 8));
            if (*(int *)(pAVar19 + 8) != 0) {
              cVar13 = is_charging(pAVar19);
              if (cVar13 != '\0') {
                *(int *)(this + 0x925c) = *(int *)(this + 0x925c) / 2;
              }
            }
          }
          goto LAB_010adc05;
        }
        goto LAB_010ade40;
      }
      uVar14 = *(uint *)(this + 0x9494);
      if ((uVar14 & 1) == 0) {
        if ((uVar14 & 2) != 0) {
          *(undefined4 *)(this + 0x9260) = 0xffffffff;
        }
      }
      else {
        *(undefined4 *)(this + 0x9260) = 1;
      }
      if ((uVar14 & 4) != 0) {
        *(undefined4 *)(this + 0x9264) = 1;
      }
      if ((uVar14 & 8) != 0) {
        *(int *)(this + 0x9264) = *(int *)(this + 0x9264) + -1;
      }
LAB_010adbda:
      if (*(int *)(this + 0x120) == -1) {
        uVar16 = get_ideal_speed_human(this);
        *(undefined8 *)(this + 0x2fc) = uVar16;
        lVar21 = (long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
        fVar27 = *(float *)(this + 0x2fc) - *(float *)(this + 0x2f4);
        fVar29 = *(float *)(this + 0x300) - *(float *)(this + 0x2f8);
        uVar14 = *(uint *)(lVar21 + 0x2ac) >> 4 & 0xf;
        if ((int)skills._12460_4_ < (int)uVar14) {
          uVar14 = skills._12460_4_;
        }
        fVar31 = (((float)(int)uVar14 / 6.0 + ((float)*(int *)(lVar21 + 0x294) + 2.0) / 15.0) *
                  (40.0 / (*(float *)(this + 0xa30) + 40.0)) + 1.0) *
                 (70.0 / (*(float *)(this + 0xa30) + 70.0)) * *param_1 * 5.0;
        if (fVar31 < fVar27) {
          fVar27 = fVar31;
        }
        else if (fVar27 < -fVar31) {
          uVar14 = -(uint)(*(float *)(lVar22 + 0xd8) <= 0.4);
          fVar27 = (float)((uint)fVar27 & uVar14 | ~uVar14 & (uint)-fVar31);
        }
        if (fVar29 <= fVar31) {
          fVar25 = -fVar31;
          fVar31 = fVar29;
          if (fVar29 < fVar25) {
            uVar14 = -(uint)(*(float *)(lVar22 + 0xd8) <= 0.4);
            fVar31 = (float)((uint)fVar29 & uVar14 | ~uVar14 & (uint)fVar25);
          }
        }
        *(float *)(this + 0x2f4) = fVar27 + *(float *)(this + 0x2f4);
        *(float *)(this + 0x2f8) = fVar31 + *(float *)(this + 0x2f8);
        if ((*param_2 == false) && (basic_game._32304_4_ != 1)) {
          set_human_walk_animation(this,(rglVec2 *)(this + 0x2f4),(float *)(this + 0x9434));
          local_4f8 = *(int *)(this + 0x2c);
          uVar14 = *(uint *)(this + 0x124);
        }
        else {
          local_4f8 = *(int *)(this + 0x2c);
          uVar14 = *(uint *)(this + 0x124);
        }
        goto LAB_010ade37;
      }
      uVar14 = *(uint *)(this + 0x124);
      if (-1 < (int)uVar14) {
        local_4f8 = 0;
        lVar21 = cur_mission;
        goto LAB_010adc05;
      }
    }
LAB_010adc8f:
    uVar12 = basic_game._32304_4_;
    if ((module_ini_options._384_4_ == 0) || (basic_game._32304_4_ == 1)) {
LAB_010add60:
      uVar14 = *(uint *)(this + 0x9490);
    }
    else {
      iVar18 = *(int *)(this + 0x988);
      if (iVar18 < 0) {
        iVar18 = FUN_0107d3a0(this);
      }
      uVar14 = *(uint *)(this + 0x984);
      lVar22 = (long)(int)uVar14;
      if (uVar12 == 0) {
        if (7 < uVar14) {
          lVar22 = 7;
        }
      }
      else if (0xfa < uVar14) {
        lVar22 = 0xfa;
      }
      iVar18 = *(int *)((long)iVar18 * 0x10c0 +
                        *(long *)(cur_mission + 0x10 + (lVar22 + 0x537) * 0x20) + 0xa0);
      if (this[0x138] == (Agent)0x0) {
        if ((((*(int *)(this + 0x2c) == 0) && (*(int *)(this + 0x120) == -1)) &&
            ((*(ulong *)(this + 0x9490) & 0x14000f30000013) == 0x20000000)) &&
           ((*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0) || (1 < iVar18)))) {
          this[0x138] = (Agent)0x1;
          local_4a8[0] = 1.7236e-43;
LAB_010add3f:
          local_4ac = 0;
          set_action_channel(this,&local_4ac,(int *)local_4a8);
        }
        goto LAB_010add60;
      }
      if (((*(ulong *)(this + 0x9490) & 0x14000f30000013) == 0) &&
         ((*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0) || (iVar18 != 1))))
      goto LAB_010add60;
      uVar14 = *(uint *)(this + 0x9490);
      this[0x138] = (Agent)0x0;
      if ((uVar14 & 0x20000000) != 0) {
        local_4a8[0] = 1.73761e-43;
        goto LAB_010add3f;
      }
    }
    if (((uVar14 & 0x10) == 0) ||
       (lVar22 = (&rgl_cur_msec)[*(int *)(this + 0x9310)],
       (float)(lVar22 - *(long *)(this + 0x9318)) / 100000.0 < 0.0)) {
      if ((this[0x90e0] == (Agent)0x0) || ((uVar14 & 0x10000000) == 0)) goto LAB_010addc0;
      pAVar19 = (Agent *)((ulong)(*(uint *)(this + 0xc) & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(cur_mission + 0x28) +
                                  (ulong)(*(uint *)(this + 0xc) >> 4) * 8));
      local_4ac = 0;
      local_4a8[0] = 0.0;
      iVar18 = get_weapon_item(pAVar19,0);
      if (iVar18 < 0) {
LAB_010af2a0:
        if (local_4ac == 1) goto LAB_010addc0;
      }
      else {
        bVar3 = *(byte *)(item_kinds + 0xcb0 + (long)iVar18 * 0xd28);
        if ((2 < bVar3 - 8) && (1 < bVar3 - 0x10)) goto LAB_010af2a0;
        if (*(int *)(pAVar19 + 0x828) < 0) {
          if (local_4ac != 1) {
LAB_010adef4:
            if (*(int *)(pAVar19 + 0x909c) == 0) goto LAB_010adf02;
          }
          goto LAB_010addc0;
        }
        get_attack_action_info((int *)(pAVar19 + 0x828),&local_4ac,(int *)local_4a8);
        if (local_4ac == 1) goto LAB_010addc0;
        bVar3 = *(byte *)(item_kinds + 0xcb0 + (long)iVar18 * 0xd28);
        if ((bVar3 - 0x10 < 2) || (bVar3 - 8 < 3)) goto LAB_010adef4;
      }
LAB_010adf02:
      if ((((0x1d < (*(uint *)(pAVar19 + 0x80c) & 0xfff)) ||
           (0x1d < (*(uint *)(pAVar19 + 0x83c) & 0xfff))) ||
          ((float)((&rgl_cur_msec)[*(int *)(pAVar19 + 0x9310)] - *(long *)(pAVar19 + 0x9318)) /
           100000.0 <= 0.0)) ||
         ((((-1 < *(int *)(pAVar19 + 0xa04) &&
            (-1 < *(int *)(pAVar19 + (long)*(int *)(pAVar19 + 0xa04) * 8 + 0x9a4))) &&
           ((*(int *)(pAVar19 + 0xa10) == 0 &&
            (0.2 < *(float *)(pAVar19 + 0x90d8) || *(float *)(pAVar19 + 0x90d8) == 0.2)))) ||
          (((basic_game._32304_4_ == 1 || (*(int *)(this + 0x2c) != 0)) ||
           (*(int *)(this + 0x120) != -1)))))) goto LAB_010addc0;
      if (basic_game._32304_4_ - 2 < 2) {
        MPL_event::MPL_event((MPL_event *)&local_268);
        Network_manager::get_add_kick_event
                  ((Network_manager *)&network_manager,(MPL_event *)&local_268,(int *)(this + 0xc));
        Server_network::broadcast_event_to_players_on_map
                  ((Server_network *)&DAT_044de8b0,(MPL_event *)&local_268);
        if (*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) {
          *(long *)(this + 0x9318) = (&rgl_cur_msec)[*(int *)(this + 0x9310)] + 180000;
        }
        else {
          *(long *)(this + 0x9318) = (&rgl_cur_msec)[*(int *)(this + 0x9310)] + 159999;
        }
      }
      if (*param_2 != false) goto LAB_010ad4f0;
      fVar26 = *(float *)(this + 0x2f4) * *(float *)(this + 0x2f4) +
               *(float *)(this + 0x2f8) * *(float *)(this + 0x2f8);
      fVar28 = SQRT(fVar26);
      if (NAN(fVar28)) {
        fVar28 = sqrtf(fVar26);
      }
      if (0.3 < *(float *)(this + 0x2f8)) {
        fVar28 = fVar28 + *(float *)(this + 0x2f8) * 0.5;
      }
      local_4bc = 0x18;
      local_4b8 = -1;
      local_4b4 = 0xffffffff;
      local_4b0 = 0;
      local_4ac = -1;
      if (*(int *)(this + 0x828) < 0) {
LAB_010ae055:
        if (3.5 < fVar28) {
          local_4bc = 0x15;
        }
        else if (2.3 < fVar28) {
          local_4bc = 0x16;
        }
        else if (1.1 < fVar28) {
          local_4bc = 0x17;
        }
      }
      else {
        get_attack_action_info((int *)(this + 0x828),&local_4b8,(int *)&local_4b0);
        get_defend_action_info((int *)(this + 0x828),(int *)&local_4b4,&local_4ac);
        if ((local_4b8 < 0) && ((int)local_4b4 < 0)) goto LAB_010ae055;
        local_4bc = 0x14;
      }
      local_4a8[0] = 0.0;
      set_action_channel(this,(int *)local_4a8,&local_4bc);
      *(undefined4 *)(this + 0x90dc) = 1;
LAB_010addc0:
      if (*param_2 == false) {
        if ((((byte)this[0x9490] & 4) != 0) && (*(int *)(this + 0x2c) != 0)) {
          local_4ac = CONCAT31(local_4ac._1_3_,1);
          local_4a8[0] = 5.60519e-45;
          setup_sound_sample(this,(int *)local_4a8,(bool *)&local_4ac);
          local_4a8[0] = 7.83326e-43;
          local_4ac = 0;
          set_action_channel(this,&local_4ac,(int *)local_4a8);
          goto LAB_010ad12e;
        }
        goto LAB_010ad13b;
      }
      goto LAB_010ad15c;
    }
    if (*(int *)(this + 0x2c) != 0) {
      if (((*(byte *)((long)*(int *)(this + 0x2d4) * 0xd28 + item_kinds + 0xcb6) & 0x80) == 0) &&
         ((3.5 < *(float *)(this + 0x2f8) ||
          ((((basic_game._32304_4_ & 0xfffffffd) == 1 && (*(int *)(this + 0x2a8) != 2)) &&
           (3.0 < *(float *)(this + 0x2f8))))))) {
        uVar14 = basic_game._32304_4_ - 2;
        *(uint *)(this + 0x134) = *(uint *)(this + 0x134) & 0xfffffffe;
        *(float *)(this + 0x9200) = *(float *)(this + 0x9200) + 0.0;
        *(float *)(this + 0x9204) = *(float *)(this + 0x9204) + 0.0;
        *(float *)(this + 0x9208) = *(float *)(this + 0x9208) + 6.0;
        if (uVar14 < 2) {
          MPL_event::MPL_event((MPL_event *)&local_268);
          Network_manager::get_add_jump_event
                    ((Network_manager *)&network_manager,(MPL_event *)&local_268,(int *)(this + 0xc)
                    );
          uVar14 = *(uint *)(this + 0x124);
          if ((((int)uVar14 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar14)) ||
             (pAVar19 = (Agent *)((ulong)(uVar14 & 0xf) * 0x94c0 +
                                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar14 >> 4) * 8)
                                 ), *(int *)(pAVar19 + 8) == 0)) {
            pAVar19 = this;
          }
          Server_network::broadcast_event_to_players_on_map_except_player
                    ((Server_network *)&DAT_044de8b0,(MPL_event *)&local_268,(int *)(pAVar19 + 0x3c)
                    );
          if (*(int *)(this + 0x124) == *(int *)(cur_mission + 0xd0)) {
            *(long *)(this + 0x9318) = (&rgl_cur_msec)[*(int *)(this + 0x9310)] + 400000;
          }
          else {
            *(long *)(this + 0x9318) = (&rgl_cur_msec)[*(int *)(this + 0x9310)] + 360000;
          }
        }
        else {
          *(long *)(this + 0x9318) = lVar22 + 400000;
        }
        if (*param_2 != false) goto LAB_010ad4f0;
        local_4a8[0] = 7.84727e-43;
        local_4ac = 0;
        set_action_channel(this,&local_4ac,(int *)local_4a8);
        local_4a8[0] = 0.1;
        if (*(float *)(cur_mission + 0xd7a0) < *(float *)(this + 0x4c) ||
            *(float *)(cur_mission + 0xd7a0) == *(float *)(this + 0x4c)) {
          local_4ac = 0x21;
          local_4b0 = 0x21;
        }
        else {
          local_4ac = 0x23;
          local_4b0 = 0x23;
        }
        local_4b4 = local_4b4 & 0xffffff00;
        make_sound(this,(bool *)&local_4b4,(int *)&local_4b0,&local_4ac,local_4a8);
      }
      goto LAB_010addc0;
    }
    if (*(int *)(this + 0x120) != -1) goto LAB_010addc0;
    *(uint *)(this + 0x134) = *(uint *)(this + 0x134) & 0xfffffffe;
    fVar26 = -0.1;
    if (-0.1 <= *(float *)(this + 0x2f8)) {
      fVar26 = *(float *)(this + 0x2f8);
    }
    fVar27 = *(float *)(this + 0x9c) * fVar26 + *(float *)(this + 0x8c) * *(float *)(this + 0x2f4);
    fVar28 = *(float *)(this + 0x2f4) * *(float *)(this + 0x88) + fVar26 * *(float *)(this + 0x98);
    fVar26 = fVar27 * fVar27 + fVar28 * fVar28;
    if (0.36 < fVar26) {
      fVar29 = SQRT(fVar26);
      if (NAN(fVar29)) {
        fVar29 = sqrtf(fVar26);
      }
      fVar28 = fVar28 * (0.6 / fVar29);
      fVar27 = fVar27 * (0.6 / fVar29);
    }
    uVar14 = basic_game._32304_4_ - 2;
    *(float *)(this + 0x9200) = fVar28 + *(float *)(this + 0x9200);
    *(float *)(this + 0x9204) = fVar27 + *(float *)(this + 0x9204);
    *(float *)(this + 0x9208) = *(float *)(this + 0x9208) + 4.5;
    if (uVar14 < 2) {
      MPL_event::MPL_event((MPL_event *)&local_268);
      Network_manager::get_add_jump_event
                ((Network_manager *)&network_manager,(MPL_event *)&local_268,(int *)(this + 0xc));
      Server_network::broadcast_event_to_players_on_map_except_player
                ((Server_network *)&DAT_044de8b0,(MPL_event *)&local_268,(int *)(this + 0x3c));
      lVar22 = (&rgl_cur_msec)[*(int *)(this + 0x9310)];
      if (*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) goto LAB_010aedc7;
      *(long *)(this + 0x9318) = lVar22 + 170000;
    }
    else {
      lVar22 = (&rgl_cur_msec)[*(int *)(this + 0x9310)];
LAB_010aedc7:
      *(long *)(this + 0x9318) = lVar22 + 200000;
    }
    if (*param_2 == false) {
      local_4a8[0] = 4.2039e-45;
      local_4ac = 0;
      set_action_channel(this,&local_4ac,(int *)local_4a8);
      if (module_ini_options._468_4_ != 0) {
        *(undefined4 *)(this + 0x909c) = 0;
      }
      local_4a8[0] = 0.1;
      if (*(float *)(cur_mission + 0xd7a0) < *(float *)(this + 0x4c) ||
          *(float *)(cur_mission + 0xd7a0) == *(float *)(this + 0x4c)) {
        local_4ac = 0x1d;
        local_4b0 = 0x1d;
      }
      else {
        local_4ac = 0x1f;
        local_4b0 = 0x1f;
      }
      local_4b4 = local_4b4 & 0xffffff00;
      make_sound(this,(bool *)&local_4b4,(int *)&local_4b0,&local_4ac,local_4a8);
      goto LAB_010addc0;
    }
LAB_010ad4f0:
    if (1 < basic_game._32304_4_ - 2) goto LAB_010ad0ea;
LAB_010ad16a:
    if (*(int *)(this + 0x2c) == 1) {
      local_4b0 = local_4b0 & 0xffffff00;
      local_4a8[0] = 2.8026e-45;
      local_4ac = 0;
      Multiplayer_data::set_server_value
                ((Multiplayer_data *)&multiplayer_data,&local_4ac,(int *)(this + 0xc),
                 (int *)local_4a8,(float *)(this + 0x2f8),(bool *)&local_4b0);
    }
    else {
      local_4b4 = local_4b4 & 0xffffff00;
      local_4a8[0] = 0.0;
      local_4ac = 2;
      local_4b0 = 0;
      Multiplayer_data::set_server_value
                ((Multiplayer_data *)&multiplayer_data,(int *)&local_4b0,(int *)(this + 0xc),
                 &local_4ac,local_4a8,(bool *)&local_4b4);
    }
LAB_010ad1b3:
    if (*param_2 != false) goto LAB_010ad0ea;
  }
  if ((((((byte)this[0x9490] & 8) != 0) && (((byte)this[0x308] & 0x10) != 0)) &&
      (*(int *)(this + 0x2c) == 0)) &&
     ((uVar14 = *(uint *)(this + 0x120), -1 < (int)uVar14 &&
      (pfVar1 = (float *)((ulong)(uVar14 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar14 >> 4) * 8) +
                         0x2f8), *pfVar1 <= 5.2 && *pfVar1 != 5.2)))) {
    local_4a8[0] = 1.89175e-43;
    local_4ac = 0;
    set_action_channel(this,&local_4ac,(int *)local_4a8);
  }
  lVar22 = cur_mission;
  if (*(int *)(this + 0x34) == 1) {
    if ((*(uint *)(this + 0x9490) & 1) == 0) {
LAB_010ad940:
      if (((*(uint *)(this + 0x9490) & 2) == 0) || (*(int *)(this + 0x120) != -1))
      goto LAB_010ad242;
      bVar24 = basic_game._32304_4_ != 1;
      *(undefined4 *)(this + 0x909c) = 0;
      *(undefined4 *)(this + 0x90a0) = 0;
      if (bVar24) {
        if (*(int *)(this + 0x2a8) == 2) {
          uVar14 = *(uint *)(this + 0xb4c);
        }
        else {
          uVar14 = get_horse_to_mount(this);
        }
        lVar22 = cur_mission;
        if (((-1 < (int)uVar14) &&
            (lVar21 = (ulong)(uVar14 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar14 >> 4) * 8),
            *(int *)(lVar21 + 0x124) == -1)) && (*(int *)(lVar21 + 0x9384) == 2)) {
          iVar18 = *(int *)(this + 0xc);
          *(int *)(lVar21 + 0x124) = iVar18;
          if (0 < *(int *)(lVar21 + 0x939c)) {
            *(undefined4 *)(lVar21 + 0x939c) = 0;
            *(undefined4 *)(lVar21 + 0xacc) = 0;
          }
          uVar12 = basic_game._32304_4_;
          *(uint *)(this + 0x9494) = *(uint *)(this + 0x9494) & 0xfffc01ff;
          *(uint *)(this + 0x120) = uVar14;
          if (uVar12 - 2 < 2) {
            MPL_event::MPL_event(local_498);
            Network_manager::get_change_horse_agent_id_event
                      ((Network_manager *)&network_manager,local_498,(int *)(this + 0xc),
                       (int *)(this + 0x120),(int *)(this + 0x68),(int *)(this + 0x6c),
                       (int *)(this + 0x70));
            Server_network::broadcast_event_to_players_on_map
                      ((Server_network *)&DAT_044de8b0,local_498);
            MPL_event::MPL_event((MPL_event *)&local_268);
            Network_manager::get_change_rider_agent_id_event
                      ((Network_manager *)&network_manager,(MPL_event *)&local_268,
                       (int *)(this + 0x120),(int *)(this + 0xc));
            Server_network::broadcast_event_to_players_on_map
                      ((Server_network *)&DAT_044de8b0,(MPL_event *)&local_268);
            iVar18 = *(int *)(this + 0xc);
            lVar22 = cur_mission;
          }
          basic_game._1984_8_ = SEXT48(iVar18);
          lVar21 = 0;
          iVar18 = 0;
          lVar22 = (long)*(int *)(lVar22 + 0xc858) * 0x208 + mission_templates;
          basic_game._1992_8_ = (long)(int)uVar14;
          if (0 < *(int *)(lVar22 + 0x1f0)) {
            do {
              pTVar20 = (Trigger *)(lVar21 + *(long *)(lVar22 + 0x1f8));
              iVar18 = iVar18 + 1;
              lVar21 = lVar21 + 400;
              Trigger::tick(pTVar20,-0x37);
            } while (iVar18 < *(int *)(lVar22 + 0x1f0));
          }
          local_4a8[0] = 1.96182e-43;
          local_4ac = 0;
          set_action_channel(this,&local_4ac,(int *)local_4a8);
          local_4a8[0] = -1.7014085e+38;
          local_4ac = 1;
          set_action_channel(this,&local_4ac,(int *)local_4a8);
          refresh_label_banner(this);
          iVar18 = get_weapon_item(this,0);
          if ((-1 < iVar18) && ((*(byte *)((long)iVar18 * 0xd28 + item_kinds + 0xcb3) & 0x10) != 0))
          {
            if (((rgl_HLSL_mode != 0) &&
                ((-1 < *(int *)(this + 0xa00) &&
                 (lVar22 = *(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870),
                 lVar22 != 0)))) && (iVar18 = *(int *)(lVar22 + 0xc0), 0 < iVar18)) {
              puVar17 = (undefined8 *)(lVar22 + 0x48);
              do {
                lVar21 = *(long *)*puVar17;
                *(undefined1 *)(lVar21 + 0x174) = 0;
                *(undefined4 *)(lVar21 + 0x164) = 0xffffffff;
                if ((*(uint *)(*(long *)(lVar21 + 0x150) + 0xb0) & 0x700) == 0x700) {
                  *(undefined1 *)(lVar21 + 0x3c9) = 0;
                }
                puVar17 = puVar17 + 3;
              } while (puVar17 != (undefined8 *)(lVar22 + 0x60 + (ulong)(iVar18 - 1) * 0x18));
            }
            local_4a8[0] = -NAN;
            local_4ac = 0;
            set_wielded_item(this,&local_4ac,(int *)local_4a8);
            update_weapons(this);
          }
          iVar18 = get_weapon_item(this,1);
          if (((-1 < iVar18) &&
              (uVar11 = *(ulong *)((long)iVar18 * 0xd28 + item_kinds + 0xcb0), (char)uVar11 == '\a')
              ) && ((uVar11 & 0x10000000) != 0)) {
            local_4a8[0] = -NAN;
            local_4ac = 1;
            set_wielded_item(this,&local_4ac,(int *)local_4a8);
            update_weapons(this);
            local_4a8[0] = 2.38221e-43;
            local_4ac = 1;
            set_action_channel(this,&local_4ac,(int *)local_4a8);
          }
          if (*(hkpCharacterProxy **)(this + 0x7f0) != (hkpCharacterProxy *)0x0) {
            lVar22 = hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(this + 0x7f0));
            rglPhysicsManager::set_collidable_filter
                      ((rglPhysicsManager *)rgl_physics_manager,lVar22 + 0x20,10);
            hkpCharacterProxy::setLinearVelocity
                      (*(hkpCharacterProxy **)(this + 0x7f0),
                       (hkVector4f *)(g_vectorfConstants + 0x20));
            uVar16 = hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(this + 0x7f0));
            hkpWorld::updateCollisionFilterOnPhantom
                      ((hkpWorld *)rgl_physics_manager._48_8_,uVar16,0);
          }
        }
      }
      goto LAB_010ad25a;
    }
    uVar14 = *(uint *)(this + 0x120);
    if ((((int)uVar14 < 0) ||
        (0.0001 <= ABS(*(float *)((ulong)(uVar14 & 0xf) * 0x94c0 +
                                  *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar14 >> 4) * 8
                                           ) + 0x2f8)))) || (this[0x92e8] != (Agent)0x0))
    goto LAB_010ad940;
    *(undefined4 *)(this + 0x909c) = 0;
    *(undefined4 *)(this + 0x90a0) = 0;
    *(undefined4 *)(this + 0x9238) = 0;
    this[0x92e8] = (Agent)0x1;
    bVar24 = basic_game._32304_4_ == 1;
    *(long *)(this + 0x92e0) = (&rgl_cur_msec)[*(int *)(this + 0x92d8)] + 200000;
    if (bVar24) goto LAB_010ad25a;
    basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
    lVar21 = 0;
    iVar18 = 0;
    lVar22 = (long)*(int *)(lVar22 + 0xc858) * 0x208 + mission_templates;
    basic_game._1992_8_ = (long)(int)uVar14;
    if (0 < *(int *)(lVar22 + 0x1f0)) {
      do {
        pTVar20 = (Trigger *)(lVar21 + *(long *)(lVar22 + 0x1f8));
        iVar18 = iVar18 + 1;
        lVar21 = lVar21 + 400;
        Trigger::tick(pTVar20,-0x38);
      } while (iVar18 < *(int *)(lVar22 + 0x1f0));
    }
    local_4a8[0] = 1.97583e-43;
    local_4ac = 0;
    set_action_channel(this,&local_4ac,(int *)local_4a8);
    local_4a8[0] = -1.7014085e+38;
    local_4ac = 1;
    set_action_channel(this,&local_4ac,(int *)local_4a8);
    fVar26 = (float)DAT_040ff1b0;
    lVar22 = (ulong)(*(uint *)(this + 0x120) & 0xf) * 0x94c0 +
             *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(*(uint *)(this + 0x120) >> 4) * 8);
    *(undefined4 *)(lVar22 + 0x9494) = 0;
    *(undefined4 *)(lVar22 + 0x124) = 0xffffffff;
    *(undefined4 *)(lVar22 + 0xacc) = 0;
    *(undefined4 *)(lVar22 + 0xac0) = 0x41200000;
    *(undefined8 *)(lVar22 + 0xab8) = (&rgl_cur_msec)[*(int *)(lVar22 + 0xab0)];
    uVar14 = basic_game._32304_4_ - 2;
    *(float *)(lVar22 + 0x94b0) = fVar26 / 100000.0;
    if (uVar14 < 2) {
      MPL_event::MPL_event(local_498);
      local_4a8[0] = -NAN;
      Network_manager::get_change_horse_agent_id_event
                ((Network_manager *)&network_manager,local_498,(int *)(this + 0xc),(int *)local_4a8,
                 (int *)(this + 0x68),(int *)(this + 0x6c),(int *)(this + 0x70));
      Server_network::broadcast_event_to_players_on_map((Server_network *)&DAT_044de8b0,local_498);
      MPL_event::MPL_event((MPL_event *)&local_268);
      local_4a8[0] = -NAN;
      Network_manager::get_change_rider_agent_id_event
                ((Network_manager *)&network_manager,(MPL_event *)&local_268,(int *)(this + 0x120),
                 (int *)local_4a8);
      Server_network::broadcast_event_to_players_on_map
                ((Server_network *)&DAT_044de8b0,(MPL_event *)&local_268);
    }
    if (*(hkpCharacterProxy **)(this + 0x7f0) != (hkpCharacterProxy *)0x0) {
      if (cur_mission == 0) {
        cVar13 = '\x02';
      }
      else {
        cVar13 = (*(int *)(this + 0x2a8) == 1) + '\x02';
      }
      lVar21 = hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(this + 0x7f0));
      rglPhysicsManager::set_collidable_filter
                ((rglPhysicsManager *)rgl_physics_manager,lVar21 + 0x20,cVar13);
      get_hk_vec((hkVector4f *)local_4a8,(rglVec3 *)(this + 0x44));
      hkpCharacterProxy::setPosition(*(hkpCharacterProxy **)(this + 0x7f0),(hkVector4f *)local_4a8);
      rglPhysicsManager::set_character_position
                (*(rglPhysicsManager **)(this + 0x44),*(undefined8 *)(this + 0x4c),
                 rgl_physics_manager,*(undefined8 *)(this + 0x7f0),1);
      hkpCharacterProxy::setLinearVelocity
                (*(hkpCharacterProxy **)(this + 0x7f0),(hkVector4f *)(g_vectorfConstants + 0x20));
      uVar16 = hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(this + 0x7f0));
      hkpWorld::updateCollisionFilterOnPhantom((hkpWorld *)rgl_physics_manager._48_8_,uVar16,0);
    }
    uVar16 = *(undefined8 *)(lVar22 + 0x88);
    fVar26 = *(float *)(this + 0x2c0);
    *(undefined8 *)(this + 0x88) = uVar16;
    uVar4 = *(undefined8 *)(lVar22 + 0x90);
    *(undefined8 *)(this + 0x90) = uVar4;
    uVar5 = *(undefined8 *)(lVar22 + 0x98);
    *(undefined8 *)(this + 0x98) = uVar5;
    uVar6 = *(undefined8 *)(lVar22 + 0xa0);
    *(undefined8 *)(this + 0xa0) = uVar6;
    uVar7 = *(undefined8 *)(lVar22 + 0xa8);
    *(undefined8 *)(this + 0xa8) = uVar7;
    uVar8 = *(undefined8 *)(lVar22 + 0xb0);
    *(undefined8 *)(this + 0xb0) = uVar8;
    uVar9 = *(undefined8 *)(lVar22 + 0xb8);
    *(undefined8 *)(this + 0xb8) = uVar9;
    uVar10 = *(undefined8 *)(lVar22 + 0xc0);
    *(undefined8 *)(this + 200) = uVar16;
    *(undefined8 *)(this + 0xd0) = uVar4;
    *(undefined8 *)(this + 0xd8) = uVar5;
    *(undefined8 *)(this + 0xc0) = uVar10;
    *(undefined8 *)(this + 0xe0) = uVar6;
    *(undefined8 *)(this + 0xe8) = uVar7;
    *(undefined8 *)(this + 0xf0) = uVar8;
    *(undefined8 *)(this + 0xf8) = uVar9;
    *(undefined8 *)(this + 0x100) = uVar10;
    *(float *)(this + 200) = *(float *)(this + 200) * fVar26;
    *(float *)(this + 0xcc) = *(float *)(this + 0xcc) * fVar26;
    *(float *)(this + 0xd0) = *(float *)(this + 0xd0) * fVar26;
    *(float *)(this + 0xd8) = *(float *)(this + 0xd8) * fVar26;
    *(undefined4 *)(this + 0x120) = 0xffffffff;
    *(float *)(this + 0xdc) = *(float *)(this + 0xdc) * fVar26;
    *(float *)(this + 0xe0) = *(float *)(this + 0xe0) * fVar26;
    *(float *)(this + 0xe8) = *(float *)(this + 0xe8) * fVar26;
    *(float *)(this + 0xec) = *(float *)(this + 0xec) * fVar26;
    *(float *)(this + 0xf0) = fVar26 * *(float *)(this + 0xf0);
    refresh_label_banner(this);
    AVar2 = this[0x92e8];
  }
  else {
LAB_010ad242:
    if ((((*(uint *)(this + 0x9494) & 0x100000) != 0) &&
        ((*(uint *)(this + 0x9494) & 0x100000) == 0x100000)) &&
       ((*(int *)(this + 0x2c) == 0 &&
        ((*(int *)(this + 0x828) != 0x1ba && (*(int *)(this + 0x93ac) < 3)))))) {
      local_4a8[0] = 6.19374e-43;
      local_4ac = 1;
      set_action_channel(this,&local_4ac,(int *)local_4a8);
      *(int *)(this + 0x93ac) = *(int *)(this + 0x93ac) + 1;
      local_4a8[0] = 8.40779e-45;
      local_4ac = CONCAT31(local_4ac._1_3_,1);
      make_voice(this,(bool *)&local_4ac,(int *)local_4a8);
    }
LAB_010ad25a:
    AVar2 = this[0x92e8];
  }
  if ((AVar2 != (Agent)0x0) &&
     (0.0 <= (float)((&rgl_cur_msec)[*(int *)(this + 0x92d8)] - *(long *)(this + 0x92e0)) / 100000.0
     )) {
    this[0x92e8] = (Agent)0x0;
  }
LAB_010ad0ea:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

