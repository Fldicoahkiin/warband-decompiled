// Agent::handle_blows(float)  Linux 0x10a49d0

/* Agent::handle_blows(float) */

undefined8 Agent::handle_blows(float param_1)

{
  int *piVar1;
  Game *pGVar2;
  byte bVar3;
  ulong uVar4;
  Missile *this;
  bool bVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  rglString *prVar12;
  char *pcVar13;
  undefined8 uVar14;
  rglString *prVar15;
  long lVar16;
  Mission *pMVar17;
  Agent *pAVar18;
  int iVar19;
  long lVar20;
  long *plVar21;
  Agent *in_RDI;
  long lVar22;
  Trigger *this_00;
  uint uVar23;
  long in_FS_OFFSET;
  bool bVar24;
  bool bVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 in_register_00001204 [12];
  undefined1 auVar31 [16];
  float fVar32;
  float fVar33;
  int local_79c;
  float local_798;
  float local_794;
  float local_784;
  int local_774;
  int local_770;
  float local_76c;
  uint local_768 [2];
  uint local_760;
  float local_75c;
  rglString local_758 [160];
  float local_6b8;
  float local_6b4;
  float local_6b0;
  float local_618;
  float local_614;
  float local_610;
  undefined4 local_578;
  undefined4 local_574;
  undefined4 local_570;
  char local_348 [256];
  char local_248 [520];
  long local_40;
  
  auVar31._4_12_ = in_register_00001204;
  auVar31._0_4_ = param_1;
  uVar30 = auVar31._0_8_;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(int *)(in_RDI + 0x34) != 1) || (*(int *)(in_RDI + 0x9140) == 0)) goto LAB_010a49fa;
  uVar9 = *(uint *)(in_RDI + 0x914c);
  iVar10 = *(int *)(in_RDI + 0x9190);
  local_76c = *(float *)(in_RDI + 0x918c);
  *(undefined4 *)(in_RDI + 0x9140) = 0;
  pMVar17 = cur_mission;
  local_774 = -1;
  local_770 = -1;
  if ((int)uVar9 < 0) {
LAB_010a4ad9:
    iVar19 = *(int *)(in_RDI + 0x2c);
LAB_010a4aea:
    local_79c = -1;
    uVar23 = 0xffffffff;
    if (iVar19 == 0) goto LAB_010a4af2;
LAB_010a4c0b:
    if ((iVar19 == 1) && (*(int *)(in_RDI + 0x9180) == 7)) goto LAB_010a4c21;
LAB_010a4aff:
    basic_game._1984_8_ = SEXT48((int)*(uint *)(in_RDI + 0xc));
    if (basic_game._32304_4_ == 0) {
      if ((*(uint *)(in_RDI + 0xc) == *(uint *)(cur_mission + 0xd0)) ||
         (uVar8 = *(uint *)(in_RDI + 0x124), *(uint *)(cur_mission + 0xd0) == uVar8)) {
        if (rgl_config._84_4_ == 1) {
LAB_010a4bbc:
          local_76c = local_76c * 0.5;
        }
        else if (rgl_config._84_4_ == 0) {
          local_76c = local_76c * 0.25;
        }
      }
      else if (rgl_config._88_4_ != 2) {
        if (*(int *)(in_RDI + 0x2c) == 0) {
          if (*(int *)(in_RDI + 0x978) == *(int *)(cur_game + 0x738)) goto LAB_010a4ba9;
        }
        else if (((*(int *)(in_RDI + 0x2c) == 1) && (-1 < (int)uVar8)) &&
                (((int)uVar8 < *(int *)(cur_mission + 0xc) &&
                 ((lVar16 = (ulong)(uVar8 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar8 >> 4) * 8),
                  *(int *)(lVar16 + 8) != 0 &&
                  (*(int *)(lVar16 + 0x978) == *(int *)(cur_game + 0x738))))))) {
LAB_010a4ba9:
          if (rgl_config._88_4_ == 1) {
            local_76c = local_76c * 0.75;
          }
          else if (rgl_config._88_4_ == 0) goto LAB_010a4bbc;
        }
      }
    }
  }
  else {
    if ((int)uVar9 < *(int *)(cur_mission + 0xc)) {
      plVar21 = *(long **)(cur_mission + 0x28);
      lVar20 = (ulong)(uVar9 & 0xf) * 0x94c0;
      lVar16 = (ulong)(uVar9 >> 4) * 8;
      lVar22 = lVar20 + plVar21[uVar9 >> 4];
      if (*(int *)(lVar22 + 8) == 0) goto LAB_010a4abc;
      if (*(int *)(lVar22 + 0x2c) == 0) {
        *(uint *)(in_RDI + 0x9058) = uVar9;
        goto LAB_010a4bea;
      }
LAB_010a4ac7:
      uVar23 = *(uint *)(lVar22 + 0x124);
      if (((int)uVar23 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar23)) goto LAB_010a4ad9;
      iVar19 = *(int *)(in_RDI + 0x2c);
      lVar22 = (ulong)(uVar23 & 0xf) * 0x94c0 + plVar21[uVar23 >> 4];
      if (*(int *)(lVar22 + 8) != 0) {
        goto LAB_010a4bf9;
      }
      goto LAB_010a4aea;
    }
    plVar21 = *(long **)(cur_mission + 0x28);
    lVar20 = (ulong)(uVar9 & 0xf) * 0x94c0;
    lVar16 = (ulong)(uVar9 >> 4) * 8;
    lVar22 = lVar20 + plVar21[uVar9 >> 4];
LAB_010a4abc:
    if (*(int *)(lVar22 + 0x2c) != 0) goto LAB_010a4ac7;
LAB_010a4bea:
    uVar6 = module_ini_options._408_4_;
    iVar19 = *(int *)(in_RDI + 0x2c);
    uVar23 = uVar9;
    if ((iVar19 == 1) && (*(int *)(in_RDI + 0x124) == -1)) {
      *(undefined4 *)(in_RDI + 0x939c) = 1;
      *(undefined4 *)(in_RDI + 0xacc) = 0xe;
      if (uVar6 != 0) {
        local_75c = *(float *)(pMVar17 + 8);
        if (((int)local_75c < 1) || (*(int *)(*plVar21 + 8) != 0)) {
          local_75c = 0.0;
        }
        else {
          fVar26 = 0.0;
          do {
            fVar26 = (float)((int)fVar26 + 1);
            if (fVar26 == local_75c) goto LAB_010a68c5;
          } while (*(int *)((ulong)((uint)fVar26 & 0xf) * 0x94c0 + plVar21[(uint)fVar26 >> 4] + 8)
                   == 0);
          local_75c = fVar26;
        }
LAB_010a68c5:
        if ((int)local_75c < *(int *)(pMVar17 + 8)) {
          while( true ) {
            lVar22 = (ulong)((uint)local_75c & 0xf) * 0x94c0 + plVar21[(uint)local_75c >> 4];
            if (((*(int *)(lVar22 + 0x2c) == 1) && (*(int *)(lVar22 + 0x124) == -1)) &&
               (fVar27 = *(float *)(in_RDI + 0x44) - *(float *)(lVar22 + 0x44),
               fVar28 = *(float *)(in_RDI + 0x48) - *(float *)(lVar22 + 0x48),
               fVar26 = *(float *)(in_RDI + 0x4c) - *(float *)(lVar22 + 0x4c),
               fVar26 * fVar26 + fVar27 * fVar27 + fVar28 * fVar28 < 4.0)) {
              *(undefined4 *)(lVar22 + 0x939c) = 1;
              *(undefined4 *)(lVar22 + 0xacc) = 0xe;
            }
            rglStable_vector<Agent>::next
                      ((rglStable_vector<Agent> *)(pMVar17 + 8),(int *)&local_75c);
            if (*(int *)(cur_mission + 8) <= (int)local_75c) break;
            plVar21 = *(long **)(cur_mission + 0x28);
            pMVar17 = cur_mission;
          }
          iVar19 = *(int *)(in_RDI + 0x2c);
          lVar22 = lVar20 + *(long *)(*(long *)(cur_mission + 0x28) + lVar16);
          uVar9 = *(uint *)(in_RDI + 0x914c);
        }
      }
    }
LAB_010a4bf9:
    local_79c = *(int *)(lVar22 + 0x2d0);
    if (iVar19 != 0) goto LAB_010a4c0b;
LAB_010a4af2:
    if (*(int *)(in_RDI + 0x9180) != 9) goto LAB_010a4aff;
LAB_010a4c21:
    if ((*(int *)(in_RDI + 0x9198) < 0) ||
       ((((bVar3 = *(byte *)((long)*(int *)(in_RDI + 0x9198) * 0xd28 + item_kinds + 0xcb0),
          2 < bVar3 - 8 && (1 < bVar3 - 0x10)) || (*(uint *)(cur_mission + 0xd0) != uVar9)) ||
        (rgl_config._96_4_ == 0)))) goto LAB_010a4aff;
    if (basic_game._32304_4_ == 0) {
      rglString::rglString((rglString *)&local_578,"ui_head_shot");
                    /* try { // try from 010a77a9 to 010a77d1 has its CatchHandler @ 010a7f29 */
      prVar12 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_578);
      local_760 = local_760 & 0xffffff00;
      local_75c = -NAN;
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,prVar12,(int *)&local_75c,
                 (bool *)&local_760);
      rglString::~rglString((rglString *)&local_578);
      uVar9 = *(uint *)(in_RDI + 0x914c);
      goto LAB_010a4aff;
    }
    basic_game._1984_8_ = SEXT48(*(int *)(in_RDI + 0xc));
  }
  basic_game._1992_8_ = SEXT48((int)uVar9);
  basic_game._3320_8_ = *(undefined8 *)(in_RDI + 0x9158);
  basic_game._2000_8_ = (BADTYPE)local_76c;
  basic_game._3296_4_ = 0;
  basic_game._3300_4_ = 0;
  basic_game._3288_8_ = *(undefined8 *)(in_RDI + 0x9178);
  basic_game._3304_4_ = 0x3f800000;
  basic_game._3312_8_ = *(undefined8 *)(in_RDI + 0x9150);
  basic_game._3280_8_ = *(undefined8 *)(in_RDI + 0x9170);
  rglMat3::ortogonalize((rglMat3 *)(basic_game + 0xcc0));
  basic_game._2240_8_ = SEXT48(*(int *)(in_RDI + 0x9198));
  basic_game._2048_8_ = 0xffffffffffffffff;
  basic_game._2008_8_ = SEXT48(*(int *)(in_RDI + 0x9180));
  basic_game._2016_8_ = -1;
  if (*(long *)(in_RDI + 0x91a0) != 0) {
    basic_game._2016_8_ = SEXT48(*(int *)(*(long *)(in_RDI + 0x91a0) + 0x2050));
  }
  lVar22 = 0;
  iVar19 = 0;
  lVar16 = (long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates;
  if (0 < *(int *)(lVar16 + 0x1f0)) {
    do {
      this_00 = (Trigger *)(lVar22 + *(long *)(lVar16 + 0x1f8));
      iVar19 = iVar19 + 1;
      lVar22 = lVar22 + 400;
      Trigger::tick(this_00,-0x1c);
    } while (iVar19 < *(int *)(lVar16 + 0x1f0));
    if (-1 < (long)basic_game._2048_8_) {
      local_76c = (float)(long)basic_game._2048_8_;
    }
  }
  fVar27 = local_76c;
  pMVar17 = cur_mission;
  fVar26 = *(float *)(in_RDI + 0x92a8);
  *(float *)(in_RDI + 0x92a8) = fVar26 - local_76c;
  fVar26 = ceilf(fVar26 - local_76c);
  *(int *)(in_RDI + 0x92ac) = (int)fVar26;
  if (in_RDI[0x91a8] != (Agent)0x0) {
    fVar26 = floorf(fVar27);
    iVar19 = (int)fVar26;
    if (0.5 < fVar27 - fVar26) {
      iVar19 = (int)fVar26 + 1;
    }
    if (0 < iVar19) {
      uVar9 = *(uint *)(in_RDI + 0x914c);
      if ((-1 < (int)uVar9) && ((int)uVar9 < *(int *)(pMVar17 + 0xc))) {
        lVar16 = (ulong)(uVar9 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(pMVar17 + 0x28) + (ulong)(uVar9 >> 4) * 8);
        if ((*(int *)(lVar16 + 8) != 0) && (-1 < *(int *)(lVar16 + 0x3c))) {
          MPL_event::MPL_event((MPL_event *)&local_578);
          Network_manager::get_damage_done_event
                    ((Network_manager *)&network_manager,(MPL_event *)&local_578);
          Network_player::add_event_to_send
                    ((Network_player *)
                     (&DAT_03117f78 +
                     (long)*(int *)((ulong)(*(uint *)(in_RDI + 0x914c) & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             (ulong)(*(uint *)(in_RDI + 0x914c) >> 4) * 8) + 0x3c) *
                     0x40f2),(MPL_event *)&local_578);
          pMVar17 = cur_mission;
        }
      }
    }
  }
  fVar26 = local_76c;
  uVar9 = *(uint *)(pMVar17 + 0xd0);
  if (((*(uint *)(in_RDI + 0xc) == uVar9) && (rgl_config._96_4_ != 0)) &&
     (basic_game._32304_4_ == 0)) {
    fVar27 = floorf(local_76c);
    uVar9 = (int)fVar27 + 1;
    if (fVar26 - fVar27 <= 0.5) {
      uVar9 = (int)fVar27;
    }
    rglString::rglString((rglString *)&local_578,"ui_received_number_damage");
                    /* try { // try from 010a5b38 to 010a5b44 has its CatchHandler @ 010a7f25 */
    prVar12 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_578);
    pcVar13 = (char *)rglString::char_p(prVar12);
    rgl_snprintf(local_248,0x200,pcVar13,(ulong)uVar9);
    rglString::~rglString((rglString *)&local_578);
    rglString::rglString((rglString *)&local_578,local_248);
    local_760 = local_760 & 0xffffff00;
    local_75c = -NAN;
                    /* try { // try from 010a5b96 to 010a5b9a has its CatchHandler @ 010a7f12 */
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_578,(int *)&local_75c,
               (bool *)&local_760);
