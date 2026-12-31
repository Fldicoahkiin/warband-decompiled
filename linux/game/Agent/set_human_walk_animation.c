// Agent::set_human_walk_animation(rglVec2 const&, float const&)  Linux 0x1098c60

/* Agent::set_human_walk_animation(rglVec2 const&, float const&) */

void __thiscall Agent::set_human_walk_animation(Agent *this,rglVec2 *param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long in_FS_OFFSET;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_80;
  int local_7c;
  undefined1 local_78 [32];
  float local_58;
  float local_54;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = get_hand_mode(this);
  fVar7 = *(float *)param_1 * *(float *)param_1 + *(float *)(param_1 + 4) * *(float *)(param_1 + 4);
  fVar11 = SQRT(fVar7);
  if (NAN(fVar11)) {
    fVar11 = sqrtf(fVar7);
  }
  fVar7 = *(float *)(this + 0x2c0);
  fVar9 = *(float *)(this + 0x2fc) * *(float *)(this + 0x2fc) +
          *(float *)(this + 0x300) * *(float *)(this + 0x300);
  fVar8 = SQRT(fVar9);
  if (NAN(fVar8)) {
    fVar8 = sqrtf(fVar9);
  }
  uVar6 = *(uint *)(this + 0x308) & 7;
  while( true ) {
    lVar5 = (long)(int)uVar6;
    if (*(float *)(&DAT_0143f134 + lVar5 * 8) <= fVar11 &&
        fVar11 != *(float *)(&DAT_0143f134 + lVar5 * 8)) {
      do {
        uVar6 = uVar6 + 1;
        lVar5 = (long)(int)uVar6;
      } while (*(float *)(&DAT_0143f134 + lVar5 * 8) <= fVar11 &&
               fVar11 != *(float *)(&DAT_0143f134 + lVar5 * 8));
    }
    if (*(float *)(&DAT_0143f130 + lVar5 * 8) <= fVar11) break;
    uVar6 = uVar6 - 1;
  }
  if (((uVar6 == 1) &&
      (0.1 < (*(float *)(param_1 + 4) * *(float *)(this + 0x300) +
             *(float *)(this + 0x2fc) * *(float *)param_1) / (fVar8 * fVar11 + 0.001))) &&
     (2.32 < fVar8)) {
    uVar6 = 2;
  }
  if (module_ini_options._384_4_ != 0) {
    if (this[0x138] == (Agent)0x0) {
      if (((*(int *)(this + 0x7f8) == 0x7c) &&
          (*(float *)(this + 0x814) <= 0.99 && *(float *)(this + 0x814) != 0.99)) &&
         ((*(float *)param_1 == 0.0 && (*(float *)(param_1 + 4) == 0.0)))) {
        uVar6 = 0xffffffff;
      }
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  uVar4 = 0;
  if ((-1 < *(int *)(this + 0x828)) &&
     (0.05 < *(float *)(*(long *)(*(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338) + 0x70) + 0xe0)
     )) {
    local_7c = 0;
    rglSkeleton::get_object_bone_frame_in_anim
              (local_78,*(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338),
               (rglAnim_spec *)
               (*(long *)(actions + (long)*(int *)(this + 0x828) * 0x148 + 0x98) + 0x18 +
               (long)*(int *)(this + 0x830) * 0x148),&local_7c,(float *)(this + 0x844));
    fVar8 = local_54 * local_54 + local_58 * local_58;
    fVar9 = SQRT(fVar8);
    if (NAN(fVar9)) {
      fVar9 = sqrtf(fVar8);
    }
    uVar4 = 0;
    if (0.0 < fVar9) {
      fVar8 = atan2f(-(local_58 / fVar9),local_54 / fVar9);
      uVar4 = 0xffffffff;
      if (fVar8 <= 0.5) {
        uVar4 = (uint)(fVar8 < -0.5);
      }
    }
  }
  uVar1 = *(uint *)(this + 0x2ac);
  if ((uVar4 == uVar1) ||
     (lVar5 = (&rgl_cur_msec)[*(int *)(this + 0x2b0)],
     (float)(lVar5 - *(long *)(this + 0x2b8)) / 100000.0 <= 0.45)) {
    if (uVar6 == 2) goto LAB_01098f01;
LAB_01098dc3:
    if (uVar6 == 1) {
      fVar8 = *(float *)param_1;
      fVar9 = *(float *)(param_1 + 4);
      fVar7 = *(float *)(this + 0x2c0) * 1.5;
      if (ABS(fVar9) * 0.5 <= ABS(fVar8)) {
        fVar10 = ABS(fVar8) * 0.5;
        if (fVar9 <= fVar10) {
          if (-fVar9 <= fVar10) {
            iVar2 = *(int *)(this + 0x2ac);
            if (fVar8 <= 0.0) {
              local_7c = 0x61;
              if (((iVar2 != -1) && (local_7c = 0x60, iVar2 != 1)) &&
                 ((local_7c = 0x5f, iVar3 != 2 && (local_7c = 0x5e, iVar3 != 3)))) {
                local_7c = (iVar3 == 1) + 0x5c;
              }
            }
            else {
              local_7c = 0x5b;
              if ((((iVar2 != -1) && (local_7c = 0x5a, iVar2 != 1)) && (local_7c = 0x59, iVar3 != 2)
                  ) && (local_7c = 0x58, iVar3 != 3)) {
                local_7c = (iVar3 == 1) + 0x56;
              }
            }
          }
          else {
            iVar2 = *(int *)(this + 0x2ac);
            if (fVar8 <= 0.0) {
              local_7c = 0x73;
              if (((iVar2 != -1) && (local_7c = 0x72, iVar2 != 1)) &&
                 ((local_7c = 0x71, iVar3 != 2 && (local_7c = 0x70, iVar3 != 3)))) {
                local_7c = (iVar3 == 1) + 0x6e;
              }
            }
            else {
              local_7c = 0x79;
              if (((iVar2 != -1) && (local_7c = 0x78, iVar2 != 1)) &&
                 ((local_7c = 0x77, iVar3 != 2 && (local_7c = 0x76, iVar3 != 3)))) {
                local_7c = (iVar3 == 1) + 0x74;
              }
            }
          }
        }
        else {
          iVar2 = *(int *)(this + 0x2ac);
          if (fVar8 <= 0.0) {
            local_7c = 0x6d;
            if ((((iVar2 != -1) && (local_7c = 0x6c, iVar2 != 1)) && (local_7c = 0x6b, iVar3 != 2))
               && (local_7c = 0x6a, iVar3 != 3)) {
              local_7c = (iVar3 == 1) + 0x68;
            }
          }
          else {
            local_7c = 0x67;
            if (((iVar2 != -1) && (local_7c = 0x66, iVar2 != 1)) &&
               ((local_7c = 0x65, iVar3 != 2 && (local_7c = 100, iVar3 != 3)))) {
              local_7c = (iVar3 == 1) + 0x62;
            }
          }
        }
      }
      else {
        iVar2 = *(int *)(this + 0x2ac);
        if (fVar9 <= 0.0) {
          local_7c = 0x55;
          if (((iVar2 != -1) && (local_7c = 0x54, iVar2 != 1)) &&
             ((local_7c = 0x52, iVar3 != 2 && (local_7c = 0x53, iVar3 != 3)))) {
            local_7c = (iVar3 == 1) + 0x50;
          }
        }
        else {
          local_7c = 0x4f;
          if ((((iVar2 != -1) && (local_7c = 0x4e, iVar2 != 1)) && (local_7c = 0x4c, iVar3 != 2)) &&
             ((local_7c = 0x4d, iVar3 != 3 && (local_7c = 0x4b, iVar3 != 1)))) {
            local_7c = *(int *)(this + 0x130);
          }
        }
      }
      goto LAB_01098e40;
    }
    if (uVar6 == 0xffffffff) {
LAB_010993c0:
      set_stand_action(this);
    }
    else {
      if ((*(int *)(cur_game + 0x14174) == 0) ||
         (*(int *)(this + 0xc) != *(int *)(cur_mission + 0xd0))) {
        if (-0.01 <= *param_2) {
          if (*param_2 <= 0.01) goto LAB_010993c0;
          local_7c = 0x11;
          if ((iVar3 != 2) && (local_7c = 0x13, iVar3 != 3)) {
            local_7c = (uint)(iVar3 == 1) * 2 + 0xd;
          }
        }
        else {
          local_7c = 0x10;
          if ((iVar3 != 2) && (local_7c = 0x12, iVar3 != 3)) {
            local_7c = (uint)(iVar3 == 1) * 2 + 0xc;
          }
        }
        goto LAB_01098e40;
      }
      set_stand_action(this);
    }
  }
  else {
    if ((int)uVar4 < (int)uVar1) {
      *(uint *)(this + 0x2ac) = uVar1 - 1;
    }
    else if ((int)uVar1 < (int)uVar4) {
      *(uint *)(this + 0x2ac) = uVar1 + 1;
    }
    *(long *)(this + 0x2b8) = lVar5;
    if (uVar6 != 2) goto LAB_01098dc3;
LAB_01098f01:
    uVar4 = *(uint *)((long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2ac)
            >> 4 & 0xf;
    if ((int)skills._12460_4_ < (int)uVar4) {
      uVar4 = skills._12460_4_;
    }
    fVar7 = (*(float *)(this + 0x2c0) * 2.1 * ((float)(int)uVar4 + 30.0)) / 30.0;
    fVar8 = *(float *)(param_1 + 4);
    if (fVar8 < -0.1) {
      fVar7 = fVar7 * 0.7;
    }
    fVar9 = *(float *)param_1;
    if (ABS(fVar8) * 0.5 <= ABS(fVar9)) {
      fVar10 = ABS(fVar9) * 0.5;
      if (fVar8 <= fVar10) {
        if (-fVar8 <= fVar10) {
          iVar2 = *(int *)(this + 0x2ac);
          if (fVar9 <= 0.0) {
            local_7c = 0x49;
            if ((((iVar2 != -1) && (local_7c = 0x48, iVar2 != 1)) && (local_7c = 0x47, iVar3 != 2))
               && (local_7c = 0x46, iVar3 != 3)) {
              local_7c = (iVar3 == 1) + 0x44;
            }
          }
          else {
            local_7c = 0x43;
            if (((iVar2 != -1) && (local_7c = 0x42, iVar2 != 1)) &&
               ((local_7c = 0x41, iVar3 != 2 && (local_7c = 0x40, iVar3 != 3)))) {
              local_7c = (iVar3 == 1) + 0x3e;
            }
          }
        }
        else {
          iVar2 = *(int *)(this + 0x2ac);
          if (fVar9 <= 0.0) {
            local_7c = 0x3d;
            if (((iVar2 != -1) && (local_7c = 0x3c, iVar2 != 1)) &&
               ((local_7c = 0x3a, iVar3 != 2 && (local_7c = 0x3b, iVar3 != 3)))) {
              local_7c = (iVar3 == 1) + 0x38;
            }
          }
          else {
            local_7c = 0x37;
            if ((((iVar2 != -1) && (local_7c = 0x36, iVar2 != 1)) && (local_7c = 0x34, iVar3 != 2))
               && (local_7c = 0x35, iVar3 != 3)) {
              local_7c = (iVar3 == 1) + 0x32;
            }
          }
        }
      }
      else {
        iVar2 = *(int *)(this + 0x2ac);
        if (fVar9 <= 0.0) {
          local_7c = 0x2b;
          if (((iVar2 != -1) && (local_7c = 0x2a, iVar2 != 1)) &&
             ((local_7c = 0x28, iVar3 != 2 && (local_7c = 0x29, iVar3 != 3)))) {
            local_7c = (iVar3 == 1) + 0x26;
          }
        }
        else {
          local_7c = 0x25;
          if (((iVar2 != -1) && (local_7c = 0x24, iVar2 != 1)) &&
             ((local_7c = 0x22, iVar3 != 2 && (local_7c = 0x23, iVar3 != 3)))) {
            local_7c = (iVar3 == 1) + 0x20;
          }
        }
      }
    }
    else {
      iVar2 = *(int *)(this + 0x2ac);
      if (fVar8 <= 0.0) {
        local_7c = 0x31;
        if ((((iVar2 != -1) && (local_7c = 0x30, iVar2 != 1)) && (local_7c = 0x2e, iVar3 != 2)) &&
           (local_7c = 0x2f, iVar3 != 3)) {
          local_7c = (iVar3 == 1) + 0x2c;
        }
      }
      else {
        local_7c = 0x1f;
        if (((iVar2 != -1) && (local_7c = 0x1e, iVar2 != 1)) &&
           ((local_7c = 0x1c, iVar3 != 2 && (local_7c = 0x1d, iVar3 != 3)))) {
          local_7c = (iVar3 == 1) + 0x1a;
        }
      }
    }
LAB_01098e40:
    local_80 = 0;
    set_action_channel(this,&local_80,&local_7c);
  }
  fVar11 = fVar11 / fVar7;
  *(float *)(this + 0x304) = fVar11;
  if (fVar11 <= 1.8) {
    if (fVar11 <= 0.001) {
      *(undefined4 *)(this + 0x818) = 0x3f800000;
      goto LAB_01098ea7;
    }
    fVar11 = 1.0 / fVar11;
  }
  else {
    *(undefined4 *)(this + 0x304) = 0x3fe66666;
    fVar11 = 0.5555556;
  }
  *(float *)(this + 0x818) = fVar11;
LAB_01098ea7:
  if (-1 < (int)uVar6) {
    *(uint *)(this + 0x308) = uVar6 | *(uint *)(this + 0x308) & 0xfffffff8;
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

