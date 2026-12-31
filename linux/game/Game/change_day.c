// Game::change_day()  Linux 0xf0bcd0

/* Game::change_day() */

void __thiscall Game::change_day(Game *this)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  Party *this_00;
  rglString *prVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  long in_FS_OFFSET;
  bool local_b1d;
  int local_b1c [13];
  rglString local_ae8 [160];
  int local_a48 [512];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar3 = rglHash_vector<Party>::first((rglHash_vector<Party> *)(this + 0x870));
  uVar16 = *(uint *)(this + 0x14160);
  uVar14 = (ulong)uVar3;
  while (uVar3 = (uint)uVar14, uVar3 < uVar16) {
    if ((uVar3 < 0x2717) && (uVar3 == *(uint *)(this + uVar14 * 8 + 0x870))) {
      uVar3 = *(uint *)(this + uVar14 * 8 + 0x874);
      lVar17 = *(long *)(this + 0x14148);
      *(undefined1 *)
       ((ulong)(uVar3 & 0xf) * 0x5e10 + *(long *)(lVar17 + (long)((int)uVar3 >> 4) * 8) + 0x288) = 1
      ;
LAB_00f0be5d:
      uVar3 = uVar3 + 1;
    }
    else {
      uVar4 = uVar3 + (int)(uVar14 / 0x2717) * -0x2717;
      uVar15 = (ulong)(int)uVar4;
      uVar1 = *(uint *)(this + uVar15 * 8 + 0x870);
      if (uVar3 == uVar1) {
        uVar6 = uVar15;
LAB_00f0bdcd:
        lVar17 = *(long *)(this + 0x14148);
        *(undefined1 *)
         ((ulong)(*(uint *)(this + uVar6 * 8 + 0x874) & 0xf) * 0x5e10 +
          *(long *)(lVar17 + (long)((int)*(uint *)(this + uVar6 * 8 + 0x874) >> 4) * 8) + 0x288) = 1
        ;
        if (uVar3 < 0x2717) goto LAB_00f0c137;
LAB_00f0be06:
        if (uVar3 == uVar1) {
LAB_00f0be55:
          uVar3 = *(uint *)(this + uVar15 * 8 + 0x874);
          goto LAB_00f0be5d;
        }
      }
      else {
        uVar6 = (ulong)uVar4;
        iVar12 = 0;
        do {
          iVar12 = iVar12 + 1;
          uVar6 = (ulong)(((int)uVar6 + 0x4f) % 0x2717);
          if (uVar3 == *(uint *)(this + uVar6 * 8 + 0x870)) {
            if (iVar12 != 1000) goto LAB_00f0bdcd;
            break;
          }
        } while (iVar12 != 1000);
        lVar17 = *(long *)(this + 0x14148);
        *(undefined1 *)(*(long *)(lVar17 + -8) + 0x58578) = 1;
        if (uVar3 < 0x2717) {
LAB_00f0c137:
          if (uVar3 == *(uint *)(this + uVar14 * 8 + 0x870)) {
            uVar3 = *(uint *)(this + uVar14 * 8 + 0x874);
            goto LAB_00f0be5d;
          }
          goto LAB_00f0be06;
        }
      }
      iVar12 = 0;
      do {
        iVar12 = iVar12 + 1;
        uVar15 = (ulong)(((int)uVar15 + 0x4f) % 0x2717);
        if (uVar3 == *(uint *)(this + uVar15 * 8 + 0x870)) {
          uVar3 = 0;
          if (iVar12 == 1000) goto LAB_00f0be60;
          goto LAB_00f0be55;
        }
      } while (iVar12 != 1000);
      uVar3 = 0;
    }
LAB_00f0be60:
    uVar14 = (ulong)uVar16;
    if ((int)uVar3 < (int)*(uint *)(this + 0x1412c)) {
      while (lVar9 = (ulong)(uVar3 & 0xf) * 0x5e10 + *(long *)(lVar17 + (ulong)(uVar3 >> 4) * 8),
            *(int *)(lVar9 + 8) != 1) {
        uVar3 = uVar3 + 1;
        if (uVar3 == *(uint *)(this + 0x1412c)) goto LAB_00f0beab;
      }
      uVar14 = (ulong)*(uint *)(lVar9 + 0xc);
    }
  }
