// Agent::player_attack_dir(int) const  Linux 0x10872f0

/* Agent::player_attack_dir(int) const */

int __thiscall Agent::player_attack_dir(Agent *this,int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  rglSkeleton *this_00;
  long lVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  long in_FS_OFFSET;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (rgl_config._120_4_ - 1 < 2) {
    fVar18 = DAT_0449eea4 * (float)rgl_config._156_4_;
    if (rgl_config._28_4_ != 0) {
      fVar18 = -fVar18;
    }
    fVar21 = DAT_0449eea0;
    if (rgl_config._120_4_ == 2) {
      fVar21 = -DAT_0449eea0;
      fVar18 = -fVar18;
    }
    fVar19 = -fVar18;
    if (fVar21 <= fVar18) {
      iVar16 = 0;
      iVar14 = (uint)(fVar19 <= fVar21) * 2 + 1;
    }
    else {
      iVar16 = (uint)(fVar21 <= fVar19) * 3;
      iVar14 = (uint)(fVar19 < fVar21) * 2;
    }
  }
  else if (rgl_config._120_4_ == 3) {
    iVar13 = *(int *)(cur_mission + 0x59d60);
    if (iVar13 == 0) {
      iVar16 = 0;
      iVar14 = 3;
    }
    else if (iVar13 == 1) {
      iVar16 = 3;
      iVar14 = 0;
    }
    else {
      iVar16 = 0;
      iVar14 = 2;
      if (iVar13 != 2) {
        iVar14 = (uint)(iVar13 == 3) * 2 + -1;
      }
    }
  }
  else {
    lVar15 = (ulong)(param_1 & 0xf) * 0x94c0 +
             *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)param_1 >> 4) * 8);
    if (*(long *)(lVar15 + 0xa38) == 0) {
      iVar16 = 0;
      goto LAB_01087593;
    }
    fVar18 = *(float *)(cur_mission + 0xd900);
    fVar21 = *(float *)(cur_mission + 0xd904);
    fVar19 = *(float *)(cur_mission + 0xd8fc);
    fVar1 = *(float *)(cur_mission + 0xd910);
    fVar2 = *(float *)(cur_mission + 0xd914);
    fVar3 = *(float *)(cur_mission + 0xd90c);
    fVar4 = *(float *)(cur_mission + 0xd8ec);
    fVar5 = *(float *)(cur_mission + 0xd8f0);
    fVar6 = *(float *)(cur_mission + 0xd8f4);
    fVar22 = *(float *)(cur_mission + 0xd91c);
    fVar7 = *(float *)(cur_mission + 0xd920);
    fVar8 = *(float *)(cur_mission + 0xd924);
    if (*(int *)(lVar15 + 0x2c) == 0) {
      this_00 = *(rglSkeleton **)(*(long *)(lVar15 + 0xa38) + 0x338);
      if (this_00[0x8c] == (rglSkeleton)0x0) {
        rglSkeleton::setup_frames(this_00);
      }
      lVar11 = *(long *)(this_00 + 8);
      fVar23 = *(float *)(lVar11 + 0x1540);
      fVar9 = *(float *)(lVar11 + 0x1544);
      fVar10 = *(float *)(lVar11 + 0x1548);
      fVar17 = *(float *)(lVar15 + 0xe0) * fVar9 + *(float *)(lVar15 + 0xd0) * fVar23 +
               *(float *)(lVar15 + 0xf0) * fVar10 + *(float *)(lVar15 + 0x100);
      fVar20 = *(float *)(lVar15 + 0xec) * fVar10 +
               *(float *)(lVar15 + 0xcc) * fVar23 + *(float *)(lVar15 + 0xdc) * fVar9 +
               *(float *)(lVar15 + 0xfc);
      fVar23 = fVar23 * *(float *)(lVar15 + 200) + fVar9 * *(float *)(lVar15 + 0xd8) +
               fVar10 * *(float *)(lVar15 + 0xe8) + *(float *)(lVar15 + 0xf8);
    }
    else {
      fVar17 = *(float *)(lVar15 + 0x4c) + 0.7;
      fVar23 = *(float *)(lVar15 + 0x44);
      fVar20 = *(float *)(lVar15 + 0x48);
    }
    fVar20 = fVar20 - fVar7;
    fVar23 = fVar23 - fVar22;
    fVar17 = fVar17 - fVar8;
    fVar22 = 1.0 / ((fVar21 * -4.371139e-08 - fVar2) * fVar17 +
                   (fVar18 * -4.371139e-08 - fVar1) * fVar20 +
                   (fVar19 * -4.371139e-08 - fVar3) * fVar23);
    fVar18 = (fVar17 * (fVar2 * -4.371139e-08 + fVar21) +
             (fVar3 * -4.371139e-08 + fVar19) * fVar23 + fVar20 * (fVar1 * -4.371139e-08 + fVar18))
             * fVar22;
    fVar22 = (fVar6 * fVar17 + fVar5 * fVar20 + fVar4 * fVar23) * fVar22;
    fVar21 = fVar18 * 0.4;
    if ((fVar21 - 0.02 <= fVar22) || (-0.02 - fVar21 <= fVar22)) {
      if ((fVar22 <= fVar21 + 0.02) || (fVar22 <= 0.02 - fVar21)) {
        if (-0.1 <= fVar18) {
          iVar13 = 0;
          iVar14 = 0;
          iVar16 = (0.0 < fVar22) + 1;
        }
        else {
          iVar16 = 0;
          iVar13 = 3;
          iVar14 = 3;
        }
      }
      else {
        iVar16 = 0;
        iVar13 = 2;
        iVar14 = 2;
      }
    }
    else {
      iVar16 = 0;
      iVar13 = 1;
      iVar14 = 1;
    }
    if (-1 < *(int *)(this + 0x120)) {
      local_28 = *(undefined8 *)(this + 0x9478);
      fVar18 = (float)get_move_look_angle_dif((rglVec2 *)(this + 0x14),(rglVec2 *)&local_28);
      if (*(float *)((ulong)(*(uint *)(this + 0x120) & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) +
                              (ulong)(*(uint *)(this + 0x120) >> 4) * 8) + 0x2f8) <= 1.0) {
        if ((iVar14 != 2) || (0.0 <= fVar18)) {
          if ((iVar14 == 1) && (iVar14 = iVar13, 0.0 < fVar18)) {
            iVar14 = 2;
          }
        }
        else {
          iVar14 = 1;
        }
      }
      else {
        iVar16 = 0;
        iVar14 = (0.0 <= fVar18) + 1;
      }
    }
  }
  cVar12 = check_attack_dir_validity(this,0,iVar14);
  if (cVar12 != '\0') {
    iVar16 = iVar14;
  }
LAB_01087593:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar16;
}

