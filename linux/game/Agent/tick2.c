// Agent::tick2()  Linux 0x10d5220

/* Agent::tick2() */

void __thiscall Agent::tick2(Agent *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  long lVar6;
  rglSkeleton *this_00;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long in_FS_OFFSET;
  float fVar14;
  float fVar15;
  float fVar16;
  
  lVar6 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long *)(this + 0xa38) != 0) {
    tick_action_channels(this,DAT_019dcd18);
    if (-1 < *(int *)(this + 0x120)) {
      copy_params_from_horse(this);
    }
    if ((((basic_game._32304_4_ != 1) && (*(int *)(this + 0x939c) != 0)) &&
        (*(int *)(this + 0x9384) == 2)) &&
       ((*(int *)(this + 0x124) == -1 &&
        (lVar11 = (&rgl_cur_msec)[*(int *)(this + 0x92f0)],
        10.0 < (float)(lVar11 - *(long *)(this + 0x92f8)) / 100000.0)))) {
      if (((*(float *)(this + 0x44) - *(float *)(cur_mission + 0xd790) < 2.5) ||
          ((*(float *)(this + 0x48) - *(float *)(cur_mission + 0xd794) < 2.5 ||
           (*(float *)(cur_mission + 0xd798) - *(float *)(this + 0x44) < 2.5)))) ||
         (*(float *)(cur_mission + 0xd79c) - *(float *)(this + 0x48) < 2.5)) {
        this[0x92d4] = (Agent)0x1;
        *(undefined4 *)(this + 0x9384) = 3;
        *(long *)(this + 0x92f8) = lVar11;
        refresh_label_banner(this);
      }
    }
    update_visibility(this);
    update_entity_parameters(this);
    uVar5 = *(uint *)(this + 0x9438);
    if ((-1 < (int)uVar5) && (*(int *)(this + 0x34) == 1)) {
      lVar11 = *(long *)(this + 0xa38);
      fVar1 = *(float *)(this + 0x9444);
      this_00 = *(rglSkeleton **)(lVar11 + 0x338);
      fVar2 = *(float *)(this + 0x9440);
      fVar14 = *(float *)(this + 0x943c);
      lVar13 = (ulong)(uVar5 & 0xf) * 0x2b8 +
               *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)(uVar5 >> 4) * 8);
      lVar12 = lVar13;
      if (this_00[0x8c] == (rglSkeleton)0x0) {
        rglSkeleton::setup_frames(this_00);
        lVar11 = *(long *)(this + 0xa38);
        lVar12 = (ulong)(*(uint *)(this + 0x9438) & 0xf) * 0x2b8 +
                 *(long *)(*(long *)(cur_mission + 0xd9b0) +
                          (ulong)(*(uint *)(this + 0x9438) >> 4) * 8);
      }
      lVar7 = *(long *)(this_00 + 8);
      fVar3 = *(float *)(lVar11 + 0x70);
      fVar4 = *(float *)(lVar11 + 0x80);
      fVar15 = fVar2 / 100.0 + *(float *)(lVar7 + 0xbc);
      fVar16 = fVar14 / 100.0 + *(float *)(lVar7 + 0xb8);
      fVar14 = fVar1 / 100.0 + *(float *)(lVar7 + 0xc0);
      fVar1 = *(float *)(lVar11 + 0x90);
      fVar2 = *(float *)(lVar11 + 0xa0);
      *(ulong *)(lVar13 + 0x4c) =
           CONCAT44(*(float *)(lVar11 + 0x7c) * fVar15 + *(float *)(lVar11 + 0x6c) * fVar16 +
                    *(float *)(lVar11 + 0x8c) * fVar14 + *(float *)(lVar11 + 0x9c),
                    fVar14 * *(float *)(lVar11 + 0x88) +
                    fVar15 * *(float *)(lVar11 + 0x78) + fVar16 * *(float *)(lVar11 + 0x68) +
                    *(float *)(lVar11 + 0x98));
      uVar8 = *(undefined8 *)(lVar11 + 0x68);
      *(ulong *)(lVar13 + 0x54) =
           (ulong)(uint)(fVar3 * fVar16 + fVar4 * fVar15 + fVar1 * fVar14 + fVar2);
      *(undefined8 *)(lVar12 + 0x1c) = uVar8;
      *(undefined8 *)(lVar12 + 0x24) = *(undefined8 *)(lVar11 + 0x70);
      *(undefined8 *)(lVar12 + 0x2c) = *(undefined8 *)(lVar11 + 0x78);
      *(undefined8 *)(lVar12 + 0x34) = *(undefined8 *)(lVar11 + 0x80);
      *(undefined8 *)(lVar12 + 0x3c) = *(undefined8 *)(lVar11 + 0x88);
      *(undefined8 *)(lVar12 + 0x44) = *(undefined8 *)(lVar11 + 0x90);
      lVar11 = *(long *)(lVar12 + 0x268);
      if (lVar11 != 0) {
        uVar8 = *(undefined8 *)(lVar12 + 0x4c);
        uVar9 = *(undefined8 *)(lVar12 + 0x54);
        *(undefined8 *)(lVar11 + 0x68) = *(undefined8 *)(lVar12 + 0x1c);
        uVar10 = *(undefined8 *)(lVar12 + 0x24);
        *(undefined8 *)(lVar11 + 0x98) = uVar8;
        *(undefined8 *)(lVar11 + 0xa0) = uVar9;
        *(undefined8 *)(lVar11 + 0x70) = uVar10;
        *(undefined8 *)(lVar11 + 0x78) = *(undefined8 *)(lVar12 + 0x2c);
        *(undefined8 *)(lVar11 + 0x80) = *(undefined8 *)(lVar12 + 0x34);
        uVar8 = *(undefined8 *)(lVar12 + 0x3c);
        uVar9 = *(undefined8 *)(lVar12 + 0x44);
        *(undefined1 *)(lVar11 + 0x171) = 1;
        *(undefined8 *)(lVar11 + 0x88) = uVar8;
        *(undefined8 *)(lVar11 + 0x90) = uVar9;
      }
    }
    if (-1 < *(int *)(this + 0x93a0)) {
      if (*(long *)(this + 0xa38) == 0) goto LAB_010d5320;
      rglSound_manager::set_channel_position
                ((rglSound_manager *)rgl_sound_manager,(int *)(this + 0x93a0),
                 (rglVec3 *)(*(long *)(this + 0xa38) + 0x98));
    }
    if ((-1 < *(int *)(this + 0x93a4)) && (*(long *)(this + 0xa38) != 0)) {
      if (lVar6 == *(long *)(in_FS_OFFSET + 0x28)) {
        rglSound_manager::set_channel_position
                  ((rglSound_manager *)rgl_sound_manager,(int *)(this + 0x93a4),
                   (rglVec3 *)(*(long *)(this + 0xa38) + 0x98));
        return;
      }
      goto LAB_010d5647;
    }
  }
LAB_010d5320:
  if (lVar6 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
LAB_010d5647:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