LAB_010a4fdd:
    rglString::~rglString((rglString *)&local_578);
  }
  else if ((int)uVar9 < 0) {
    uVar8 = *(uint *)(in_RDI + 0x914c);
    if (uVar9 == uVar8) {
LAB_010a5bae:
      if ((rgl_config._96_4_ != 0) && (basic_game._32304_4_ == 0)) {
        if ((*(int *)(in_RDI + 0x2c) == 0) || (*(int *)(in_RDI + 0x124) == -1)) {
          fVar27 = floorf(local_76c);
          uVar9 = (int)fVar27 + 1;
          if (fVar26 - fVar27 <= 0.5) {
            uVar9 = (int)fVar27;
          }
          rglString::rglString((rglString *)&local_578,"ui_delivered_number_damage");
                    /* try { // try from 010a777a to 010a7786 has its CatchHandler @ 010a7ff4 */
          prVar12 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_578);
          pcVar13 = (char *)rglString::char_p(prVar12);
        }
        else {
          fVar27 = floorf(local_76c);
          uVar9 = (int)fVar27 + 1;
          if (fVar26 - fVar27 <= 0.5) {
            uVar9 = (int)fVar27;
          }
          rglString::rglString((rglString *)&local_578,"ui_delivered_number_damage_to_horse");
                    /* try { // try from 010a751c to 010a7528 has its CatchHandler @ 010a7f27 */
          prVar12 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_578);
          pcVar13 = (char *)rglString::char_p(prVar12);
        }
        rgl_snprintf(local_248,0x200,pcVar13,(ulong)uVar9);
        rglString::~rglString((rglString *)&local_578);
        rglString::rglString((rglString *)&local_578,local_248);
        local_760 = local_760 & 0xffffff00;
        local_75c = -NAN;
                    /* try { // try from 010a7578 to 010a757c has its CatchHandler @ 010a7f2b */
        rglWindow_manager::post_message_line
                  ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_578,
                   (int *)&local_75c,(bool *)&local_760);
        goto LAB_010a4fdd;
      }
      if (-1 < (int)uVar9) {
        lVar16 = *(long *)(pMVar17 + 0x28);
        goto LAB_010a5bc8;
      }
    }
  }
  else {
    lVar16 = *(long *)(pMVar17 + 0x28);
    uVar11 = *(uint *)((ulong)(uVar9 & 0xf) * 0x94c0 + *(long *)(lVar16 + (ulong)(uVar9 >> 4) * 8) +
                      0x120);
    cVar7 = (char)(uVar11 >> 0x18);
    if ((*(uint *)(in_RDI + 0xc) == uVar11) && (-1 < (int)uVar11)) {
      if (rgl_config._96_4_ == 0) {
        uVar8 = *(uint *)(in_RDI + 0x914c);
        if (uVar9 == uVar8) goto LAB_010a4fe5;
      }
      else {
        if (basic_game._32304_4_ == 0) {
          fVar27 = floorf(local_76c);
          uVar9 = (int)fVar27 + 1;
          if (fVar26 - fVar27 <= 0.5) {
            uVar9 = (int)fVar27;
          }
          rglString::rglString((rglString *)&local_578,"ui_horse_received_number_damage");
                    /* try { // try from 010a6698 to 010a66a4 has its CatchHandler @ 010a7ffe */
          prVar12 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_578);
          pcVar13 = (char *)rglString::char_p(prVar12);
          rgl_snprintf(local_248,0x200,pcVar13,(ulong)uVar9);
          rglString::~rglString((rglString *)&local_578);
          rglString::rglString((rglString *)&local_578,local_248);
          local_760 = local_760 & 0xffffff00;
          local_75c = -NAN;
                    /* try { // try from 010a66f6 to 010a66fa has its CatchHandler @ 010a7ff9 */
          rglWindow_manager::post_message_line
                    ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_578,
                     (int *)&local_75c,(bool *)&local_760);
          goto LAB_010a4fdd;
        }
        uVar8 = *(uint *)(in_RDI + 0x914c);
      }