LAB_00f0beab:
  this_00 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(this + 0x870),*(uint *)(this + 0x738));
  iVar12 = *(int *)(this_00 + 0x278);
  if (0 < iVar12) {
    piVar11 = local_a48;
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      *piVar11 = 0;
      piVar11 = piVar11 + 1;
      if (0x1ff < iVar5) break;
    } while (iVar5 < iVar12);
    local_b1c[1] = 0;
    local_b1c[2] = 4;
    lVar17 = 0;
    local_b1c[3] = 10;
    local_b1c[4] = 0x10;
    uVar16 = 0;
    local_b1c[5] = 0x17;
    local_b1c[6] = 0x1e;
    iVar5 = 0;
    local_b1c[7] = 0x26;
    local_b1c[8] = 0x2e;
    local_b1c[9] = 0x37;
    local_b1c[10] = 0x41;
    local_b1c[0xb] = 0x50;
    do {
      if ((*(byte *)(lVar17 + *(long *)(this_00 + 0x260) + 8) & 1) == 0) {
        iVar13 = *(int *)(lVar17 + *(long *)(this_00 + 0x260) + 4);
        lVar9 = (long)iVar13 * 0x1070 + *(long *)(this + 0x141a8);
        if ((*(byte *)(lVar9 + 0x268) & 0x10) != 0) {
          if (iVar13 == *(int *)(this + 0x74c)) {
            bVar2 = *(float *)(lVar9 + 0x2d8) <= (float)module_ini_options._208_4_ &&
                    (float)module_ini_options._208_4_ != *(float *)(lVar9 + 0x2d8);
          }
          else {
            bVar2 = *(float *)(lVar9 + 0x2d8) <= (float)module_ini_options._204_4_ &&
                    (float)module_ini_options._204_4_ != *(float *)(lVar9 + 0x2d8);
          }
          if (!bVar2) {
            uVar3 = *(uint *)(lVar9 + 0x2a8);
            basic_game._2048_8_ = 0;
            run_game_script(this,0x1b,iVar13,0x11);
            iVar12 = (uVar3 >> 4 & 0xf) + basic_game._2048_4_;
            if (-1 < iVar12) {
              iVar13 = skills._8620_4_;
              if (iVar12 <= (int)skills._8620_4_) {
                iVar13 = iVar12;
              }
              iVar18 = 0x50;
              if ((10 < iVar13) || (iVar18 = local_b1c[(long)iVar13 + 1], iVar18 != 0)) {
                iVar12 = *(int *)(this_00 + 0x278);
                if (0 < iVar12) {
                  lVar9 = 0;
                  do {
                    if (iVar5 != (int)lVar9) {
                      piVar11 = (int *)(lVar9 * 0x20 + *(long *)(this_00 + 0x260));
                      if ((piVar11[2] & 1U) == 0) {
                        lVar10 = (long)piVar11[1] * 0x1070 + *(long *)(this + 0x141a8);
                        if (*(int *)(lVar10 + 0x2e8) <
                            *(int *)(*(long *)(this + 0x141a8) + 0x2e8 +
                                    (long)*(int *)(*(long *)(this_00 + 0x260) + 4 + lVar17) * 0x1070
                                    )) {
                          if ((*(byte *)(lVar10 + 0x268) & 0x10) == 0) {
                            if (*(int *)(lVar10 + 0x288) != 0) {
                              iVar13 = 0;
                              if (0 < *piVar11 - piVar11[4]) {
                                iVar13 = (*piVar11 - piVar11[4]) * iVar18;
                                local_a48[lVar9] = local_a48[lVar9] + iVar13;
                              }
                              uVar16 = uVar16 + iVar13;
                            }
                          }
                          else {
                            if (piVar11[1] == *(int *)(this + 0x74c)) {
                              bVar2 = *(float *)(lVar10 + 0x2d8) <=
                                      (float)module_ini_options._208_4_ &&
                                      (float)module_ini_options._208_4_ !=
                                      *(float *)(lVar10 + 0x2d8);
                            }
                            else {
                              bVar2 = *(float *)(lVar10 + 0x2d8) <=
                                      (float)module_ini_options._204_4_ &&
                                      (float)module_ini_options._204_4_ !=
                                      *(float *)(lVar10 + 0x2d8);
                            }
                            if (!bVar2) {
                              local_a48[lVar9] = local_a48[lVar9] + iVar18;
                              uVar16 = uVar16 + iVar18;
                            }
                          }
                        }
                      }
                    }
                    lVar9 = lVar9 + 1;
                  } while ((int)lVar9 < iVar12);
                }
                goto LAB_00f0c17b;
              }
            }
            iVar12 = *(int *)(this_00 + 0x278);
          }
        }
      }
LAB_00f0c17b:
      iVar5 = iVar5 + 1;
      lVar17 = lVar17 + 0x20;
    } while ((iVar5 < 0x200) && (iVar5 < iVar12));
    if (uVar16 != 0) {
      local_b1c[0] = -1;
      rglString::rglString(local_ae8,"ui_days_training_is_complete");
                    /* try { // try from 00f0c351 to 00f0c371 has its CatchHandler @ 00f0c40b */
      prVar7 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_ae8);
      local_b1d = false;
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,prVar7,local_b1c,&local_b1d);
      rglString::~rglString(local_ae8);
      rglString::rglString(local_ae8,"ui_total_experience_gained_through_training_number");
                    /* try { // try from 00f0c38f to 00f0c39b has its CatchHandler @ 00f0c414 */
      prVar7 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_ae8);
      pcVar8 = (char *)rglString::char_p(prVar7);
      rgl_snprintf(local_248,0x200,pcVar8,(ulong)uVar16);
      rglString::~rglString(local_ae8);
      local_b1c[0] = -1;
      rglString::rglString(local_ae8,local_248);
      local_b1d = false;
                    /* try { // try from 00f0c3ed to 00f0c3f1 has its CatchHandler @ 00f0c40d */
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,local_ae8,local_b1c,&local_b1d);
      rglString::~rglString(local_ae8);
      iVar12 = *(int *)(this_00 + 0x278);
    }
    if (0 < iVar12) {
      lVar17 = 0;
      iVar12 = 0;
      bVar2 = false;
      do {
        lVar9 = lVar17 * 8 + *(long *)(this_00 + 0x260);
        iVar5 = *(int *)(lVar9 + 4);
        if ((*(byte *)((long)iVar5 * 0x1070 + *(long *)(this + 0x141a8) + 0x268) & 0x10) == 0) {
          iVar5 = *(int *)(lVar9 + 0x14);
          Party::add_experience_to_stack(this_00,iVar12,*(int *)((long)local_a48 + lVar17));
          if (iVar5 < *(int *)(*(long *)(this_00 + 0x260) + 0x14 + lVar17 * 8)) {
            bVar2 = true;
          }
        }
        else {
          add_xp_to_troop(this,iVar5,*(int *)((long)local_a48 + lVar17));
        }
        iVar12 = iVar12 + 1;
        lVar17 = lVar17 + 4;
      } while ((iVar12 < *(int *)(this_00 + 0x278)) && (iVar12 < 0x200));
      if (bVar2) {
        local_b1c[0] = -1;
        rglString::rglString(local_ae8,"ui_some_soldiers_are_ready_to_upgrade");
                    /* try { // try from 00f0c294 to 00f0c2b4 has its CatchHandler @ 00f0c406 */
        prVar7 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_ae8);
        local_b1d = false;
        rglWindow_manager::post_message_line
                  ((rglWindow_manager *)&rgl_window_manager,prVar7,local_b1c,&local_b1d);
        rglString::~rglString(local_ae8);
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

