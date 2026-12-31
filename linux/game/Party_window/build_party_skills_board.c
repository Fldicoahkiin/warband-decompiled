// Party_window::build_party_skills_board()  Linux 0xf7e380

/* Party_window::build_party_skills_board() */

void __thiscall Party_window::build_party_skills_board(Party_window *this)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  long *plVar5;
  long *plVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  rglContainer_widget *this_00;
  rglWidget_base *prVar12;
  undefined8 uVar13;
  Party *this_01;
  long lVar14;
  char *pcVar15;
  rglScrollbar_widget *prVar16;
  rglString *prVar17;
  rglString *prVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  byte *pbVar25;
  ulong uVar26;
  long lVar27;
  long in_FS_OFFSET;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  long local_520;
  long local_508;
  float local_500;
  int local_4fc;
  long local_4f8;
  int local_4e8;
  sbyte local_4e4;
  uint local_4d8;
  rglString *local_4d0;
  undefined4 local_4bc;
  float local_4b8;
  uint local_4b4;
  float local_4b0;
  uint local_4ac;
  long local_4a8;
  long local_4a0;
  rglString local_428 [160];
  float local_388;
  float local_384 [39];
  undefined8 local_2e8;
  long local_2e0;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString((rglString *)&local_388,"_skills");
                    /* try { // try from 00f7e3e1 to 00f7e3e5 has its CatchHandler @ 00f7f527 */
  rglString::operator+
            (&local_2e8,(rglString *)(*(long *)(this + 0x150) + 0x318),(rglString *)&local_388);
                    /* try { // try from 00f7e3eb to 00f7e3ef has its CatchHandler @ 00f7f522 */
  this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00f7e400 to 00f7e404 has its CatchHandler @ 00f7f51d */
  rglContainer_widget::rglContainer_widget(this_00,(rglString *)&local_2e8);
  *(undefined ***)this_00 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x250) = this_00;
  rglString::~rglString((rglString *)&local_2e8);
  rglString::~rglString((rglString *)&local_388);
  rglString::rglString((rglString *)&local_2e8,"party_bo_skills");
                    /* try { // try from 00f7e44d to 00f7e451 has its CatchHandler @ 00f7f518 */
  FUN_00ebb570(*(undefined8 *)(this + 0x250),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  pcVar4 = *(code **)(**(long **)(this + 0x250) + 0x198);
  rglString::rglString((rglString *)&local_2e8,"");
                    /* try { // try from 00f7e48e to 00f7e48f has its CatchHandler @ 00f7f513 */
  (*pcVar4)(*(undefined8 *)(this + 0x250),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  prVar12 = ::operator_new(0x318);
                    /* try { // try from 00f7e4ac to 00f7e4b0 has its CatchHandler @ 00f7f511 */
  rglWidget_base::rglWidget_base(prVar12);
  local_2e8 = CONCAT44(*(float *)(prVar12 + 0x1a8) - *(float *)(*(long *)(this + 0x250) + 0x1a8),
                       *(float *)(prVar12 + 0x1a4) - *(float *)(*(long *)(this + 0x250) + 0x1a4));
  rglWidget_base::set_position(prVar12,(rglVec2 *)&local_2e8);
  pcVar4 = *(code **)(*(long *)prVar12 + 0x198);
  rglString::rglString((rglString *)&local_2e8,"ui_party_skills");
                    /* try { // try from 00f7e521 to 00f7e52e has its CatchHandler @ 00f7f50c */
  uVar13 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_2e8)
  ;
  (*pcVar4)(prVar12,uVar13);
  rglString::~rglString((rglString *)&local_2e8);
  (**(code **)(**(long **)(this + 0x250) + 0x1e8))(*(long **)(this + 0x250),prVar12);
  this_01 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),
                                *(uint *)(cur_game + 0x738));
  rglString::rglString((rglString *)&local_2e8,"party_bo_skills_t_y");
                    /* try { // try from 00f7e587 to 00f7e58b has its CatchHandler @ 00f7f507 */
  local_500 = (float)rglIni_file::get_float_value_with_key
                               ((rglIni_file *)game_variables_ini,(rglString *)&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"party_bo_skills_t_y_a");
                    /* try { // try from 00f7e5bd to 00f7e5c1 has its CatchHandler @ 00f7f4d9 */
  fVar28 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"party_bo_skills_t_y_a_short");
                    /* try { // try from 00f7e5f3 to 00f7e5f7 has its CatchHandler @ 00f7f4d7 */
  fVar29 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"party_bo_skills_t_x");
                    /* try { // try from 00f7e629 to 00f7e62d has its CatchHandler @ 00f7f4d5 */
  uVar30 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"party_bo_skills_t_x_deep");
                    /* try { // try from 00f7e65f to 00f7e663 has its CatchHandler @ 00f7f4d3 */
  fVar31 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  iVar9 = *(int *)(this_01 + 0x278);
  if (iVar9 < 1) {
    fVar32 = 0.0;
  }
  else {
    lVar20 = *(long *)(this_01 + 0x260);
    local_508 = 0;
    local_4e8 = 0;
    fVar32 = 0.0;
    do {
      if (((*(byte *)(local_508 + lVar20 + 8) & 1) == 0) &&
         ((*(byte *)((long)*(int *)(local_508 + lVar20 + 4) * 0x1070 + *(long *)(cur_game + 0x141a8)
                    + 0x268) & 0x10) != 0)) {
        lVar27 = 0;
        fVar32 = fVar32 + fVar28;
        pbVar25 = skills + 0x1d8;
        lVar24 = cur_game;
        do {
          if ((*pbVar25 & 0x10) != 0) {
            local_4fc = -1;
            if (0 < iVar9) {
              lVar23 = 0;
              iVar10 = 0;
              do {
                iVar21 = (int)lVar23;
                lVar14 = lVar20 + lVar23 * 0x20;
                if ((*(byte *)(lVar14 + 8) & 1) == 0) {
                  local_2e8 = (long)*(int *)(lVar14 + 4);
                  lVar14 = local_2e8 * 0x1070 + *(long *)(lVar24 + 0x141a8);
                  if ((*(byte *)(lVar14 + 0x268) & 0x10) != 0) {
                    local_4e4 = (sbyte)(((uint)lVar27 & 7) << 2);
                    uVar3 = *(uint *)(lVar14 + 0x2a0 + (long)((int)(uint)lVar27 >> 3) * 4);
                    basic_game._2048_8_ = 0;
                    local_2e0 = lVar27;
                    if (*(int *)(lVar24 + 0x194f4) != 0) {
                      rglString::same_as((rglString *)(script_manager + 0x2378),
                                         (rglString *)(lVar24 + 0x194f8));
                    }
                    local_4ac = 2;
                    if (-1 < DAT_040f3e1c) {
                      Statement_block::run_aux
                                (DAT_040f3e1c * 0x150 + (int)script_manager + 0xa8,0x200000,
                                 (int *)0x0,(longlong *)&local_4ac,(int)&local_2e8);
                    }
                    iVar9 = (uVar3 >> local_4e4 & 0xf) + basic_game._2048_4_;
                    if (iVar9 < 0) {
                      iVar19 = 0;
                    }
                    else {
                      iVar19 = *(int *)(pbVar25 + -0xc);
                      if (iVar9 <= *(int *)(pbVar25 + -0xc)) {
                        iVar19 = iVar9;
                      }
                    }
                    lVar20 = *(long *)(this_01 + 0x260);
                    iVar9 = *(int *)(lVar20 + 4 + lVar23 * 0x20);
                    if (iVar9 == *(int *)(cur_game + 0x74c)) {
                      pfVar1 = (float *)(*(long *)(cur_game + 0x141a8) + 0x2d8 +
                                        (long)iVar9 * 0x1070);
                      bVar7 = *pfVar1 <= (float)module_ini_options._208_4_ &&
                              (float)module_ini_options._208_4_ != *pfVar1;
                    }
                    else {
                      pfVar1 = (float *)(*(long *)(cur_game + 0x141a8) + 0x2d8 +
                                        (long)iVar9 * 0x1070);
                      bVar7 = *pfVar1 <= (float)module_ini_options._204_4_ &&
                              (float)module_ini_options._204_4_ != *pfVar1;
                    }
                    if ((!bVar7) && (iVar10 < iVar19)) {
                      local_4fc = iVar21;
                      iVar10 = iVar19;
                    }
                    iVar9 = *(int *)(this_01 + 0x278);
                    lVar24 = cur_game;
                  }
                }
                lVar23 = lVar23 + 1;
              } while (iVar21 + 1 < iVar9);
            }
            if (local_4e8 == local_4fc) {
              fVar32 = fVar32 + fVar29;
            }
          }
          lVar27 = lVar27 + 1;
          pbVar25 = pbVar25 + 0x1e0;
        } while (lVar27 != 0x2a);
      }
      local_4e8 = local_4e8 + 1;
      local_508 = local_508 + 0x20;
    } while (local_4e8 < iVar9);
  }
  plVar5 = *(long **)(this + 0x250);
  local_500 = local_500 + fVar32 + fVar28;
  local_2e8 = CONCAT44(fVar32 + fVar28,*(undefined4 *)((long)plVar5 + 0x1b4));
  (**(code **)(*plVar5 + 0xf0))(plVar5,&local_2e8);
  if (0 < *(int *)(this_01 + 0x278)) {
    local_520 = 0;
    iVar9 = 0;
    do {
      if (((*(byte *)(local_520 + *(long *)(this_01 + 0x260) + 8) & 1) == 0) &&
         (pcVar15 = (char *)((long)*(int *)(local_520 + *(long *)(this_01 + 0x260) + 4) * 0x1070 +
                            *(long *)(cur_game + 0x141a8)), (pcVar15[0x268] & 0x10U) != 0)) {
        prVar17 = (rglString *)(pcVar15 + 8);
        if ((*pcVar15 == '\0') &&
           (prVar18 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar15 + 0x1d0)), prVar18 != (rglString *)0x0)) {
          prVar17 = prVar18;
        }
        rglString::rglString(local_428,prVar17);
                    /* try { // try from 00f7ea06 to 00f7ea7c has its CatchHandler @ 00f7f4c0 */
        rglString::capitalize_initial(local_428);
        uVar13 = rglString::char_p(local_428);
        rgl_snprintf(local_248,0x200,"%s:",uVar13);
        pcVar4 = *(code **)(**(long **)(this + 0x250) + 0x1b0);
        local_2e8 = CONCAT44(local_500,uVar30);
        rglString::rglString((rglString *)&local_388,local_248);
                    /* try { // try from 00f7ea92 to 00f7ea93 has its CatchHandler @ 00f7f4bb */
        (*pcVar4)(*(undefined8 *)(this + 0x250),&local_388,&local_2e8);
        rglString::~rglString((rglString *)&local_388);
        local_4d0 = (rglString *)(skills + 0x98);
        local_500 = local_500 - fVar28;
        local_4f8 = 0;
        do {
          if (((byte)local_4d0[0x140] & 0x10) != 0) {
            if (*(int *)(this_01 + 0x278) < 1) {
              local_4e8 = -1;
              uVar3 = 0;
            }
            else {
              lVar24 = 0;
              local_4e8 = -1;
              uVar3 = 0;
              lVar20 = *(long *)(this_01 + 0x260);
              do {
                iVar10 = (int)lVar24;
                lVar27 = lVar24 * 0x20;
                if ((*(byte *)(lVar20 + lVar27 + 8) & 1) == 0) {
                  iVar21 = *(int *)(lVar20 + lVar27 + 4);
                  lVar14 = (long)iVar21;
                  lVar23 = lVar14 * 0x1070 + *(long *)(cur_game + 0x141a8);
                  if ((*(byte *)(lVar23 + 0x268) & 0x10) != 0) {
                    iVar19 = *(int *)(cur_game + 0x74c);
                    local_4e4 = (sbyte)(((uint)local_4f8 & 7) << 2);
                    local_4d8 = *(uint *)(lVar23 + 0x2a0 + (long)((int)(uint)local_4f8 >> 3) * 4) >>
                                local_4e4 & 0xf;
                    if (iVar21 == iVar19) {
                      basic_game._2048_8_ = 0;
                      local_4a0 = local_4f8;
                      local_4a8 = lVar14;
                      if (*(int *)(cur_game + 0x194f4) != 0) {
                        rglString::same_as((rglString *)(script_manager + 0x2378),
                                           (rglString *)(cur_game + 0x194f8));
                      }
                      local_4bc = 2;
                      if (-1 < DAT_040f3e1c) {
                    /* try { // try from 00f7ec8c to 00f7ee07 has its CatchHandler @ 00f7f4c0 */
                        Statement_block::run_aux
                                  (DAT_040f3e1c * 0x150 + (int)script_manager + 0xa8,0x200000,
                                   (int *)0x0,(longlong *)&local_4bc,(int)&local_4a8);
                      }
                      local_4d8 = local_4d8 + basic_game._2048_4_;
                      if (-1 < (int)local_4d8) {
                        lVar20 = *(long *)(this_01 + 0x260);
                        iVar21 = *(int *)(lVar20 + 4 + lVar27);
                        iVar19 = *(int *)(cur_game + 0x74c);
                        lVar23 = (long)iVar21 * 0x1070 + *(long *)(cur_game + 0x141a8);
                        goto LAB_00f7eb40;
                      }
                      lVar20 = *(long *)(this_01 + 0x260);
                      iVar21 = *(int *)(lVar20 + 4 + lVar27);
                      lVar23 = (long)iVar21 * 0x1070 + *(long *)(cur_game + 0x141a8);
                      uVar11 = 0;
                      if (*(int *)(cur_game + 0x74c) != iVar21) goto LAB_00f7eb63;
LAB_00f7ece0:
                      bVar7 = *(float *)(lVar23 + 0x2d8) <= (float)module_ini_options._208_4_ &&
                              (float)module_ini_options._208_4_ != *(float *)(lVar23 + 0x2d8);
                    }
                    else {
LAB_00f7eb40:
                      uVar11 = *(uint *)(local_4d0 + 0x134);
                      if ((int)local_4d8 <= (int)*(uint *)(local_4d0 + 0x134)) {
                        uVar11 = local_4d8;
                      }
                      if (iVar19 == iVar21) goto LAB_00f7ece0;
LAB_00f7eb63:
                      bVar7 = *(float *)(lVar23 + 0x2d8) <= (float)module_ini_options._204_4_ &&
                              (float)module_ini_options._204_4_ != *(float *)(lVar23 + 0x2d8);
                    }
                    if ((!bVar7) && ((int)uVar3 < (int)uVar11)) {
                      local_4e8 = iVar10;
                      uVar3 = uVar11;
                    }
                  }
                }
                lVar24 = lVar24 + 1;
              } while (iVar10 + 1 < *(int *)(this_01 + 0x278));
            }
            if (local_4e8 == iVar9) {
                    /* try { // try from 00f7f1cb to 00f7f317 has its CatchHandler @ 00f7f4c0 */
              uVar11 = Party::get_skill_level(this_01,(uint)local_4f8);
              if (uVar11 == uVar3) {
                prVar17 = (rglString *)
                          Language_Manager::get_data_text
                                    ((Language_Manager *)&language_manager,local_4d0 + 0x98);
                if (prVar17 == (rglString *)0x0) {
                  prVar17 = local_4d0;
                }
                pcVar15 = (char *)rglString::char_p(prVar17);
                rgl_snprintf(local_248,0x200,"%s (%d)",pcVar15,uVar11);
              }
              else {
                if (*(int *)(local_4d0 + 0xac) == 0) {
                  uVar22 = 0;
                }
                else {
                  uVar22 = 0;
                  uVar2 = 0;
                  do {
                    pcVar15 = (char *)rglString::operator[](local_4d0 + 0x98,uVar2);
                    uVar2 = uVar2 + 1;
                    uVar22 = (uVar22 * 0x3b + (int)*pcVar15) % 0xdf3;
                  } while (uVar2 < *(uint *)(local_4d0 + 0xac));
                }
                uVar26 = (ulong)uVar22;
                lVar20 = (&language_manager)[uVar26 * 3];
                iVar10 = (int)((&DAT_0449f368)[uVar26 * 3] - lVar20 >> 3) * 0x286bca1b;
                if (iVar10 < 1) {
LAB_00f7f2e5:
                  prVar17 = local_4d0;
                }
                else {
                  lVar24 = 0;
                  while (cVar8 = rglString::same_as((rglString *)(lVar20 + lVar24),local_4d0 + 0x98)
                        , cVar8 == '\0') {
                    lVar24 = lVar24 + 0x98;
                    if (((ulong)(iVar10 - 1) + 1) * 0x98 == lVar24) goto LAB_00f7f2e5;
                    lVar20 = (&language_manager)[uVar26 * 3];
                  }
                  prVar17 = (rglString *)(lVar24 + (&DAT_044b4228)[uVar26 * 3]);
                  if ((rglString *)(lVar24 + (&DAT_044b4228)[uVar26 * 3]) == (rglString *)0x0)
                  goto LAB_00f7f2e5;
                }
                pcVar15 = (char *)rglString::char_p(prVar17);
                rgl_snprintf(local_248,0x200,"%s (%d)(+%d)",pcVar15,uVar3,uVar11 - uVar3);
              }
              pcVar4 = *(code **)(**(long **)(this + 0x250) + 0x1b0);
              local_384[0] = local_500;
              local_388 = fVar31;
              rglString::rglString((rglString *)&local_2e8,local_248);
              lVar20 = *(long *)(this + 0x250);
              if (pcVar4 == rglWidget_base::add_extra_text) {
                if (*(rglFont **)(lVar20 + 0x228) == (rglFont *)0x0) {
                  local_4b0 = 0.3;
                  local_4ac = 0xffffffff;
                  rglFont::add_text(rgl_default_font,(rglString *)&local_2e8,local_384,
                                    (rglVec2 *)(lVar20 + 0x2d0),*(rglMesh **)(lVar20 + 0x1f8),
                                    &local_4ac,&local_388,(float *)(lVar20 + 0x1b4),0,&local_4b0);
                }
                else {
                  local_4b8 = 0.3;
                  local_4b4 = 0xffffffff;
                    /* try { // try from 00f7ee81 to 00f7ee85 has its CatchHandler @ 00f7f45d */
                  rglFont::add_text(*(rglFont **)(lVar20 + 0x228),(rglString *)&local_2e8,local_384,
                                    (rglVec2 *)(lVar20 + 0x2d0),*(rglMesh **)(lVar20 + 0x1f8),
                                    &local_4b4,&local_388,(float *)(lVar20 + 0x1b4),0,&local_4b8);
                }
                if (*(char *)(lVar20 + 0x223) != '\0') {
                  lVar20 = *(long *)(lVar20 + 0x1f8);
                  if (*(int *)(lVar20 + 0x2c4) != 1) {
                    *(undefined4 *)(lVar20 + 0x2c4) = 1;
                    *(undefined1 *)(lVar20 + 0x3c9) = 0;
                  }
                  if (*(int *)(lVar20 + 0x2e4) != 1) {
                    *(undefined4 *)(lVar20 + 0x2e4) = 1;
                    *(undefined1 *)(lVar20 + 0x3c9) = 0;
                  }
                }
              }
              else {
                    /* try { // try from 00f7f3ae to 00f7f41d has its CatchHandler @ 00f7f45d */
                (*pcVar4)(lVar20,&local_2e8,&local_388);
              }
              rglString::~rglString((rglString *)&local_2e8);
              local_500 = local_500 - fVar29;
            }
          }
          local_4d0 = local_4d0 + 0x1e0;
          local_4f8 = local_4f8 + 1;
        } while (local_4d0 != (rglString *)(conversation_man + 0x98));
        rglString::~rglString(local_428);
      }
      iVar9 = iVar9 + 1;
      local_520 = local_520 + 0x20;
    } while (iVar9 < *(int *)(this_01 + 0x278));
  }
  rglString::rglString((rglString *)&local_2e8,"party_s_skills");
                    /* try { // try from 00f7ef72 to 00f7ef76 has its CatchHandler @ 00f7f462 */
  prVar16 = (rglScrollbar_widget *)
            create_scrollbar(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"party_sc_skills");
                    /* try { // try from 00f7efa8 to 00f7efac has its CatchHandler @ 00f7f4b4 */
  uVar13 = create_scrollable_widget
                     (*(rglContainer_widget **)(this + 0x250),(rglString *)&local_2e8,prVar16);
  *(undefined8 *)(this + 600) = uVar13;
  rglString::~rglString((rglString *)&local_2e8);
  plVar5 = *(long **)(this + 600);
  fVar28 = 0.0;
  if (*(float *)(*(long *)(this + 0x250) + 0x1b8) <= *(float *)(plVar5 + 0x37)) {
    fVar28 = *(float *)(plVar5 + 0x37) - *(float *)(*(long *)(this + 0x250) + 0x1b8);
  }
  plVar6 = (long *)plVar5[0x5d];
  *(undefined4 *)((long)plVar5 + 0x1ac) = *(undefined4 *)((long)plVar5 + 0x1a4);
  *(float *)(plVar5 + 0x36) = *(float *)(plVar5 + 0x35) + fVar28;
  if (plVar6 == (long *)0x0) {
    *(undefined8 *)((long)plVar5 + 0x1a4) = *(undefined8 *)((long)plVar5 + 0x1ac);
  }
  else {
    (**(code **)(*plVar6 + 0xe0))(plVar6,plVar5);
  }
  (**(code **)(*plVar5 + 0xe8))(plVar5);
  plVar5 = *(long **)(this + 600);
  fVar28 = *(float *)(*(long **)(this + 0x250) + 0x37);
  plVar6 = *(long **)(this + 0x250);
  if (*(float *)(plVar5 + 0x37) <= fVar28 && fVar28 != *(float *)(plVar5 + 0x37)) {
    plVar6 = plVar5;
  }
  local_2e8 = CONCAT44((int)plVar6[0x37],*(undefined4 *)((long)plVar5 + 0x1b4));
  (**(code **)(*plVar5 + 0xf0))(plVar5,&local_2e8);
  rglScrollable_widget::update_sliders(*(rglScrollable_widget **)(this + 600));
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 600));
  prVar12 = ::operator_new(0x318);
                    /* try { // try from 00f7f0db to 00f7f0df has its CatchHandler @ 00f7f4df */
  rglWidget_base::rglWidget_base(prVar12);
  *(rglWidget_base **)(this + 0x208) = prVar12;
  rglString::rglString((rglString *)&local_2e8,"party_t_party_skills");
                    /* try { // try from 00f7f106 to 00f7f10a has its CatchHandler @ 00f7f4dd */
  FUN_00ebb570(*(undefined8 *)(this + 0x208),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  pcVar4 = *(code **)(**(long **)(this + 0x208) + 0x198);
  rglString::rglString((rglString *)&local_2e8,"ui_party_skills");
                    /* try { // try from 00f7f145 to 00f7f155 has its CatchHandler @ 00f7f4db */
  uVar13 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_2e8)
  ;
  (*pcVar4)(*(undefined8 *)(this + 0x208),uVar13);
  rglString::~rglString((rglString *)&local_2e8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x208));
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