LAB_010a5bc8:
      uVar11 = *(uint *)((ulong)(uVar9 & 0xf) * 0x94c0 + *(long *)(lVar16 + (ulong)(uVar9 >> 4) * 8)
                        + 0x120);
      cVar7 = (char)(uVar11 >> 0x18);
    }
    else {
      uVar8 = *(uint *)(in_RDI + 0x914c);
      if (uVar9 == uVar8) goto LAB_010a5bae;
    }
    if (((uVar8 == uVar11) && (-1 < cVar7)) && (rgl_config._96_4_ != 0)) {
      fVar27 = floorf(local_76c);
      uVar8 = (uint)fVar27;
      uVar9 = uVar8 + 1;
      if (fVar26 - fVar27 <= 0.5) {
        uVar9 = uVar8;
      }
      if ((uVar9 != 0) && (basic_game._32304_4_ == 0)) {
        uVar9 = uVar8 + 1;
        if (fVar26 - fVar27 <= 0.5) {
          uVar9 = uVar8;
        }
        rglString::rglString((rglString *)&local_578,"ui_horse_charged_for_number_damage");
                    /* try { // try from 010a4f7a to 010a4f86 has its CatchHandler @ 010a7f6b */
        prVar12 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)&local_578);
        pcVar13 = (char *)rglString::char_p(prVar12);
        rgl_snprintf(local_248,0x200,pcVar13,(ulong)uVar9);
        rglString::~rglString((rglString *)&local_578);
        rglString::rglString((rglString *)&local_578,local_248);
        local_760 = local_760 & 0xffffff00;
        local_75c = -NAN;
                    /* try { // try from 010a4fd8 to 010a4fdc has its CatchHandler @ 010a7f69 */
        rglWindow_manager::post_message_line
                  ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_578,
                   (int *)&local_75c,(bool *)&local_760);
        goto LAB_010a4fdd;
      }
    }
  }
LAB_010a4fe5:
  if (((byte)in_RDI[0x9148] & 0x20) == 0) {
    if (*(int *)(in_RDI + 0x9198) < 0) {
      local_75c = 0.15;
      local_760 = 0x65;
      local_768[1] = 0x65;
    }
    else {
      uVar4 = *(ulong *)((long)*(int *)(in_RDI + 0x9198) * 0xd28 + item_kinds + 0xcb0);
      uVar9 = (uint)uVar4 & 0xff;
      if ((uVar9 - 0x10 < 2) || (uVar9 - 8 < 3)) {
        if ((module_ini_options._392_4_ == 0) || (uVar9 != 9)) {
          local_75c = 0.1;
          local_760 = 0x66;
          local_768[1] = 100;
        }
        else {
          local_75c = 0.1;
          local_760 = 0x81;
          local_768[1] = 0x80;
        }
      }
      else {
        bVar24 = true;
        if ((uVar4 & 0x20000) == 0) {
          bVar24 = *(int *)(in_RDI + 0x9194) == 2;
        }
        if (9.0 <= local_76c) {
          local_75c = 0.15;
          if (iVar10 < 0xe) {
            if (bVar24) {
              local_760 = 0x7a;
              local_768[1] = 0x7a;
            }
            else {
              local_760 = 0x76;
              local_768[1] = 0x76;
            }
          }
          else if (bVar24) {
            local_760 = 0x7c;
            local_768[1] = 0x7c;
          }
          else {
            local_760 = 0x78;
            local_768[1] = 0x78;
          }
        }
        else {
          local_75c = 0.15;
          if (iVar10 < 0xe) {
            if (bVar24) {
              local_760 = 0x79;
              local_768[1] = 0x79;
            }
            else {
              local_760 = 0x75;
              local_768[1] = 0x75;
            }
          }
          else if (bVar24) {
            local_760 = 0x7b;
            local_768[1] = 0x7b;
          }
          else {
            local_760 = 0x77;
            local_768[1] = 0x77;
          }
        }
      }
    }
    local_768[0] = CONCAT31(local_768[0]._1_3_,1);
    make_sound(in_RDI,(bool *)local_768,(int *)(local_768 + 1),(int *)&local_760,&local_75c);
  }
  this = *(Missile **)(in_RDI + 0x91a0);
  if (this != (Missile *)0x0) {
    if (((((*(int *)(this + 0x2050) < 0) ||
          (*(long *)((long)*(int *)(this + 0x2050) * 0xd28 + item_kinds + 0xcb8) == 0x10000)) ||
         (((byte)cur_mission[0xd77c] & 1) != 0)) || (local_76c <= 7.0)) ||
       (((1.0 < *(float *)(in_RDI + 0x92a8) || *(float *)(in_RDI + 0x92a8) == 1.0 &&
         (*(int *)(in_RDI + 0x9180) == 9)) && (local_76c <= 75.0)))) {
      Missile::stick_make_invisible(this);
    }
    else if (*(int *)(this + 0x20) == 0) {
      Missile::stick_to_agent((int *)this,(int *)(in_RDI + 0xc),(rglVec3 *)(in_RDI + 0x9180));
    }
  }
  fVar26 = 1.0;
  if ((1.0 < local_76c) && (((byte)cur_mission[0xd77d] & 1) == 0)) {
    Mission::add_blood_paint
              (cur_mission,(int *)(in_RDI + 0x914c),(int *)(in_RDI + 0xc),
               (rglVec3 *)(in_RDI + 0x9150),(rglVec3 *)(in_RDI + 0x9160),&local_76c,
               (int *)(in_RDI + 0x9194));
  }
  pMVar17 = cur_mission;
  if (*(int *)(in_RDI + 0x2c) == 1) {
    if (*(float *)(in_RDI + 0x92a8) <= 1.0 && *(float *)(in_RDI + 0x92a8) != 1.0) {
      uVar9 = *(uint *)(in_RDI + 0x124);
      if ((((int)uVar9 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar9)) ||
         (lVar16 = (ulong)(uVar9 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar9 >> 4) * 8),
         *(int *)(lVar16 + 8) == 0)) {
        local_578 = 0;
        local_574 = 0;
        local_570 = 0;
        local_75c = -NAN;
        local_760 = 0xffffd8f0;
        local_768[1] = 0xffffd8f0;
        local_768[0] = 0;
        become_dead(in_RDI,(int *)(in_RDI + 0x914c),local_768,(int *)(local_768 + 1),
                    (int *)&local_760,(int *)&local_75c,-1,(rglVec3 *)&local_578,-1);
      }
      else {
        local_578 = 0;
        local_574 = 0;
        local_570 = 0;
        local_75c = 0.0;
        become_dead(in_RDI,(int *)(in_RDI + 0x914c),(uint *)&local_75c,(int *)(lVar16 + 0x68),
                    (int *)(lVar16 + 0x6c),(int *)(lVar16 + 0x70),-1,(rglVec3 *)&local_578,-1);
      }
    }
    else if ((((module_ini_options._412_4_ != 0) && (-1 < *(int *)(in_RDI + 0x9198))) &&
             ((((lVar16 = (long)*(int *)(in_RDI + 0x9198) * 0xd28 + item_kinds,
                *(char *)(lVar16 + 0xcb0) == '\x04' &&
                ((1.3 < (float)*(int *)(lVar16 + 0xcf0) * 0.01 && (*(int *)(in_RDI + 0x9194) == 1)))
                ) && (*(int *)(in_RDI + 0x9184) == 1)) || (((byte)in_RDI[0x9149] & 1) != 0)))) &&
            (((((float)module_ini_options._416_4_ < *(float *)(in_RDI + 0x2f8) &&
               (uVar9 = *(uint *)(in_RDI + 0x914c), -1 < (int)uVar9)) &&
              (lVar16 = (ulong)(uVar9 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar9 >> 4) * 8),
              *(int *)(lVar16 + 0x120) == -1)) &&
             (((*(float *)(in_RDI + 0x4c) - *(float *)(lVar16 + 0x4c)) * *(float *)(in_RDI + 0xa0) +
               (*(float *)(in_RDI + 0x44) - *(float *)(lVar16 + 0x44)) * *(float *)(in_RDI + 0x98) +
               (*(float *)(in_RDI + 0x48) - *(float *)(lVar16 + 0x48)) * *(float *)(in_RDI + 0x9c) <
               -0.5 && ((*(uint *)(in_RDI + 0x80c) & 0xfff) < 0x4a)))))) {
      local_760 = CONCAT31(local_760._1_3_,1);
      local_75c = 5.60519e-45;
      setup_sound_sample(in_RDI,(int *)&local_75c,(bool *)&local_760);
      local_75c = 7.83326e-43;
      local_760 = 0;
      set_action_channel(in_RDI,(int *)&local_760,(int *)&local_75c);
    }
    uVar30 = create_blood_burst(in_RDI,&local_76c);
    goto LAB_010a49fa;
  }
  if (*(float *)(in_RDI + 0x92a8) <= 1.0 && *(float *)(in_RDI + 0x92a8) != 1.0) {
    if (basic_game._32304_4_ == 0) {
      uVar9 = *(uint *)(cur_mission + 0xd0);
      if ((((int)uVar9 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar9)) ||
         ((pAVar18 = (Agent *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar9 >> 4) * 8)),
          *(int *)(pAVar18 + 8) == 0 || (uVar9 != uVar23)))) {
        if ((int)uVar23 < 0) goto LAB_010a6090;
      }
      else {
        cVar7 = is_friend(in_RDI,pAVar18);
        if (cVar7 == '\0') {
          uVar9 = 0xfffffffc;
          uVar8 = 0xffffffff;
          if (-1 < *(int *)(in_RDI + 0x9198)) {
            bVar3 = *(byte *)((long)*(int *)(in_RDI + 0x9198) * 0xd28 + item_kinds + 0xcb0);
            if (bVar3 == 8) {
              uVar9 = 0;
              uVar8 = 3;
            }
            else if (bVar3 == 9) {
              uVar9 = 1;
              uVar8 = 4;
            }
            else if (bVar3 == 10) {
              uVar9 = 2;
              uVar8 = 5;
            }
            else if (bVar3 - 0x10 < 2) {
              uVar9 = 3;
              uVar8 = 6;
            }
            else if (bVar3 == 4) {
              uVar9 = 0xffffffff;
              uVar8 = 2;
            }
            else {
              uVar8 = (uint)(bVar3 != 2);
              uVar9 = (bVar3 != 2) - 3;
            }
          }
          iVar10 = Achievement_manager::get_achievement_stat
                             ((Achievement_manager *)achievement_manager,0xe,0);
          Achievement_manager::set_achievement_stat
                    ((Achievement_manager *)achievement_manager,0xe,0,iVar10 + 1);
          if (iVar10 + 1 == 500) {
            Achievement_manager::unlock_achievement((Achievement_manager *)achievement_manager,0xe);
          }
          uVar11 = *(uint *)(cur_mission + 0xd0);
          if ((int)uVar11 < 0) {
            if (uVar8 == 5) goto LAB_010a7678;
          }
          else {
            lVar16 = (ulong)(uVar11 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar11 >> 4) * 8);
            if ((*(int *)(lVar16 + 0x30) == 0) || (*(int *)(in_RDI + 0x30) != 0)) {
              if (uVar8 == 5) goto LAB_010a7678;
            }
            else {
              iVar10 = Achievement_manager::get_achievement_stat
                                 ((Achievement_manager *)achievement_manager,2,0);
              Achievement_manager::set_achievement_stat
                        ((Achievement_manager *)achievement_manager,2,0,iVar10 + 1);
              if (iVar10 + 1 == 0x32) {
                Achievement_manager::unlock_achievement
                          ((Achievement_manager *)achievement_manager,2);
              }
              if (uVar8 == 5) {
LAB_010a7678:
                iVar10 = Achievement_manager::get_achievement_stat
                                   ((Achievement_manager *)achievement_manager,3,0);
                Achievement_manager::set_achievement_stat
                          ((Achievement_manager *)achievement_manager,3,0,iVar10 + 1);
                if (iVar10 + 1 == 0x4b) {
                  Achievement_manager::unlock_achievement
                            ((Achievement_manager *)achievement_manager,3);
                }
              }
              uVar8 = *(uint *)(cur_mission + 0xd0);
              if ((int)uVar8 < 0) goto LAB_010a700d;
              lVar16 = (ulong)(uVar8 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar8 >> 4) * 8);
            }
            if ((-1 < *(int *)(lVar16 + 0xa00)) &&
               (*(int *)(lVar16 + 0xa14 + (long)*(int *)(lVar16 + 0xa00) * 4) != 0)) {
              iVar10 = Achievement_manager::get_achievement_stat
                                 ((Achievement_manager *)achievement_manager,0xc,0);
              Achievement_manager::set_achievement_stat
                        ((Achievement_manager *)achievement_manager,0xc,0,iVar10 + 1);
              if (iVar10 + 1 == 10) {
                Achievement_manager::unlock_achievement
                          ((Achievement_manager *)achievement_manager,0xc);
              }
            }
          }
LAB_010a700d:
          pMVar17 = cur_mission;
          if ((uVar9 < 2) &&
             (-1 < *(int *)((ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) +
                                     (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8) + 0x120))) {
            iVar10 = Achievement_manager::get_achievement_stat
                               ((Achievement_manager *)achievement_manager,5,0);
            Achievement_manager::set_achievement_stat
                      ((Achievement_manager *)achievement_manager,5,0,iVar10 + 1);
            if (iVar10 + 1 == 0x4b) {
              Achievement_manager::unlock_achievement((Achievement_manager *)achievement_manager,5);
              pMVar17 = cur_mission;
            }
            else {
              pMVar17 = cur_mission;
            }
          }
        }
      }
      if ((int)uVar23 < *(int *)(pMVar17 + 0xc)) {
        lVar16 = (ulong)(uVar23 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(pMVar17 + 0x28) + (ulong)(uVar23 >> 4) * 8);
        if ((((*(int *)(lVar16 + 8) != 0) && (uVar9 = *(uint *)(pMVar17 + 0xd0), -1 < (int)uVar9))
            && ((int)uVar9 < *(int *)(pMVar17 + 0xc))) &&
           ((lVar22 = (ulong)(uVar9 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(pMVar17 + 0x28) + (ulong)(uVar9 >> 4) * 8),
            *(int *)(lVar22 + 8) != 0 && (*(int *)(lVar22 + 0x978) == *(int *)(lVar16 + 0x978))))) {
          iVar10 = Achievement_manager::get_achievement_stat
                             ((Achievement_manager *)achievement_manager,0xf,0);
          Achievement_manager::set_achievement_stat
                    ((Achievement_manager *)achievement_manager,0xf,0,iVar10 + 1);
          if (iVar10 + 1 == 5000) {
            Achievement_manager::unlock_achievement((Achievement_manager *)achievement_manager,0xf);
          }
        }
      }
    }
LAB_010a6090:
    if (((((rgl_config._340_4_ != 0) && ((int)rgl_physics_manager._24_4_ < (int)rgl_config._68_4_))
         && ((*(int *)(in_RDI + 0x2c) == 0 && (-1 < *(int *)(in_RDI + 0x9198))))) &&
        (((bVar3 = *(byte *)((long)*(int *)(in_RDI + 0x9198) * 0xd28 + item_kinds + 0xcb0),
          bVar3 - 0x10 < 2 || (bVar3 == 9)) && (10.0 < local_76c)))) &&
       (-0.2 < *(float *)(in_RDI + 0x91b4))) {
      uVar9 = *(uint *)(in_RDI + 0x9180);
      if (((0x12 < uVar9) || ((0x63048UL >> ((ulong)uVar9 & 0x3f) & 1) == 0)) &&
         ((*(int *)(in_RDI + 0x120) != -1 ||
          (0.5 < ABS(*(float *)(in_RDI + 0x91b4) * *(float *)(in_RDI + 0x1c) +
                     *(float *)(in_RDI + 0x18) * *(float *)(in_RDI + 0x91b0) +
                     *(float *)(in_RDI + 0x91ac) * *(float *)(in_RDI + 0x14)))))) {
        *(uint *)(in_RDI + 0x91d4) = uVar9;
        *(undefined8 *)(in_RDI + 0x91e0) = *(undefined8 *)(in_RDI + 0x91b4);
        *(undefined8 *)(in_RDI + 0x91d8) = *(undefined8 *)(in_RDI + 0x91ac);
      }
    }
    local_768[0] = *(uint *)(in_RDI + 0x91cc);
    local_578 = 0;
    local_574 = 0;
    local_570 = 0;
    local_75c = -NAN;
    local_760 = 0xffffd8f0;
    local_768[1] = 0xffffd8f0;
    become_dead(in_RDI,(int *)(in_RDI + 0x914c),local_768,(int *)(local_768 + 1),(int *)&local_760,
                (int *)&local_75c,-1,(rglVec3 *)&local_578,-1);
    bVar25 = *(int *)(in_RDI + 0x34) == 5;
    bVar24 = !bVar25;
    bVar5 = false;
  }
  else {
    local_618 = 0.0;
    local_614 = 0.0;
    local_610 = 0.0;
    fVar27 = (float)module_ini_options._300_4_;
    if (basic_game._32304_4_ == 0) {
      fVar27 = (float)module_ini_options._296_4_;
    }
    if ((((*(int *)(in_RDI + 0x2d0) < 0) || (uVar9 = *(uint *)(in_RDI + 0x914c), (int)uVar9 < 0)) ||
        ((*(int *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar9 >> 4) * 8) + 0x2c) != 0
         || (in_RDI[0x91aa] != (Agent)0x0)))) ||
       (((1.0 <= local_76c ||
         (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
         ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 1.0) * 0.2 *
         (float)(*(int *)((long)*(int *)(in_RDI + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                         0x290) + 0xf) <= *(float *)(in_RDI + 0x9188))) && (fVar27 <= local_76c))))
    {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (*(int *)(in_RDI + 0x120) == -1) {
      iVar10 = *(int *)(in_RDI + 0x9198);
      if (iVar10 < 0) {
LAB_010a62b6:
        if (in_RDI[0x91a9] == (Agent)0x0) {
          uVar9 = *(uint *)(in_RDI + 0x9148) & 0x10;
          if (uVar9 == 0) {
            local_794 = *(float *)(in_RDI + 0x9188);
LAB_010a6b54:
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            fVar27 = (local_794 - 20.0) * 0.5;
            if (fVar27 < 10.0) {
              fVar27 = fVar27 * 0.015;
            }
            else {
              fVar27 = 0.14999999;
            }
            fVar28 = 0.33;
            if ((-1 < iVar10) &&
               (fVar28 = *(float *)((long)iVar10 * 0xd28 + item_kinds + 0xcec) * 0.33, 2.0 <= fVar28
               )) {
              fVar28 = 2.0;
            }
            if (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < fVar27 * fVar28) &&
               (*(int *)(in_RDI + 0x9194) == 2)) goto LAB_010a733a;
LAB_010a6c14:
            local_770 = get_striked_action(in_RDI,1);
            if ((uVar9 == 0) &&
               ((local_794 <= 15.0 ||
                (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
                0.3 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0))))
            goto LAB_010a5236;
            uVar9 = vc_rand_seed * 0x343fd + 0x269ec3;
            vc_rand_seed = uVar9 * 0x343fd + 0x269ec3;
            fVar27 = ((float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.5;
            fVar28 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.6) *
                     (local_794 + 30.0) * 0.02;
            local_610 = *(float *)(in_RDI + 0x90) * fVar27 + *(float *)(in_RDI + 0x9168) * fVar28;
            local_614 = *(float *)(in_RDI + 0x8c) * fVar27 + *(float *)(in_RDI + 0x9164) * fVar28;
            local_618 = fVar28 * *(float *)(in_RDI + 0x9160) + *(float *)(in_RDI + 0x88) * fVar27;
          }
          else {
            local_794 = *(float *)(in_RDI + 0x9188);
            if (local_794 <= 10.0) goto LAB_010a6b54;
LAB_010a733a:
            if (((*(uint *)(in_RDI + 0x9148) & 0x40) != 0) ||
               (((-1 < iVar10 &&
                 ((*(byte *)((long)iVar10 * 0xd28 + item_kinds + 0xcb4) & 0x40) == 0)) ||
                (*(int *)(in_RDI + 0x7f8) == 0x1b8)))) goto LAB_010a6c14;
            local_774 = 0x1b8;
            local_770 = 0x1b9;
            local_610 = *(float *)(in_RDI + 0x1c) * -0.6;
            local_614 = *(float *)(in_RDI + 0x18) * -0.6;
            local_618 = *(float *)(in_RDI + 0x14) * -0.6;
            if (uVar9 != 0) {
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              bVar24 = true;
              fVar27 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 1.5;
              local_610 = local_610 + *(float *)(in_RDI + 0x9168) * fVar27;
              local_614 = local_614 + *(float *)(in_RDI + 0x9164) * fVar27;
              local_618 = fVar27 * *(float *)(in_RDI + 0x9160) + local_618;
              goto LAB_010a5238;
            }
          }
          bVar24 = true;
        }
        else {
          bVar24 = false;
          if (!bVar5) goto LAB_010a62e3;
        }
      }
      else {
        uVar4 = *(ulong *)((long)iVar10 * 0xd28 + item_kinds + 0xcb0);
        uVar9 = (uint)uVar4 & 0xff;
        if (((2 < uVar9 - 8) && (1 < uVar9 - 0x10)) &&
           ((uVar9 != 4 || ((uVar4 & 0x4000000000) != 0)))) goto LAB_010a62b6;
        bVar24 = false;
        if (!bVar5) {
          if (in_RDI[0x91a9] == (Agent)0x0) {
            if (uVar9 == 4) {
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5) {
LAB_010a78e0:
                if (15.0 < *(float *)(in_RDI + 0x9188)) goto LAB_010a62e3;
              }
            }
            else if (uVar9 == 10) {
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.4)
              goto LAB_010a78e0;
            }
            else if (((uVar9 == 8) || (uVar9 == 9)) &&
                    ((vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
                     (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.3 &&
                     (25.0 < *(float *)(in_RDI + 0x9188))))) goto LAB_010a62e3;
            local_774 = get_striked_action(in_RDI,1);
            bVar24 = false;
            goto LAB_010a5238;
          }
LAB_010a62e3:
          uVar9 = vc_rand_seed;
          local_774 = get_striked_action(in_RDI,2);
          vc_rand_seed = uVar9 * 0x343fd + 0x269ec3;
          bVar24 = true;
          local_618 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 2.1;
          local_610 = *(float *)(in_RDI + 0x9168) * local_618;
          local_614 = *(float *)(in_RDI + 0x9164) * local_618;
          local_618 = local_618 * *(float *)(in_RDI + 0x9160);
        }
      }
    }
    else {
      local_770 = get_striked_action(in_RDI,0);
LAB_010a5236:
      bVar24 = false;
    }
LAB_010a5238:
    if ((((*(int *)(in_RDI + 0x2c) != 1) && (in_RDI[0x92e8] == (Agent)0x0)) &&
        (*(int *)(in_RDI + 0x120) == -1)) && (bVar5 < bVar24)) {
      lVar16 = (&rgl_cur_msec)[*(int *)(in_RDI + 0x140)];
      if (((*(uint *)(in_RDI + 0x134) & 1) != 0) ||
         (0.0 <= (float)(lVar16 - *(long *)(in_RDI + 0x148)) / 100000.0)) {
        if (in_RDI[0x138] != (Agent)0x0) {
          in_RDI[0x138] = (Agent)0x0;
        }
        *(uint *)(in_RDI + 0x134) = *(uint *)(in_RDI + 0x134) & 0xfffffffe;
        *(long *)(in_RDI + 0x148) = lVar16 + 60000;
        uVar9 = *(uint *)(in_RDI + 0x914c);
        *(uint *)(in_RDI + 0x150) = uVar9;
        if ((-1 < (int)uVar9) &&
           (*(int *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar9 >> 4) * 8) + 0x2c) == 1
           )) {
          local_610 = 1.0;
          local_618 = 0.0;
          local_614 = 0.0;
        }
        uVar9 = basic_game._32304_4_ - 2;
        *(float *)(in_RDI + 0x9200) = local_618 + *(float *)(in_RDI + 0x9200);
        *(float *)(in_RDI + 0x9204) = local_614 + *(float *)(in_RDI + 0x9204);
        *(float *)(in_RDI + 0x9208) = local_610 + *(float *)(in_RDI + 0x9208);
        if (((uVar9 < 2) && (*(int *)(in_RDI + 0x2a8) == 0)) &&
           (iVar10 = Multiplayer_data::get_player_with_agent_id
                               ((Multiplayer_data *)&multiplayer_data,(int *)(in_RDI + 0xc)),
           0 < iVar10)) {
          MPL_event::MPL_event((MPL_event *)&local_578);
          Network_manager::get_add_blow_knock_back_event
                    ((Network_manager *)&network_manager,(MPL_event *)&local_578,
                     (rglVec3 *)&local_618);
          Network_player::add_event_to_send
                    ((Network_player *)(&DAT_03117f78 + (long)iVar10 * 0x40f2),
                     (MPL_event *)&local_578);
        }
      }
    }
    bVar24 = false;
    bVar25 = false;
  }
  pMVar17 = cur_mission;
  if (-1 < local_79c) {
    pAVar18 = (Agent *)((ulong)(uVar23 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar23 >> 4) * 8));
    cVar7 = is_enemy(in_RDI,pAVar18);
    if (((cVar7 != '\0') && (0.01 < local_76c)) && ((bVar25 || (bVar24)))) {
      iVar10 = *(int *)(*(long *)(cur_game + 0x141a8) + 0x2e8 +
                       (long)*(int *)(in_RDI + 0x2d0) * 0x1070) + 10;
      fVar27 = (float)(int)((float)(iVar10 * iVar10) * 0.1);
      if (((byte)pMVar17[0xd77c] & 1) != 0) {
        fVar27 = fVar27 * 0.1;
      }
      iVar10 = (int)fVar27;
      if (iVar10 != 0) {
        if ((*(byte *)(*(long *)(cur_game + 0x141a8) + 0x268 +
                      (long)*(int *)(pAVar18 + 0x2d0) * 0x1070) & 0x10) == 0) {
          *(int *)(pAVar18 + 0x92c8) =
               *(int *)(pAVar18 + 0x92c8) + (int)((float)iVar10 * (float)module_ini_options._200_4_)
          ;
        }
        else {
          fVar27 = (float)module_ini_options._192_4_;
          if (local_79c != *(int *)(cur_game + 0x74c)) {
            fVar27 = (float)module_ini_options._196_4_;
          }
          Game::add_xp_to_troop(cur_game,local_79c,(int)((float)iVar10 * fVar27));
        }
      }
    }
  }
  uVar9 = *(uint *)(in_RDI + 0x914c);
  if (-1 < (int)uVar9) {
    pAVar18 = (Agent *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar9 >> 4) * 8));
    if ((((*(byte *)((long)*(int *)(pAVar18 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                    0x268) & 0x10) != 0) && (0.01 < local_76c)) &&
       ((-1 < *(int *)(pAVar18 + 0x2d0) &&
        ((-1 < *(int *)(in_RDI + 0x9198) && (cVar7 = is_enemy(in_RDI,pAVar18), cVar7 != '\0')))))) {
      uVar9 = get_weapon_item(pAVar18,1);
      uVar9 = FUN_0107cf00(*(undefined4 *)(in_RDI + 0x9198),~uVar9 >> 0x1f);
      lVar16 = (long)local_79c * 0x1070;
      lVar22 = (long)(int)uVar9;
      iVar10 = (int)*(float *)(lVar16 + *(long *)(cur_game + 0x141a8) + 0x2b8 + lVar22 * 4);
      local_798 = local_76c;
      if (((byte)cur_mission[0xd77c] & 1) != 0) {
        local_798 = local_76c * 0.33;
      }
      lVar20 = (ulong)(*(uint *)(in_RDI + 0x914c) & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) +
                        (ulong)(*(uint *)(in_RDI + 0x914c) >> 4) * 8);
      local_6b8 = *(float *)(in_RDI + 0x9220) - *(float *)(lVar20 + 0x9220);
      local_798 = ((float)*(int *)(*(long *)(cur_game + 0x141a8) + 0x2e8 +
                                  (long)*(int *)(in_RDI + 0x2d0) * 0x1070) + 10.0) * 0.05 *
                  local_798;
      local_6b0 = *(float *)(in_RDI + 0x9228) - *(float *)(lVar20 + 0x9228);
      local_6b4 = *(float *)(in_RDI + 0x9224) - *(float *)(lVar20 + 0x9224);
      local_614 = *(float *)(in_RDI + 0x48) - *(float *)(lVar20 + 0x48);
      local_618 = *(float *)(in_RDI + 0x44) - *(float *)(lVar20 + 0x44);
      local_610 = *(float *)(in_RDI + 0x4c) - *(float *)(lVar20 + 0x4c);
      fVar27 = (float)rglVec3::normalize((rglVec3 *)&local_618);
      fVar28 = (float)rglVec3::normalize((rglVec3 *)&local_6b8);
      fVar29 = local_6b8 * local_614 - local_6b4 * local_618;
      fVar32 = local_618 * local_6b0 - local_6b8 * local_610;
      fVar33 = local_610 * local_6b4 - local_614 * local_6b0;
      fVar32 = fVar32 * fVar32 + fVar33 * fVar33 + fVar29 * fVar29;
      fVar29 = SQRT(fVar32);
      if (NAN(fVar29)) {
        fVar29 = sqrtf(fVar32);
      }
      if (((uVar9 == 3) || (uVar9 == 5)) || ((uVar9 & 0xfffffffd) == 4)) {
        fVar27 = (fVar27 + 4.0) * 0.25 * 0.3 * (fVar29 * fVar28 + 4.0) * 0.25;
        if (1.0 <= fVar27) {
          fVar26 = (float)(~-(uint)(fVar27 <= 12.0) & 0x41400000 |
                          (uint)fVar27 & -(uint)(fVar27 <= 12.0));
        }
        if (((*(int *)(in_RDI + 0x914c) == *(int *)(cur_mission + 0xd0)) &&
            (rgl_config._100_4_ != 0)) && (basic_game._32304_4_ == 0)) {
          local_784 = fVar26;
          if (*(int *)(in_RDI + 0x9180) == 9) {
            local_784 = fVar26 * 1.2;
          }
          rglString::rglString((rglString *)&local_578,"ui_shot_difficulty");
                    /* try { // try from 010a6a49 to 010a6a55 has its CatchHandler @ 010a7fd0 */
          prVar12 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_578);
          pcVar13 = (char *)rglString::char_p(prVar12);
          rgl_snprintf(local_248,0x200,pcVar13,(double)local_784);
          rglString::~rglString((rglString *)&local_578);
          rglString::rglString((rglString *)&local_578,local_248);
          local_760 = local_760 & 0xffffff00;
          local_75c = -NAN;
                    /* try { // try from 010a6aad to 010a6ab1 has its CatchHandler @ 010a7fcb */
          rglWindow_manager::post_message_line
                    ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_578,
                     (int *)&local_75c,(bool *)&local_760);
          rglString::~rglString((rglString *)&local_578);
          if ((uVar9 != 5) && (10.0 <= local_784)) {
            Achievement_manager::unlock_achievement((Achievement_manager *)achievement_manager,9);
          }
          if ((5.0 <= local_784) && (uVar9 == 5)) {
            Achievement_manager::unlock_achievement((Achievement_manager *)achievement_manager,10);
          }
          if ((6.0 <= local_784) && (uVar9 == 4)) {
            Achievement_manager::unlock_achievement((Achievement_manager *)achievement_manager,0xb);
          }
        }
        local_798 = local_798 * fVar26;
      }
      lVar20 = lVar16 + *(long *)(cur_game + 0x141a8) + lVar22 * 4;
      fVar26 = *(float *)(lVar20 + 0x2b8);
      uVar11 = *(uint *)(lVar16 + *(long *)(cur_game + 0x141a8) + 0x2ac) >> 0xc & 0xf;
      uVar8 = 10;
      if ((int)skills._13420_4_ < 0xb) {
        uVar8 = skills._13420_4_;
      }
      fVar27 = 70.0 / (fVar26 + 70.0);
      if ((int)uVar11 < (int)uVar8) {
        uVar8 = uVar11;
      }
      if ((float)*(int *)(&DAT_01440200 + (long)(int)uVar8 * 4) < fVar26) {
        fVar27 = fVar27 * (20.0 / ((fVar26 - (float)*(int *)(&DAT_01440200 + (long)(int)uVar8 * 4))
                                  + 20.0));
      }
      if (50.0 < fVar26) {
        fVar27 = fVar27 * 0.65;
      }
      if (100.0 < fVar26) {
        fVar27 = fVar27 * 0.65;
      }
      if (150.0 < fVar26) {
        fVar27 = fVar27 * 0.65;
      }
      if (200.0 < fVar26) {
        fVar27 = fVar27 * 0.65;
      }
      if (250.0 < fVar26) {
        fVar27 = fVar27 * 0.65;
      }
      if (300.0 < fVar26) {
        fVar27 = fVar27 * 0.65;
      }
      if (350.0 < fVar26) {
        fVar27 = fVar27 * 0.65;
      }
      if (400.0 < fVar26) {
        fVar27 = fVar27 * 0.65;
      }
      if (450.0 < fVar26) {
        fVar27 = fVar27 * 0.65;
      }
      if (500.0 < fVar26) {
        fVar27 = fVar27 * 0.65;
      }
      if (550.0 < fVar26) {
        fVar27 = fVar27 * 0.65;
      }
      if (600.0 < fVar26) {
        fVar27 = fVar27 * 0.65;
      }
      if (650.0 < fVar26) {
        fVar27 = fVar27 * 0.65;
      }
      if (700.0 < fVar26) {
        fVar27 = fVar27 * 0.65;
      }
      fVar27 = (fVar27 + fVar27) * local_798 * 0.02 + fVar26;
      if (fVar27 < 0.0) {
        *(undefined4 *)(lVar20 + 0x2b8) = 0;
        fVar27 = 0.0;
      }
      else {
        if (1000.0 < fVar27) {
          fVar27 = 1000.0;
        }
        *(float *)(lVar20 + 0x2b8) = fVar27;
      }
      if (uVar9 < 2) {
        if ((fVar26 < 250.0) && (iVar19 = 0x14, 250.0 <= fVar27)) goto LAB_010a69a7;
      }
      else if ((uVar9 - 3 < 4) && ((fVar26 < 250.0 && (250.0 <= fVar27)))) {
        iVar19 = 0x15;
LAB_010a69a7:
        Achievement_manager::unlock_achievement((Achievement_manager *)achievement_manager,iVar19);
        fVar27 = *(float *)(lVar16 + lVar22 * 4 + 0x2b8 + *(long *)(cur_game + 0x141a8));
      }
      uVar8 = (uint)fVar27;
      if ((local_79c == 0) && (iVar10 < (int)uVar8)) {
        if (uVar9 == 0) {
          rglString::rglString((rglString *)&local_578,"ui_one_handed_weapons");
                    /* try { // try from 010a7597 to 010a75a3 has its CatchHandler @ 010a7f5e */
          prVar12 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_578);
          uVar30 = rglString::char_p(prVar12);
LAB_010a75a4:
          __strcpy_chk(local_248,uVar30,0x100);
          rglString::~rglString((rglString *)&local_578);
        }
        else {
          if (uVar9 == 1) {
            rglString::rglString((rglString *)&local_578,"ui_two_handed_weapons");
                    /* try { // try from 010a7b29 to 010a7b35 has its CatchHandler @ 010a7fb7 */
            prVar12 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,(rglString *)&local_578);
            uVar30 = rglString::char_p(prVar12);
            goto LAB_010a75a4;
          }
          if (uVar9 == 2) {
            rglString::rglString((rglString *)&local_578,"ui_polearms");
                    /* try { // try from 010a7b5e to 010a7b6a has its CatchHandler @ 010a7f2d */
            prVar12 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,(rglString *)&local_578);
            uVar30 = rglString::char_p(prVar12);
            goto LAB_010a75a4;
          }
          if (uVar9 == 3) {
            rglString::rglString((rglString *)&local_578,"ui_archery");
                    /* try { // try from 010a7b85 to 010a7b91 has its CatchHandler @ 010a7f67 */
            prVar12 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,(rglString *)&local_578);
            uVar30 = rglString::char_p(prVar12);
            goto LAB_010a75a4;
          }
          if (uVar9 == 4) {
            rglString::rglString((rglString *)&local_578,"ui_crossbows");
                    /* try { // try from 010a7c39 to 010a7c45 has its CatchHandler @ 010a7f6d */
            prVar12 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,(rglString *)&local_578);
            uVar30 = rglString::char_p(prVar12);
            goto LAB_010a75a4;
          }
          if (uVar9 == 5) {
            rglString::rglString((rglString *)&local_578,"ui_throwing");
                    /* try { // try from 010a7d1c to 010a7d28 has its CatchHandler @ 010a7f60 */
            prVar12 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,(rglString *)&local_578);
            uVar30 = rglString::char_p(prVar12);
            goto LAB_010a75a4;
          }
          if (uVar9 == 6) {
            rglString::rglString((rglString *)&local_578,"ui_firearms");
                    /* try { // try from 010a7c74 to 010a7c80 has its CatchHandler @ 010a7fbc */
            prVar12 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,(rglString *)&local_578);
            uVar30 = rglString::char_p(prVar12);
            goto LAB_010a75a4;
          }
        }
        uVar9 = uVar8 - iVar10;
        if (uVar9 == 1) {
          rglString::rglString
                    ((rglString *)&local_578,
                     "ui_you_have_improved_your_proficiency_in_value_to_number");
                    /* try { // try from 010a75db to 010a75e7 has its CatchHandler @ 010a7fc6 */
          prVar12 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_578);
          pcVar13 = (char *)rglString::char_p(prVar12);
          rgl_snprintf(local_348,0x100,pcVar13,local_248,(ulong)uVar8);
          rglString::~rglString((rglString *)&local_578);
        }
        else {
          rglString::rglString
                    ((rglString *)&local_578,
                     "ui_your_proficiency_in_value_has_improved_by_number_to_number");
                    /* try { // try from 010a67c4 to 010a67d0 has its CatchHandler @ 010a8008 */
          prVar12 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_578);
          pcVar13 = (char *)rglString::char_p(prVar12);
          rgl_snprintf(local_348,0x100,pcVar13,local_248,(ulong)uVar9,(ulong)uVar8);
          rglString::~rglString((rglString *)&local_578);
        }
        rglString::rglString((rglString *)&local_578,local_348);
        local_760 = local_760 & 0xffffff00;
        local_75c = -NAN;
                    /* try { // try from 010a6833 to 010a6837 has its CatchHandler @ 010a8003 */
        rglWindow_manager::post_message_line
                  ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_578,
                   (int *)&local_75c,(bool *)&local_760);
        rglString::~rglString((rglString *)&local_578);
      }
    }
  }
  uVar30 = create_blood_burst(in_RDI,&local_76c);
  pGVar2 = cur_game;
  pMVar17 = cur_mission;
  if (*(int *)(in_RDI + 0x34) == 5) {
    uVar9 = *(uint *)(in_RDI + 0x914c);
    if (uVar9 == *(uint *)(cur_mission + 0xd0)) {
      lVar16 = *(long *)(cur_mission + 0x28);
      *(int *)(cur_game + 0x758) = *(int *)(cur_game + 0x758) + 1;
      cVar7 = is_friend(in_RDI,(Agent *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                                        *(long *)(lVar16 + (ulong)(uVar9 >> 4) * 8)));
      uVar30 = extraout_XMM0_Qa;
      if (cVar7 != '\0') {
        pGVar2 = pGVar2 + 0x75c;
        *(int *)pGVar2 = *(int *)pGVar2 + 1;
      }
    }
    if (-1 < (int)uVar9) {
      piVar1 = (int *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(pMVar17 + 0x28) + (ulong)(uVar9 >> 4) * 8) + 0x92b4);
      *piVar1 = *piVar1 + 1;
    }
    if ((rgl_config._104_4_ != 0) && (basic_game._32304_4_ == 0)) {
      rglString::rglString(local_758);
      if (local_79c < 0) {
        pcVar13 = (char *)((long)*(int *)(in_RDI + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8));
        prVar12 = (rglString *)(pcVar13 + 8);
        if (*pcVar13 == '\0') {
                    /* try { // try from 010a7eb7 to 010a7ebb has its CatchHandler @ 010a7f62 */
          prVar15 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)(pcVar13 + 0x1d0))
          ;
          prVar12 = (rglString *)(pcVar13 + 8);
          if (prVar15 != (rglString *)0x0) {
            prVar12 = prVar15;
          }
        }
                    /* try { // try from 010a7bc1 to 010a7bda has its CatchHandler @ 010a7f62 */
        uVar30 = rglString::char_p(prVar12);
        rglString::rglString((rglString *)&local_618,"ui_value_fell_dead");
                    /* try { // try from 010a7be8 to 010a7bf4 has its CatchHandler @ 010a7f2f */
        prVar12 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)&local_618);
        pcVar13 = (char *)rglString::char_p(prVar12);
        rgl_snprintf(local_248,0x200,pcVar13,uVar30);
        rglString::~rglString((rglString *)&local_618);
      }
      else {
        pcVar13 = (char *)((long)local_79c * 0x1070 + *(long *)(cur_game + 0x141a8));
        prVar12 = (rglString *)(pcVar13 + 8);
        if (*pcVar13 == '\0') {
          prVar15 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)(pcVar13 + 0x1d0))
          ;
          prVar12 = (rglString *)(pcVar13 + 8);
          if (prVar15 != (rglString *)0x0) {
            prVar12 = prVar15;
          }
        }
                    /* try { // try from 010a5f1a to 010a5f65 has its CatchHandler @ 010a7f62 */
        uVar30 = rglString::char_p(prVar12);
        pcVar13 = (char *)((long)*(int *)(in_RDI + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8));
        prVar12 = (rglString *)(pcVar13 + 8);
        if (*pcVar13 == '\0') {
                    /* try { // try from 010a7ca3 to 010a7ccb has its CatchHandler @ 010a7f62 */
          prVar15 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)(pcVar13 + 0x1d0))
          ;
          prVar12 = (rglString *)(pcVar13 + 8);
          if (prVar15 != (rglString *)0x0) {
            prVar12 = prVar15;
          }
        }
        uVar14 = rglString::char_p(prVar12);
        rglString::rglString((rglString *)&local_6b8,"ui_value_killed_by_value");
                    /* try { // try from 010a5f73 to 010a5f7f has its CatchHandler @ 010a7fda */
        prVar12 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)&local_6b8);
        pcVar13 = (char *)rglString::char_p(prVar12);
        rgl_snprintf(local_248,0x200,pcVar13,uVar14,uVar30);
        rglString::~rglString((rglString *)&local_6b8);
      }
      fVar26 = -2.6167963e+38;
      uVar9 = *(uint *)(cur_mission + 0xd0);
      if (-1 < (int)uVar9) {
        fVar26 = -NAN;
        pAVar18 = (Agent *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar9 >> 4) * 8));
        if (*(int *)(pAVar18 + 0x980) != *(int *)(in_RDI + 0x980)) {
          cVar7 = is_friend(pAVar18,in_RDI);
          fVar26 = (float)((-(uint)(cVar7 == '\0') & 0xff76cc2a) - 0x31ee80);
        }
      }
                    /* try { // try from 010a601a to 010a601e has its CatchHandler @ 010a7f62 */
      rglString::rglString((rglString *)&local_578,local_248);
      local_760 = local_760 & 0xffffff00;
      local_75c = fVar26;
                    /* try { // try from 010a603b to 010a603f has its CatchHandler @ 010a7f51 */
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_578,(int *)&local_75c,
                 (bool *)&local_760);
      rglString::~rglString((rglString *)&local_578);
      uVar30 = rglString::~rglString(local_758);
    }
  }
  else if (*(int *)(in_RDI + 0x34) == 4) {
    uVar9 = *(uint *)(in_RDI + 0x914c);
    if (uVar9 == *(uint *)(cur_mission + 0xd0)) {
      lVar16 = *(long *)(cur_mission + 0x28);
      *(int *)(cur_game + 0x760) = *(int *)(cur_game + 0x760) + 1;
      cVar7 = is_friend(in_RDI,(Agent *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                                        *(long *)(lVar16 + (ulong)(uVar9 >> 4) * 8)));
      uVar30 = extraout_XMM0_Qa_00;
      if (cVar7 != '\0') {
        pGVar2 = pGVar2 + 0x764;
        *(int *)pGVar2 = *(int *)pGVar2 + 1;
      }
    }
    if (-1 < (int)uVar9) {
      piVar1 = (int *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(pMVar17 + 0x28) + (ulong)(uVar9 >> 4) * 8) + 0x92b8);
      *piVar1 = *piVar1 + 1;
    }
    if ((rgl_config._104_4_ != 0) && (basic_game._32304_4_ == 0)) {
      if ((local_79c < 0) || (*(uint *)(in_RDI + 0xc) == uVar23)) {
        pcVar13 = (char *)((long)*(int *)(in_RDI + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8));
        prVar12 = (rglString *)(pcVar13 + 8);
        if (*pcVar13 == '\0') {
          prVar15 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)(pcVar13 + 0x1d0))
          ;
          prVar12 = (rglString *)(pcVar13 + 8);
          if (prVar15 != (rglString *)0x0) {
            prVar12 = prVar15;
          }
        }
        uVar30 = rglString::char_p(prVar12);
        rglString::rglString((rglString *)&local_578,"ui_value_fell_unconscious");
                    /* try { // try from 010a79b5 to 010a79c1 has its CatchHandler @ 010a7fd5 */
        prVar12 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)&local_578);
        pcVar13 = (char *)rglString::char_p(prVar12);
        rgl_snprintf(local_248,0x200,pcVar13,uVar30);
        rglString::~rglString((rglString *)&local_578);
      }
      else {
        pcVar13 = (char *)((long)local_79c * 0x1070 + *(long *)(cur_game + 0x141a8));
        prVar12 = (rglString *)(pcVar13 + 8);
        if (*pcVar13 == '\0') {
          prVar15 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)(pcVar13 + 0x1d0))
          ;
          prVar12 = (rglString *)(pcVar13 + 8);
          if (prVar15 != (rglString *)0x0) {
            prVar12 = prVar15;
          }
        }
        uVar30 = rglString::char_p(prVar12);
        pcVar13 = (char *)((long)*(int *)(in_RDI + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8));
        prVar12 = (rglString *)(pcVar13 + 8);
        if (*pcVar13 == '\0') {
          prVar15 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)(pcVar13 + 0x1d0))
          ;
          prVar12 = (rglString *)(pcVar13 + 8);
          if (prVar15 != (rglString *)0x0) {
            prVar12 = prVar15;
          }
        }
        uVar14 = rglString::char_p(prVar12);
        rglString::rglString((rglString *)&local_578,"ui_value_knocked_unconscious_by_value");
                    /* try { // try from 010a654f to 010a655b has its CatchHandler @ 010a7fc1 */
        prVar12 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)&local_578);
        pcVar13 = (char *)rglString::char_p(prVar12);
        rgl_snprintf(local_248,0x200,pcVar13,uVar14,uVar30);
        rglString::~rglString((rglString *)&local_578);
      }
      fVar26 = -2.6167963e+38;
      uVar9 = *(uint *)(cur_mission + 0xd0);
      if (-1 < (int)uVar9) {
        fVar26 = -NAN;
        pAVar18 = (Agent *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar9 >> 4) * 8));
        if (*(int *)(pAVar18 + 0x980) != *(int *)(in_RDI + 0x980)) {
          cVar7 = is_friend(pAVar18,in_RDI);
          fVar26 = (float)((-(uint)(cVar7 == '\0') & 0xff926dcd) - 0x4d9023);
        }
      }
      rglString::rglString((rglString *)&local_578,local_248);
      local_760 = local_760 & 0xffffff00;
      local_75c = fVar26;
                    /* try { // try from 010a6608 to 010a660c has its CatchHandler @ 010a7fef */
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_578,(int *)&local_75c,
                 (bool *)&local_760);
      uVar30 = rglString::~rglString((rglString *)&local_578);
    }
  }
  else if (!bVar5) {
    if (((byte)in_RDI[0x9148] & 0x20) == 0) {
      local_75c = 1.4013e-45;
      local_760 = CONCAT31(local_760._1_3_,1);
      uVar30 = make_voice(in_RDI,(bool *)&local_760,(int *)&local_75c);
    }
    if (-1 < local_774) {
      if (in_RDI[0x138] == (Agent)0x0) {
        local_75c = 0.0;
        uVar30 = set_action_channel(in_RDI,(int *)&local_75c,&local_774);
      }
      else {
        local_75c = 1.4013e-45;
        uVar30 = set_action_channel(in_RDI,(int *)&local_75c,&local_774);
      }
    }
    if (-1 < local_770) {
      local_75c = 1.4013e-45;
      uVar30 = set_action_channel(in_RDI,(int *)&local_75c,&local_770);
    }
  }
LAB_010a49fa:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar30;
}

