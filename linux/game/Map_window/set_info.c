// Map_window::set_info(int, int)  Linux 0xf20600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Map_window::set_info(int, int) */

void __thiscall Map_window::set_info(Map_window *this,int param_1,int param_2)

{
  rglHash_vector<Party> *this_00;
  byte bVar1;
  bool bVar2;
  Game *pGVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  Party *this_01;
  undefined8 uVar7;
  rglString *prVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  float *pfVar12;
  uint *puVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  rglString *prVar19;
  long lVar20;
  char *pcVar21;
  Game *pGVar22;
  uint uVar23;
  int *piVar24;
  uint uVar25;
  long lVar26;
  ulong uVar27;
  long in_FS_OFFSET;
  float fVar28;
  float fVar29;
  float fVar30;
  float local_72d8;
  int local_72c4;
  int local_72c0;
  int local_72bc;
  int local_72b8;
  uint local_72b4;
  rglString *local_72a8;
  rglVec2 *local_72a0;
  uint local_7294;
  int local_7290;
  int local_7280;
  float local_727c;
  float local_7278;
  float local_7274;
  char local_725d;
  int local_725c;
  rglString local_7258 [160];
  rglString local_71b8 [160];
  rglString local_7118 [160];
  rglString local_7078 [160];
  rglString local_6fd8 [160];
  rglString local_6f38 [160];
  rglString local_6e98 [160];
  rglString local_6df8 [160];
  rglString local_6d58 [160];
  rglString local_6cb8 [160];
  rglString local_6c18 [160];
  rglString local_6b78 [160];
  rglString local_6ad8 [160];
  rglString local_6a38 [160];
  rglString local_6998 [160];
  rglString local_68f8 [160];
  rglString local_6858 [160];
  rglString local_67b8 [160];
  rglString local_6718 [160];
  rglString local_6678 [160];
  rglString local_65d8 [160];
  rglString local_6538 [160];
  rglString local_6498 [160];
  rglString local_63f8 [160];
  rglString local_6358 [512];
  undefined8 local_6158;
  rglString local_6148 [160];
  rglString local_60a8 [192];
  rglString local_5fe8 [240];
  long local_5ef8;
  undefined8 local_5ef0;
  undefined8 local_5ee8;
  int local_5ee0;
  undefined8 local_5ec8;
  undefined8 local_5ec0;
  undefined8 local_5eb8;
  undefined4 local_5ea8;
  undefined8 local_5ea0;
  undefined4 local_5e78;
  undefined8 local_5e70;
  undefined4 local_5e68;
  undefined8 local_5e60;
  undefined4 local_5e38;
  undefined8 local_5e30;
  undefined4 local_5e28;
  undefined8 local_5e20;
  int local_db0;
  long local_da8;
  undefined8 local_d80;
  undefined8 local_d78;
  undefined8 local_d70;
  undefined8 local_d48;
  undefined8 local_d40;
  undefined8 local_d38;
  undefined1 local_d30;
  rglString local_ce8 [2432];
  undefined4 local_368;
  undefined1 local_364;
  undefined4 local_360;
  undefined8 local_358;
  char local_348 [256];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_7258);
                    /* try { // try from 00f20648 to 00f2064c has its CatchHandler @ 00f208b2 */
  rglString::rglString(local_71b8);
  if (param_1 == 1) {
    lVar20 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_2);
    local_7274 = *(float *)(lVar20 + 0x148);
    local_7278 = *(float *)(lVar20 + 0x14c);
    local_727c = *(float *)(lVar20 + 0x150);
  }
  else if (param_1 == 3) {
    pfVar12 = (float *)((long)param_2 * 0x5c + *(long *)(cur_game + 0x14238));
    local_7274 = *pfVar12;
    local_7278 = pfVar12[1];
    local_727c = pfVar12[2];
  }
  else if (param_1 == 4) {
                    /* try { // try from 00f22f84 to 00f2300a has its CatchHandler @ 00f2110f */
    lVar20 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_2);
    local_7274 = *(float *)(lVar20 + 0x148);
    local_7278 = *(float *)(lVar20 + 0x14c);
    local_727c = *(float *)(lVar20 + 0x150);
  }
  else {
    local_727c = 0.0;
    local_7278 = 0.0;
    local_7274 = 0.0;
  }
  if (((param_1 != set_info(int,int)::old_game_object_type) ||
      (param_2 != set_info(int,int)::old_game_object_id)) ||
     (1.0 < *(float *)(this + 0x478) || *(float *)(this + 0x478) == 1.0)) {
    *(undefined4 *)(this + 0x478) = 0;
                    /* try { // try from 00f206b9 to 00f20846 has its CatchHandler @ 00f2110f */
    rglWindow_manager::set_overlay_mesh
              ((rglWindow_manager *)&rgl_window_manager,(rglMesh *)0x0,true);
    if (param_1 == 0) {
      local_6158 = (undefined **)0x3f0000003f000000;
    }
    else {
      if (param_1 == 1) {
        local_6158 = &PTR__Party_0141d6d0;
        rglString::rglString(local_6148);
                    /* try { // try from 00f20961 to 00f20965 has its CatchHandler @ 00f23047 */
        rglString::rglString(local_60a8);
                    /* try { // try from 00f2096d to 00f20971 has its CatchHandler @ 00f2303a */
        rglString::rglString(local_5fe8);
        prVar19 = local_ce8;
        local_5ef8 = 0;
        local_5ef0 = 0;
        lVar20 = 0xf;
        local_5ee8 = 0;
        local_5ec8 = 0;
        local_5ec0 = 0;
        local_5eb8 = 0;
        local_5ea8 = 1;
        local_5ea0 = DAT_040ff1a8;
        local_5e78 = 1;
        local_5e70 = DAT_040ff1a8;
        local_5e68 = 0;
        local_5e60 = rgl_cur_msec;
        local_5e38 = 1;
        local_5e30 = DAT_040ff1a8;
        local_5e28 = 1;
        local_5e20 = DAT_040ff1a8;
        local_db0 = 1;
        local_da8 = DAT_040ff1a8;
        local_d80 = 0;
        local_d78 = 0;
        local_d70 = 0;
        local_d48 = 0;
        local_d40 = 0;
        local_d38 = 0;
        do {
          local_72a0 = (rglVec2 *)&local_6158;
                    /* try { // try from 00f20a91 to 00f20a95 has its CatchHandler @ 00f23042 */
          rglString::rglString(prVar19);
          lVar20 = lVar20 + -1;
          prVar19 = prVar19 + 0x98;
        } while (lVar20 != -1);
        local_364 = 0;
        local_368 = 0xffffffff;
        local_360 = 1;
        local_358 = DAT_040ff1a8;
        Party::init((Party *)local_72a0);
        local_d30 = 0;
        local_da8 = (&rgl_cur_msec)[local_db0] + -100000;
                    /* try { // try from 00f20b12 to 00f20b36 has its CatchHandler @ 00f231bc */
        lVar20 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),param_2);
        if (*(int *)(lVar20 + 0x230) < 0) {
          local_7280 = 1;
        }
        else {
          rglString::rglString(local_7118,"ui_capital_battle");
                    /* try { // try from 00f20b44 to 00f20b67 has its CatchHandler @ 00f23187 */
          prVar19 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_7118);
          rglWindow_manager::add_overlay_mesh_line
                    ((rglWindow_manager *)&rgl_window_manager,prVar19,0.02,0xffffffff,true);
          rglString::~rglString(local_7118);
          local_7280 = 2;
        }
        local_7290 = 0;
        do {
          if (local_7280 == 2) {
                    /* try { // try from 00f20ba2 to 00f20bfa has its CatchHandler @ 00f231bc */
            lVar20 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),param_2);
            lVar20 = (ulong)(*(uint *)(lVar20 + 0x230) & 0xf) * 0x130 +
                     *(long *)(*(long *)(cur_game + 0x850) +
                              (ulong)(*(uint *)(lVar20 + 0x230) >> 4) * 8);
            if (local_7290 != 0) {
              local_7294 = *(uint *)(lVar20 + 0xf0);
              goto LAB_00f20be9;
            }
            local_7294 = *(uint *)(lVar20 + 0xf4);
          }
          else {
            local_7294 = param_2;
            if (local_7290 == 1) {
LAB_00f20be9:
              rglString::rglString(local_7078," ");
                    /* try { // try from 00f20c1a to 00f20c1e has its CatchHandler @ 00f22bc5 */
              rglWindow_manager::add_overlay_mesh_line
                        ((rglWindow_manager *)&rgl_window_manager,local_7078,0.01,0xffffffff,true);
              rglString::~rglString(local_7078);
                    /* try { // try from 00f20c39 to 00f20c3d has its CatchHandler @ 00f231bc */
              rglString::rglString(local_6fd8,"ui_capital_versus");
                    /* try { // try from 00f20c4b to 00f20c6e has its CatchHandler @ 00f22bc0 */
              prVar19 = (rglString *)
                        Language_Manager::get_text((Language_Manager *)&language_manager,local_6fd8)
              ;
              rglWindow_manager::add_overlay_mesh_line
                        ((rglWindow_manager *)&rgl_window_manager,prVar19,0.024,0xffffffff,true);
              rglString::~rglString(local_6fd8);
            }
          }
                    /* try { // try from 00f20c90 to 00f20d9a has its CatchHandler @ 00f231bc */
          this_01 = (Party *)rglHash_vector<Party>::operator[]
                                       ((rglHash_vector<Party> *)(cur_game + 0x870),local_7294);
          pGVar22 = cur_game;
          uVar25 = *(uint *)(cur_game + 0x738);
          if (uVar25 == local_7294) {
            local_72d8 = 1.0;
          }
          else {
            this_00 = (rglHash_vector<Party> *)(cur_game + 0x870);
            lVar20 = rglHash_vector<Party>::operator[](this_00,local_7294);
            iVar18 = *(int *)(lVar20 + 0x214);
            lVar20 = rglHash_vector<Party>::operator[](this_00,uVar25);
            local_72d8 = *(float *)((long)iVar18 * 0xd48 + *(long *)(pGVar22 + 0x141f8) + 0x140 +
                                   (long)*(int *)(lVar20 + 0x214) * 4);
          }
          uVar4 = Game::get_color_from_stance(cur_game,local_72d8,1);
          uVar25 = uVar4;
          if (module_ini_options._372_4_ != 0) {
            lVar20 = *(long *)(cur_game + 0x141f8);
            lVar15 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),local_7294);
            uVar25 = *(uint *)(lVar20 + 0x13c + (long)*(int *)(lVar15 + 0x214) * 0xd48);
          }
          if (local_7290 == 0) {
            _DAT_020b5050 = 0xff200000;
            if ((-0.001 <= local_72d8) && (_DAT_020b5050 = 0xff002000, local_72d8 <= 0.001)) {
              _DAT_020b5050 = 0xff101010;
            }
            _DAT_020b504c = uVar4;
          }
          if (*(int *)(this_01 + 0x210) == 0) {
            prVar19 = (rglString *)(this_01 + 0xb0);
            if (module_ini_options[0x1ec] == '\0') {
              prVar19 = (rglString *)FUN_00ebc300(this_01);
            }
            uVar7 = rglString::char_p(prVar19);
            snprintf(local_348,0x100,"%s",uVar7);
            rglString::rglString(local_6f38,local_348);
                    /* try { // try from 00f20db7 to 00f20dbb has its CatchHandler @ 00f22ab1 */
            rglWindow_manager::add_overlay_mesh_line
                      ((rglWindow_manager *)&rgl_window_manager,local_6f38,0.021,uVar25,true);
            rglString::~rglString(local_6f38);
          }
          else {
            local_725c = 0;
            Game::get_all_attached_parties_aux(cur_game,local_7294,(int *)local_6358,&local_725c);
            if (0 < local_725c) {
              local_72a8 = local_6358;
              local_72b8 = 0;
LAB_00f213c2:
              pGVar22 = cur_game;
              uVar25 = *(uint *)local_72a8;
              uVar4 = *(uint *)(cur_game + 0x738);
              if (uVar25 == uVar4) {
                local_72b4 = 0x33;
                uVar23 = 0x100;
                uVar4 = 0x80;
                fVar28 = 1.0;
LAB_00f2161f:
                uVar6 = uVar4 << 0x10 | 0xff000000;
LAB_00f21629:
                uVar4 = 0xff00;
                if (uVar23 < 0xff) {
                  uVar4 = uVar23 << 8;
                }
                if (0xfe < local_72b4) goto LAB_00f21644;
              }
              else {
                uVar23 = *(uint *)(cur_game + 0x14160);
                if (uVar23 <= uVar25) {
                  rgl_error("Hash vector failed at index %d");
                  uVar23 = *(uint *)(pGVar22 + 0x14160);
                }
                if ((uVar25 < 0x2717) && (uVar25 == *(uint *)(pGVar22 + (ulong)uVar25 * 8 + 0x870)))
                {
                  uVar6 = *(uint *)(pGVar22 + (ulong)uVar25 * 8 + 0x874);
LAB_00f2148d:
                  lVar20 = (ulong)(uVar6 & 0xf) * 0x5e10;
                  lVar15 = (long)((int)uVar6 >> 4) << 3;
                }
                else {
                  lVar20 = (long)(int)(uVar25 % 0x2717);
                  if (uVar25 == *(uint *)(pGVar22 + lVar20 * 8 + 0x870)) {
LAB_00f21485:
                    uVar6 = *(uint *)(pGVar22 + lVar20 * 8 + 0x874);
                    goto LAB_00f2148d;
                  }
                  iVar18 = 0;
                  do {
                    iVar18 = iVar18 + 1;
                    lVar20 = (long)(((int)lVar20 + 0x4f) % 0x2717);
                    if (uVar25 == *(uint *)(pGVar22 + lVar20 * 8 + 0x870)) {
                      if (iVar18 != 1000) goto LAB_00f21485;
                      break;
                    }
                  } while (iVar18 != 1000);
                  lVar20 = 0x582f0;
                  lVar15 = -8;
                }
                lVar11 = *(long *)(pGVar22 + 0x14148);
                iVar18 = *(int *)(*(long *)(lVar11 + lVar15) + 0x214 + lVar20);
                if (uVar23 <= uVar4) {
                  rgl_error("Hash vector failed at index %d");
                  lVar11 = *(long *)(pGVar22 + 0x14148);
                }
                if ((uVar4 < 0x2717) && (uVar4 == *(uint *)(pGVar22 + (ulong)uVar4 * 8 + 0x870))) {
                  lVar20 = (long)((int)*(uint *)(pGVar22 + (ulong)uVar4 * 8 + 0x874) >> 4) << 3;
                  lVar15 = (ulong)(*(uint *)(pGVar22 + (ulong)uVar4 * 8 + 0x874) & 0xf) * 0x5e10;
                }
                else {
                  lVar20 = (long)(int)(uVar4 % 0x2717);
                  if (uVar4 == *(uint *)(pGVar22 + lVar20 * 8 + 0x870)) {
LAB_00f21554:
                    lVar15 = (ulong)(*(uint *)(pGVar22 + lVar20 * 8 + 0x874) & 0xf) * 0x5e10;
                    lVar20 = (long)((int)*(uint *)(pGVar22 + lVar20 * 8 + 0x874) >> 4) << 3;
                  }
                  else {
                    iVar14 = 0;
                    do {
                      iVar14 = iVar14 + 1;
                      lVar20 = (long)(((int)lVar20 + 0x4f) % 0x2717);
                      if (uVar4 == *(uint *)(pGVar22 + lVar20 * 8 + 0x870)) {
                        if (iVar14 != 1000) goto LAB_00f21554;
                        break;
                      }
                    } while (iVar14 != 1000);
                    lVar15 = 0x582f0;
                    lVar20 = -8;
                  }
                }
                fVar28 = *(float *)((long)iVar18 * 0xd48 + *(long *)(pGVar22 + 0x141f8) + 0x140 +
                                   (long)*(int *)(*(long *)(lVar11 + lVar20) + 0x214 + lVar15) * 4);
                if (fVar28 < -0.0001) {
                  fVar29 = -fVar28 * 0.95 + (fVar28 + 1.0) * 0.95;
                  uVar23 = (uint)(long)((-fVar28 * 0.0 + (fVar28 + 1.0) * 0.65) * 256.0);
                  local_72b4 = uVar23;
LAB_00f2160e:
                  uVar4 = (uint)(long)(fVar29 * 256.0);
                  uVar6 = 0xffff0000;
                  if (uVar4 < 0xff) goto LAB_00f2161f;
                  goto LAB_00f21629;
                }
                if (0.0001 < fVar28) {
                  fVar30 = 1.0 - fVar28;
                  fVar29 = fVar28 * 0.5 + fVar30 * 0.75;
                  uVar23 = (uint)(long)((fVar30 * 0.95 + fVar28) * 256.0);
                  local_72b4 = (uint)(long)((fVar30 * 0.65 + fVar28 * 0.2) * 256.0);
                  goto LAB_00f2160e;
                }
                uVar4 = 0xff00;
                uVar6 = 0xffff0000;
LAB_00f21644:
                local_72b4 = 0xff;
              }
              pGVar22 = cur_game;
              if (module_ini_options._372_4_ == 0) {
                uVar23 = *(uint *)(cur_game + 0x14160);
                local_72b4 = uVar4 | uVar6 | local_72b4;
              }
              else {
                uVar23 = *(uint *)(cur_game + 0x14160);
                lVar20 = *(long *)(cur_game + 0x141f8);
                if (uVar23 <= uVar25) {
                  rgl_error("Hash vector failed at index %d");
                  uVar23 = *(uint *)(cur_game + 0x14160);
                }
                if (((uVar25 < 0x2717) &&
                    (uVar9 = (ulong)uVar25, *(uint *)(pGVar22 + uVar9 * 8 + 0x870) == uVar25)) ||
                   (uVar9 = (ulong)(int)(uVar25 % 0x2717),
                   *(uint *)(pGVar22 + uVar9 * 8 + 0x870) == uVar25)) {
LAB_00f21af4:
                  lVar15 = (ulong)(*(uint *)(pGVar22 + uVar9 * 8 + 0x874) & 0xf) * 0x5e10;
                  lVar11 = (long)((int)*(uint *)(pGVar22 + uVar9 * 8 + 0x874) >> 4) << 3;
                }
                else {
                  iVar18 = 0;
                  do {
                    iVar18 = iVar18 + 1;
                    uVar9 = (ulong)(((int)uVar9 + 0x4f) % 0x2717);
                    if (*(uint *)(pGVar22 + uVar9 * 8 + 0x870) == uVar25) {
                      if (iVar18 != 1000) goto LAB_00f21af4;
                      break;
                    }
                  } while (iVar18 != 1000);
                  lVar15 = 0x582f0;
                  lVar11 = -8;
                }
                local_72b4 = *(uint *)(lVar20 + 0x13c +
                                      (long)*(int *)(*(long *)(*(long *)(pGVar22 + 0x14148) + lVar11
                                                              ) + 0x214 + lVar15) * 0xd48);
                pGVar22 = cur_game;
              }
              cur_game = pGVar22;
              if (uVar23 <= uVar25) {
                rgl_error("Hash vector failed at index %d");
                uVar23 = *(uint *)(cur_game + 0x14160);
              }
              pGVar3 = cur_game;
              if (((uVar25 < 0x2717) &&
                  (uVar9 = (ulong)uVar25, *(uint *)(pGVar22 + uVar9 * 8 + 0x870) == uVar25)) ||
                 (uVar9 = (ulong)(int)(uVar25 % 0x2717),
                 *(uint *)(pGVar22 + uVar9 * 8 + 0x870) == uVar25)) {
LAB_00f21704:
                lVar20 = (ulong)(*(uint *)(pGVar22 + uVar9 * 8 + 0x874) & 0xf) * 0x5e10;
                lVar15 = (long)((int)*(uint *)(pGVar22 + uVar9 * 8 + 0x874) >> 4) << 3;
              }
              else {
                iVar18 = 0;
                do {
                  iVar18 = iVar18 + 1;
                  uVar9 = (ulong)(((int)uVar9 + 0x4f) % 0x2717);
                  if (*(uint *)(pGVar22 + uVar9 * 8 + 0x870) == uVar25) {
                    if (iVar18 != 1000) goto LAB_00f21704;
                    break;
                  }
                } while (iVar18 != 1000);
                lVar20 = 0x582f0;
                lVar15 = -8;
              }
              if (((*(byte *)(*(long *)(*(long *)(pGVar22 + 0x14148) + lVar15) + 0x25a + lVar20) & 4
                   ) != 0) && (local_72b4 = 0xff22aaff, fVar28 < -0.01)) {
                local_72b4 = 0xffaa22dd;
              }
              if (uVar23 <= uVar25) {
                local_72c4 = 0;
                local_72bc = 0;
                local_72c0 = 0;
                goto LAB_00f21a2d;
              }
              if (((0x2716 < uVar25) ||
                  (uVar9 = (ulong)uVar25, *(uint *)(cur_game + uVar9 * 8 + 0x870) != uVar25)) &&
                 (uVar9 = (ulong)(int)(uVar25 % 0x2717),
                 *(uint *)(cur_game + uVar9 * 8 + 0x870) != uVar25)) {
                iVar18 = 0;
                do {
                  iVar18 = iVar18 + 1;
                  uVar9 = (ulong)(((int)uVar9 + 0x4f) % 0x2717);
                  if (*(uint *)(cur_game + uVar9 * 8 + 0x870) == uVar25) {
                    if (iVar18 != 1000) goto LAB_00f217e3;
                    goto LAB_00f21da1;
                  }
                } while (iVar18 != 1000);
                local_72c4 = 0;
                local_72bc = 0;
                local_72c0 = 0;
                goto LAB_00f22291;
              }
LAB_00f217e3:
              uVar4 = *(uint *)(cur_game + uVar9 * 8 + 0x874);
              if ((int)uVar4 < 0) {
LAB_00f21da1:
                lVar20 = *(long *)(cur_game + 0x14148);
              }
              else {
                lVar20 = *(long *)(cur_game + 0x14148);
                if (*(int *)((ulong)(uVar4 & 0xf) * 0x5e10 +
                             *(long *)(lVar20 + (ulong)(uVar4 >> 4) * 8) + 8) == 1) {
                  lVar15 = 0;
                  local_72c4 = 0;
                  local_72bc = 0;
                  local_72c0 = 0;
                  uVar4 = uVar25 % 0x2717;
                  uVar9 = (ulong)uVar25;
                  uVar27 = (ulong)(int)uVar4;
                  do {
                    if ((uVar25 < 0x2717) && (*(uint *)(pGVar3 + uVar9 * 8 + 0x870) == uVar25)) {
                      uVar23 = *(uint *)(pGVar3 + uVar9 * 8 + 0x874);
LAB_00f21eb2:
                      iVar18 = *(int *)(*(long *)(lVar20 + (long)((int)uVar23 >> 4) * 8) + 0x278 +
                                       (ulong)(uVar23 & 0xf) * 0x5e10);
                    }
                    else {
                      if (*(uint *)(pGVar3 + uVar27 * 8 + 0x870) == uVar25) {
                        uVar10 = uVar27;
LAB_00f21eab:
                        uVar23 = *(uint *)(pGVar3 + uVar10 * 8 + 0x874);
                        goto LAB_00f21eb2;
                      }
                      uVar10 = (ulong)uVar4;
                      iVar18 = 0;
                      do {
                        iVar18 = iVar18 + 1;
                        uVar10 = (ulong)(((int)uVar10 + 0x4f) % 0x2717);
                        if (*(uint *)(pGVar3 + uVar10 * 8 + 0x870) == uVar25) {
                          if (iVar18 != 1000) goto LAB_00f21eab;
                          break;
                        }
                      } while (iVar18 != 1000);
                      iVar18 = *(int *)(*(long *)(lVar20 + -8) + 0x58568);
                    }
                    if (iVar18 <= (int)lVar15) goto LAB_00f2227e;
                    uVar23 = *(uint *)(pGVar3 + 0x14160);
                    if (uVar23 <= uVar25) {
                      rgl_error("Hash vector failed at index %d");
                      lVar20 = *(long *)(pGVar3 + 0x14148);
                      uVar23 = *(uint *)(pGVar3 + 0x14160);
                    }
                    if ((uVar25 < 0x2717) && (*(uint *)(pGVar3 + uVar9 * 8 + 0x870) == uVar25)) {
                      uVar6 = *(uint *)(pGVar3 + uVar9 * 8 + 0x874);
LAB_00f21f6a:
                      lVar11 = (ulong)(uVar6 & 0xf) * 0x5e10;
                      lVar16 = (long)((int)uVar6 >> 4) << 3;
                    }
                    else {
                      if (*(uint *)(pGVar3 + uVar27 * 8 + 0x870) == uVar25) {
                        uVar10 = uVar27;
LAB_00f21f63:
                        uVar6 = *(uint *)(pGVar3 + uVar10 * 8 + 0x874);
                        goto LAB_00f21f6a;
                      }
                      uVar10 = (ulong)uVar4;
                      iVar18 = 0;
                      do {
                        iVar18 = iVar18 + 1;
                        uVar10 = (ulong)(((int)uVar10 + 0x4f) % 0x2717);
                        if (*(uint *)(pGVar3 + uVar10 * 8 + 0x870) == uVar25) {
                          if (iVar18 != 1000) goto LAB_00f21f63;
                          break;
                        }
                      } while (iVar18 != 1000);
                      lVar11 = 0x582f0;
                      lVar16 = -8;
                    }
                    lVar26 = lVar15 * 0x20;
                    if ((*(byte *)(*(long *)(*(long *)(lVar20 + lVar16) + 0x260 + lVar11) + 8 +
                                  lVar26) & 1) == 0) {
                      lVar11 = *(long *)(pGVar3 + 0x141a8);
                      if (uVar23 <= uVar25) {
                        rgl_error("Hash vector failed at index %d");
                        lVar20 = *(long *)(pGVar3 + 0x14148);
                        uVar23 = *(uint *)(pGVar3 + 0x14160);
                      }
                      if ((uVar25 < 0x2717) && (*(uint *)(pGVar3 + uVar9 * 8 + 0x870) == uVar25)) {
                        uVar6 = *(uint *)(pGVar3 + uVar9 * 8 + 0x874);
LAB_00f2210a:
                        lVar16 = (ulong)(uVar6 & 0xf) * 0x5e10;
                        lVar17 = (long)((int)uVar6 >> 4) << 3;
                      }
                      else {
                        if (*(uint *)(pGVar3 + uVar27 * 8 + 0x870) == uVar25) {
                          uVar10 = uVar27;
LAB_00f22103:
                          uVar6 = *(uint *)(pGVar3 + uVar10 * 8 + 0x874);
                          goto LAB_00f2210a;
                        }
                        uVar10 = (ulong)uVar4;
                        iVar18 = 0;
                        do {
                          iVar18 = iVar18 + 1;
                          uVar10 = (ulong)(((int)uVar10 + 0x4f) % 0x2717);
                          if (*(uint *)(pGVar3 + uVar10 * 8 + 0x870) == uVar25) {
                            if (iVar18 != 1000) goto LAB_00f22103;
                            break;
                          }
                        } while (iVar18 != 1000);
                        lVar16 = 0x582f0;
                        lVar17 = -8;
                      }
                      if ((*(byte *)(lVar11 + 0x268 +
                                    (long)*(int *)(*(long *)(*(long *)(lVar20 + lVar17) + 0x260 +
                                                            lVar16) + 4 + lVar26) * 0x1070) & 0x10)
                          == 0) {
                        if (uVar23 <= uVar25) {
                          rgl_error("Hash vector failed at index %d");
                          lVar20 = *(long *)(pGVar3 + 0x14148);
                          uVar23 = *(uint *)(pGVar3 + 0x14160);
                        }
                        if ((uVar25 < 0x2717) && (*(uint *)(pGVar3 + uVar9 * 8 + 0x870) == uVar25))
                        {
                          local_72bc = local_72bc +
                                       *(int *)(*(long *)((ulong)(*(uint *)(pGVar3 + uVar9 * 8 +
                                                                                     0x874) & 0xf) *
                                                          0x5e10 + *(long *)(lVar20 + (long)((int)*(
                                                  uint *)(pGVar3 + uVar9 * 8 + 0x874) >> 4) * 8) +
                                                  0x260) + lVar26);
                          if (uVar23 <= uVar25) goto LAB_00f22593;
LAB_00f224e7:
                          if (*(uint *)(pGVar3 + uVar9 * 8 + 0x870) != uVar25) goto LAB_00f223a9;
                          uVar6 = *(uint *)(pGVar3 + uVar9 * 8 + 0x874);
LAB_00f22412:
                          lVar11 = (ulong)(uVar6 & 0xf) * 0x5e10;
                          lVar16 = (long)((int)uVar6 >> 4) << 3;
                        }
                        else {
                          if (*(uint *)(pGVar3 + uVar27 * 8 + 0x870) == uVar25) {
                            uVar10 = uVar27;
LAB_00f22363:
                            lVar11 = (ulong)(*(uint *)(pGVar3 + uVar10 * 8 + 0x874) & 0xf) * 0x5e10;
                            lVar16 = (long)((int)*(uint *)(pGVar3 + uVar10 * 8 + 0x874) >> 4) << 3;
                          }
                          else {
                            uVar10 = (ulong)uVar4;
                            iVar18 = 0;
                            do {
                              iVar18 = iVar18 + 1;
                              uVar10 = (ulong)(((int)uVar10 + 0x4f) % 0x2717);
                              if (*(uint *)(pGVar3 + uVar10 * 8 + 0x870) == uVar25) {
                                if (iVar18 != 1000) goto LAB_00f22363;
                                break;
                              }
                            } while (iVar18 != 1000);
                            lVar11 = 0x582f0;
                            lVar16 = -8;
                          }
                          local_72bc = local_72bc +
                                       *(int *)(*(long *)(*(long *)(lVar20 + lVar16) + 0x260 +
                                                         lVar11) + lVar26);
                          if (uVar23 <= uVar25) {
LAB_00f22593:
                            rgl_error("Hash vector failed at index %d");
                            lVar20 = *(long *)(pGVar3 + 0x14148);
                            uVar23 = *(uint *)(pGVar3 + 0x14160);
                          }
                          if (uVar25 < 0x2717) goto LAB_00f224e7;
LAB_00f223a9:
                          if (*(uint *)(pGVar3 + uVar27 * 8 + 0x870) == uVar25) {
                            uVar10 = uVar27;
LAB_00f2240b:
                            uVar6 = *(uint *)(pGVar3 + uVar10 * 8 + 0x874);
                            goto LAB_00f22412;
                          }
                          uVar10 = (ulong)uVar4;
                          iVar18 = 0;
                          do {
                            iVar18 = iVar18 + 1;
                            uVar10 = (ulong)(((int)uVar10 + 0x4f) % 0x2717);
                            if (*(uint *)(pGVar3 + uVar10 * 8 + 0x870) == uVar25) {
                              if (iVar18 != 1000) goto LAB_00f2240b;
                              break;
                            }
                          } while (iVar18 != 1000);
                          lVar11 = 0x582f0;
                          lVar16 = -8;
                        }
                        local_72c0 = local_72c0 +
                                     *(int *)(*(long *)(*(long *)(lVar20 + lVar16) + 0x260 + lVar11)
                                              + 0x10 + lVar26);
                      }
                      else {
                        local_72bc = local_72bc + 1;
                        if (uVar23 <= uVar25) {
                          rgl_error("Hash vector failed at index %d");
                          lVar20 = *(long *)(pGVar3 + 0x14148);
                          uVar23 = *(uint *)(pGVar3 + 0x14160);
                        }
                        if ((uVar25 < 0x2717) && (*(uint *)(pGVar3 + uVar9 * 8 + 0x870) == uVar25))
                        {
                          uVar6 = *(uint *)(pGVar3 + uVar9 * 8 + 0x874);
LAB_00f221da:
                          lVar11 = (ulong)(uVar6 & 0xf) * 0x5e10;
                          lVar16 = (long)((int)uVar6 >> 4) << 3;
                        }
                        else {
                          if (*(uint *)(pGVar3 + uVar27 * 8 + 0x870) == uVar25) {
                            uVar10 = uVar27;
LAB_00f221d3:
                            uVar6 = *(uint *)(pGVar3 + uVar10 * 8 + 0x874);
                            goto LAB_00f221da;
                          }
                          uVar10 = (ulong)uVar4;
                          iVar18 = 0;
                          do {
                            iVar18 = iVar18 + 1;
                            uVar10 = (ulong)(((int)uVar10 + 0x4f) % 0x2717);
                            if (*(uint *)(pGVar3 + uVar10 * 8 + 0x870) == uVar25) {
                              if (iVar18 != 1000) goto LAB_00f221d3;
                              break;
                            }
                          } while (iVar18 != 1000);
                          lVar11 = 0x582f0;
                          lVar16 = -8;
                        }
                        iVar18 = *(int *)(*(long *)(*(long *)(lVar20 + lVar16) + 0x260 + lVar11) + 4
                                         + lVar26);
                        if (iVar18 == *(int *)(pGVar3 + 0x74c)) {
                          pfVar12 = (float *)(*(long *)(pGVar3 + 0x141a8) + 0x2d8 +
                                             (long)iVar18 * 0x1070);
                          bVar2 = *pfVar12 <= (float)module_ini_options._208_4_ &&
                                  (float)module_ini_options._208_4_ != *pfVar12;
                        }
                        else {
                          pfVar12 = (float *)(*(long *)(pGVar3 + 0x141a8) + 0x2d8 +
                                             (long)iVar18 * 0x1070);
                          bVar2 = *pfVar12 <= (float)module_ini_options._204_4_ &&
                                  (float)module_ini_options._204_4_ != *pfVar12;
                        }
                        local_72c0 = (local_72c0 + 1) - (uint)!bVar2;
                      }
                    }
                    else {
                      if (uVar23 <= uVar25) {
                        rgl_error("Hash vector failed at index %d");
                        lVar20 = *(long *)(pGVar3 + 0x14148);
                        uVar23 = *(uint *)(pGVar3 + 0x14160);
                      }
                      if ((uVar25 < 0x2717) && (*(uint *)(pGVar3 + uVar9 * 8 + 0x870) == uVar25)) {
                        uVar6 = *(uint *)(pGVar3 + uVar9 * 8 + 0x874);
LAB_00f2202a:
                        lVar11 = (ulong)(uVar6 & 0xf) * 0x5e10;
                        lVar16 = (long)((int)uVar6 >> 4) << 3;
                      }
                      else {
                        if (*(uint *)(pGVar3 + uVar27 * 8 + 0x870) == uVar25) {
                          uVar10 = uVar27;
LAB_00f22023:
                          uVar6 = *(uint *)(pGVar3 + uVar10 * 8 + 0x874);
                          goto LAB_00f2202a;
                        }
                        uVar10 = (ulong)uVar4;
                        iVar18 = 0;
                        do {
                          iVar18 = iVar18 + 1;
                          uVar10 = (ulong)(((int)uVar10 + 0x4f) % 0x2717);
                          if (*(uint *)(pGVar3 + uVar10 * 8 + 0x870) == uVar25) {
                            if (iVar18 != 1000) goto LAB_00f22023;
                            break;
                          }
                        } while (iVar18 != 1000);
                        lVar11 = 0x582f0;
                        lVar16 = -8;
                      }
                      local_72c4 = local_72c4 +
                                   *(int *)(*(long *)(*(long *)(lVar20 + lVar16) + 0x260 + lVar11) +
                                           lVar26);
                    }
                    if (uVar23 <= uVar25) {
                      rgl_error("Hash vector failed at index %d");
                      lVar20 = *(long *)(pGVar3 + 0x14148);
                    }
                    lVar15 = lVar15 + 1;
                  } while( true );
                }
              }
              local_72c4 = 0;
              local_72bc = 0;
              local_72c0 = 0;
              pGVar22 = cur_game;
              goto LAB_00f21834;
            }
LAB_00f219cc:
            pGVar22 = cur_game;
            local_72a0 = (rglVec2 *)&local_6158;
                    /* try { // try from 00f219e4 to 00f228d6 has its CatchHandler @ 00f231bc */
            std::vector<Party_stack,std::allocator<Party_stack>>::resize
                      ((vector<Party_stack,std::allocator<Party_stack>> *)&local_5ef8,0x20);
            local_5ee0 = 0;
            Game::collect_attached_parties_aux(pGVar22,local_7294,(Party *)local_72a0);
            Party::sort_heroes((Party *)local_72a0);
          }
          if ((((byte)this_01[0x25a] & 0x40) != 0) && (-1 < *(int *)(this_01 + 0x214))) {
            lVar20 = (long)*(int *)(this_01 + 0x214) * 0xd48;
            prVar19 = (rglString *)(lVar20 + *(long *)(cur_game + 0x141f8));
            if (*(int *)(prVar19 + 0x138) == 0) {
              if (prVar19[0x98] == (rglString)0x0) {
                    /* try { // try from 00f231d5 to 00f231d9 has its CatchHandler @ 00f231bc */
                prVar8 = (rglString *)
                         Language_Manager::get_data_text
                                   ((Language_Manager *)&language_manager,prVar19 + 0xa0);
                if (prVar8 != (rglString *)0x0) {
                  prVar19 = prVar8;
                }
              }
                    /* try { // try from 00f20e20 to 00f20e78 has its CatchHandler @ 00f231bc */
              uVar7 = rglString::char_p(prVar19);
              rgl_snprintf(local_248,0x200,"(%s)",uVar7);
              if (module_ini_options._372_4_ == 0) {
                fVar28 = *(float *)(*(long *)(cur_game + 0x141f8) + 0x140 + lVar20);
                uVar25 = 0xffff4422;
                if ((-0.001 <= fVar28) && (uVar25 = 0xff44ff22, fVar28 <= 0.001)) {
                  uVar25 = 0xffffffff;
                }
              }
              else {
                uVar25 = *(uint *)(*(long *)(cur_game + 0x141f8) + 0x13c + lVar20);
              }
              rglString::rglString(local_6df8,local_248);
                    /* try { // try from 00f20e95 to 00f20e99 has its CatchHandler @ 00f231c4 */
              rglWindow_manager::add_overlay_mesh_line
                        ((rglWindow_manager *)&rgl_window_manager,local_6df8,0.022,uVar25,true);
              rglString::~rglString(local_6df8);
            }
          }
          if (2 < *(int *)(this_01 + 0x184)) {
            local_725d = '\n';
            prVar8 = (rglString *)
                     rglString::subdivide((rglString *)(this_01 + 0x170),&local_725d,&local_725c);
            iVar18 = 0;
            prVar19 = prVar8;
            if (0 < local_725c) {
              do {
                rglWindow_manager::add_overlay_mesh_line
                          ((rglWindow_manager *)&rgl_window_manager,prVar19,0.023,0xffffffff,true);
                iVar18 = iVar18 + 1;
                prVar19 = prVar19 + 0x98;
              } while (iVar18 < local_725c);
            }
            if (prVar8 != (rglString *)0x0) {
              prVar19 = prVar8 + *(long *)(prVar8 + -8) * 0x98;
              while (prVar8 != prVar19) {
                prVar19 = prVar19 + -0x98;
                rglString::~rglString(prVar19);
              }
              operator_delete__(prVar8 + -8);
            }
          }
          if (local_7280 == 1) {
            iVar18 = *(int *)(this_01 + 0x300);
            if (iVar18 == 0) {
              rglString::rglString(local_6d58,"ui_waiting");
                    /* try { // try from 00f22977 to 00f2298b has its CatchHandler @ 00f23245 */
              prVar19 = (rglString *)
                        Language_Manager::get_text((Language_Manager *)&language_manager,local_6d58)
              ;
              rglString::operator=(local_7258,prVar19);
              rglString::~rglString(local_6d58);
              goto LAB_00f212e6;
            }
            if ((iVar18 == 4) || (iVar18 == 1)) {
              if (((iVar18 == 1) || (*(uint *)(cur_game + 0x738) == local_7294)) ||
                 ((-1 < (int)*(uint *)(this_01 + 0x304) &&
                  (lVar20 = rglHash_vector<Party>::operator[]
                                      ((rglHash_vector<Party> *)(cur_game + 0x870),
                                       *(uint *)(this_01 + 0x304)),
                  (*(byte *)(lVar20 + 0x259) & 4) != 0)))) {
                rglString::rglString(local_6cb8,"ui_travelling_to");
                    /* try { // try from 00f228e4 to 00f228f8 has its CatchHandler @ 00f22a7e */
                prVar19 = (rglString *)
                          Language_Manager::get_text
                                    ((Language_Manager *)&language_manager,local_6cb8);
                rglString::operator=(local_7258,prVar19);
                rglString::~rglString(local_6cb8);
              }
              else {
                    /* try { // try from 00f22a38 to 00f22a3c has its CatchHandler @ 00f231bc */
                rglString::rglString(local_6c18,"ui_following");
                    /* try { // try from 00f22a4a to 00f22a5e has its CatchHandler @ 00f22a86 */
                prVar19 = (rglString *)
                          Language_Manager::get_text
                                    ((Language_Manager *)&language_manager,local_6c18);
                rglString::operator=(local_7258,prVar19);
                rglString::~rglString(local_6c18);
              }
LAB_00f22906:
              if (-1 < (int)*(uint *)(this_01 + 0x304)) {
                    /* try { // try from 00f22927 to 00f22969 has its CatchHandler @ 00f231bc */
                lVar20 = rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    *(uint *)(this_01 + 0x304));
LAB_00f2292c:
                if (module_ini_options[0x1ec] == '\0') {
                    /* try { // try from 00f22a74 to 00f22ae1 has its CatchHandler @ 00f231bc */
                  prVar19 = (rglString *)FUN_00ebc300(lVar20);
                }
                else {
                  prVar19 = (rglString *)(lVar20 + 0xb0);
                }
                rglString::append(local_7258,prVar19);
              }
            }
            else {
              if (iVar18 == 10) {
                    /* try { // try from 00f22c41 to 00f22c45 has its CatchHandler @ 00f231bc */
                rglString::rglString(local_6b78,"ui_accompanying");
                    /* try { // try from 00f22c53 to 00f22c67 has its CatchHandler @ 00f22c77 */
                prVar19 = (rglString *)
                          Language_Manager::get_text
                                    ((Language_Manager *)&language_manager,local_6b78);
                rglString::operator=(local_7258,prVar19);
                prVar19 = local_6b78;
LAB_00f22c2a:
                rglString::~rglString(prVar19);
                goto LAB_00f22906;
              }
              if (iVar18 == 5) {
                    /* try { // try from 00f22bfb to 00f22bff has its CatchHandler @ 00f231bc */
                rglString::rglString(local_6ad8,"ui_running_from");
                    /* try { // try from 00f22c0d to 00f22c21 has its CatchHandler @ 00f22c72 */
                prVar19 = (rglString *)
                          Language_Manager::get_text
                                    ((Language_Manager *)&language_manager,local_6ad8);
                rglString::operator=(local_7258,prVar19);
                prVar19 = local_6ad8;
                goto LAB_00f22c2a;
              }
              if (iVar18 == 2) {
                    /* try { // try from 00f22e97 to 00f22e9b has its CatchHandler @ 00f231bc */
                rglString::rglString(local_6a38,"ui_patrolling");
                    /* try { // try from 00f22ea9 to 00f22ebd has its CatchHandler @ 00f22efe */
                prVar19 = (rglString *)
                          Language_Manager::get_text
                                    ((Language_Manager *)&language_manager,local_6a38);
                rglString::operator=(local_7258,prVar19);
                rglString::~rglString(local_6a38);
                goto LAB_00f212e6;
              }
              if (iVar18 == 3) {
                    /* try { // try from 00f22e10 to 00f22e14 has its CatchHandler @ 00f231bc */
                rglString::rglString(local_6998,"ui_patrolling_around");
                    /* try { // try from 00f22e22 to 00f22e36 has its CatchHandler @ 00f22ef9 */
                prVar19 = (rglString *)
                          Language_Manager::get_text
                                    ((Language_Manager *)&language_manager,local_6998);
                rglString::operator=(local_7258,prVar19);
                prVar19 = local_6998;
                goto LAB_00f22c2a;
              }
              if (iVar18 != 6) {
                if ((iVar18 != 7) || (uVar25 = *(uint *)(this_01 + 0x230), (int)uVar25 < 0))
                goto LAB_00f212e6;
                lVar20 = (ulong)(uVar25 & 0xf) * 0x130 +
                         *(long *)(*(long *)(cur_game + 0x850) + (ulong)(uVar25 >> 4) * 8);
                uVar25 = *(uint *)(lVar20 + 0xf0);
                if (uVar25 == local_7294) {
                  uVar25 = *(uint *)(lVar20 + 0xf4);
                }
                if ((int)uVar25 < 0) goto LAB_00f212e6;
                    /* try { // try from 00f22d00 to 00f22d04 has its CatchHandler @ 00f231bc */
                rglString::rglString(local_67b8,"ui_fighting_against");
                    /* try { // try from 00f22d12 to 00f22d26 has its CatchHandler @ 00f22df3 */
                prVar19 = (rglString *)
                          Language_Manager::get_text
                                    ((Language_Manager *)&language_manager,local_67b8);
                rglString::operator=(local_7258,prVar19);
                rglString::~rglString(local_67b8);
                    /* try { // try from 00f22d44 to 00f22dbe has its CatchHandler @ 00f231bc */
                lVar20 = rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),uVar25);
                goto LAB_00f2292c;
              }
              fVar29 = (*(float *)(this_01 + 0x14c) - *(float *)(this_01 + 0x354)) *
                       (*(float *)(this_01 + 0x14c) - *(float *)(this_01 + 0x354));
              fVar30 = (*(float *)(this_01 + 0x148) - *(float *)(this_01 + 0x350)) *
                       (*(float *)(this_01 + 0x148) - *(float *)(this_01 + 0x350));
              fVar28 = SQRT(fVar30 + fVar29);
              if (NAN(fVar28)) {
                fVar28 = sqrtf(fVar30 + fVar29);
              }
              if (fVar28 == 0.0) {
                rglString::rglString(local_68f8,"ui_holding");
                    /* try { // try from 00f22dcc to 00f22de0 has its CatchHandler @ 00f22dfb */
                prVar19 = (rglString *)
                          Language_Manager::get_text
                                    ((Language_Manager *)&language_manager,local_68f8);
                rglString::operator=(local_7258,prVar19);
                rglString::~rglString(local_68f8);
              }
              else {
                    /* try { // try from 00f22e51 to 00f22e55 has its CatchHandler @ 00f231bc */
                rglString::rglString(local_6858,"ui_travelling");
                    /* try { // try from 00f22e63 to 00f22e77 has its CatchHandler @ 00f22ef4 */
                prVar19 = (rglString *)
                          Language_Manager::get_text
                                    ((Language_Manager *)&language_manager,local_6858);
                rglString::operator=(local_7258,prVar19);
                rglString::~rglString(local_6858);
              }
            }
LAB_00f212e6:
            uVar9 = *(ulong *)(this_01 + 600);
            if ((uVar9 & 0x400) == 0) {
              rglWindow_manager::add_overlay_mesh_line
                        ((rglWindow_manager *)&rgl_window_manager,local_7258,0.021,0xffc0b0a0,true);
              fVar29 = (*(float *)(this_01 + 0x148) - *(float *)(this_01 + 0x350)) *
                       (*(float *)(this_01 + 0x148) - *(float *)(this_01 + 0x350)) +
                       (*(float *)(this_01 + 0x14c) - *(float *)(this_01 + 0x354)) *
                       (*(float *)(this_01 + 0x14c) - *(float *)(this_01 + 0x354));
              fVar28 = SQRT(fVar29);
              if (NAN(fVar28)) {
                fVar28 = sqrtf(fVar29);
              }
              if (fVar28 != 0.0) {
                fVar28 = (float)Party::get_speed(this_01);
                rglString::rglString(local_6718,"ui_speed_equals");
                    /* try { // try from 00f22aef to 00f22afb has its CatchHandler @ 00f22b97 */
                prVar19 = (rglString *)
                          Language_Manager::get_text
                                    ((Language_Manager *)&language_manager,local_6718);
                pcVar21 = (char *)rglString::char_p(prVar19);
                rgl_snprintf(local_248,0x200,pcVar21,(double)fVar28);
                rglString::~rglString(local_6718);
                    /* try { // try from 00f22b38 to 00f22b3c has its CatchHandler @ 00f231bc */
                rglString::rglString(local_6678,local_248);
                    /* try { // try from 00f22b5c to 00f22b60 has its CatchHandler @ 00f22b92 */
                rglWindow_manager::add_overlay_mesh_line
                          ((rglWindow_manager *)&rgl_window_manager,local_6678,0.021,0xffb0a090,true
                          );
                rglString::~rglString(local_6678);
              }
              goto LAB_00f20ec9;
            }
          }
          else {
LAB_00f20ec9:
            uVar9 = *(ulong *)(this_01 + 600);
          }
          if (((uVar9 & 0x200000) == 0) && (*(int *)(this_01 + 0x210) != 0)) {
            if ((uVar9 & 0x400) == 0) {
                    /* try { // try from 00f229ab to 00f229af has its CatchHandler @ 00f231bc */
              rglString::rglString(local_6538,"ui_troops");
                    /* try { // try from 00f229bd to 00f229e0 has its CatchHandler @ 00f231e9 */
              prVar19 = (rglString *)
                        Language_Manager::get_text((Language_Manager *)&language_manager,local_6538)
              ;
              rglWindow_manager::add_overlay_mesh_line
                        ((rglWindow_manager *)&rgl_window_manager,prVar19,0.02,0xffc08020,true);
              rglString::~rglString(local_6538);
            }
            else {
                    /* try { // try from 00f20f04 to 00f20f08 has its CatchHandler @ 00f231bc */
              rglString::rglString(local_65d8,"ui_defenders");
                    /* try { // try from 00f20f16 to 00f20f39 has its CatchHandler @ 00f23212 */
              prVar19 = (rglString *)
                        Language_Manager::get_text((Language_Manager *)&language_manager,local_65d8)
              ;
              rglWindow_manager::add_overlay_mesh_line
                        ((rglWindow_manager *)&rgl_window_manager,prVar19,0.02,0xffc08020,true);
              rglString::~rglString(local_65d8);
            }
            if (0 < local_5ee0) {
              lVar20 = 0;
              iVar18 = 0;
              uVar25 = 0xffd0b0e0;
              do {
                if ((*(byte *)(local_5ef8 + 8) & 1) == 0) {
                  puVar13 = (uint *)(local_5ef8 + 0x28);
                  iVar5 = 0;
                  do {
                    iVar5 = iVar5 + 1;
                    iVar14 = local_5ee0;
                    if (iVar5 == local_5ee0) goto LAB_00f210a4;
                    uVar4 = *puVar13;
                    puVar13 = puVar13 + 8;
                  } while ((uVar4 & 1) == 0);
                  iVar14 = iVar5;
                }
                else {
                  iVar14 = 0;
                }
LAB_00f210a4:
                if (iVar18 == iVar14) {
                    /* try { // try from 00f210b9 to 00f210bd has its CatchHandler @ 00f231bc */
                  rglString::rglString(local_6498,"ui_prisoners");
                    /* try { // try from 00f210cb to 00f210ee has its CatchHandler @ 00f23217 */
                  prVar19 = (rglString *)
                            Language_Manager::get_text
                                      ((Language_Manager *)&language_manager,local_6498);
                  rglWindow_manager::add_overlay_mesh_line
                            ((rglWindow_manager *)&rgl_window_manager,prVar19,0.02,0xffc08020,true);
                  uVar25 = 0xffc0a060;
                  rglString::~rglString(local_6498);
                }
                piVar24 = (int *)(local_5ef8 + lVar20);
                pcVar21 = (char *)((long)piVar24[1] * 0x1070 + *(long *)(cur_game + 0x141a8));
                if ((pcVar21[0x268] & 0x10U) == 0) {
                  iVar14 = piVar24[4];
                  iVar5 = *piVar24;
                  if (iVar14 == 0) {
                    prVar19 = (rglString *)(pcVar21 + 8);
                    if (*pcVar21 == '\0') {
                      prVar8 = (rglString *)
                               Language_Manager::get_data_text
                                         ((Language_Manager *)&language_manager,
                                          (rglString *)(pcVar21 + 0x1d0));
                      prVar19 = (rglString *)(pcVar21 + 8);
                      if (prVar8 != (rglString *)0x0) {
                        prVar19 = prVar8;
                      }
                    }
                    /* try { // try from 00f2113c to 00f21174 has its CatchHandler @ 00f231bc */
                    pcVar21 = (char *)rglString::char_p(prVar19);
                    rgl_snprintf(local_248,0x200,"%s (%d)",pcVar21,iVar5);
                  }
                  else {
                    prVar19 = (rglString *)(pcVar21 + 8);
                    if (*pcVar21 == '\0') {
                      prVar8 = (rglString *)
                               Language_Manager::get_data_text
                                         ((Language_Manager *)&language_manager,
                                          (rglString *)(pcVar21 + 0x1d0));
                      prVar19 = (rglString *)(pcVar21 + 8);
                      if (prVar8 != (rglString *)0x0) {
                        prVar19 = prVar8;
                      }
                    }
                    /* try { // try from 00f211ba to 00f21982 has its CatchHandler @ 00f231bc */
                    pcVar21 = (char *)rglString::char_p(prVar19);
                    rgl_snprintf(local_248,0x200,"%s (%d/%d)",pcVar21,iVar5 - iVar14,iVar5);
                  }
                  rglString::rglString(local_6358,local_248);
                    /* try { // try from 00f2118f to 00f21193 has its CatchHandler @ 00f2326e */
                  rglWindow_manager::add_overlay_mesh_line
                            ((rglWindow_manager *)&rgl_window_manager,local_6358,0.015,uVar25,false)
                  ;
                  rglString::~rglString(local_6358);
                }
                else {
                  iVar14 = *(int *)(pcVar21 + 0x290);
                  fVar28 = *(float *)(pcVar21 + 0x2d8);
                  uVar4 = *(ushort *)(pcVar21 + 0x2b2) & 0xf;
                  if ((int)skills._17740_4_ < (int)(*(ushort *)(pcVar21 + 0x2b2) & 0xf)) {
                    uVar4 = skills._17740_4_;
                  }
                  prVar19 = (rglString *)(pcVar21 + 8);
                  if (*pcVar21 == '\0') {
                    prVar8 = (rglString *)
                             Language_Manager::get_data_text
                                       ((Language_Manager *)&language_manager,
                                        (rglString *)(pcVar21 + 0x1d0));
                    prVar19 = (rglString *)(pcVar21 + 8);
                    if (prVar8 != (rglString *)0x0) {
                      prVar19 = prVar8;
                    }
                  }
                    /* try { // try from 00f20fef to 00f21030 has its CatchHandler @ 00f231bc */
                  pcVar21 = (char *)rglString::char_p(prVar19);
                  rgl_snprintf(local_248,0x200,"%s (%d%%)",pcVar21,
                               (int)((fVar28 * 100.0) / (float)(int)(iVar14 + 0x23 + uVar4 * 2) +
                                    0.0001));
                  rglString::rglString(local_63f8,local_248);
                    /* try { // try from 00f2104a to 00f2104e has its CatchHandler @ 00f23240 */
                  rglWindow_manager::add_overlay_mesh_line
                            ((rglWindow_manager *)&rgl_window_manager,local_63f8,0.015,
                             uVar25 | 0xf0f0f,false);
                  rglString::~rglString(local_63f8);
                }
                iVar18 = iVar18 + 1;
                lVar20 = lVar20 + 0x20;
              } while (iVar18 < local_5ee0);
            }
          }
          local_72a0 = (rglVec2 *)&local_6158;
          local_7290 = local_7290 + 1;
        } while (local_7280 != local_7290);
        Party::~Party((Party *)local_72a0);
      }
      else if (param_1 == 3) {
                    /* try { // try from 00f2091e to 00f20959 has its CatchHandler @ 00f2110f */
        describe_track(this,param_2);
      }
      local_72a0 = (rglVec2 *)&local_6158;
      lVar20 = *(long *)(this + 0x158);
      local_7278 = local_7278 - *(float *)(lVar20 + 0x4d4);
      local_7274 = local_7274 - *(float *)(lVar20 + 0x4d0);
      local_727c = local_727c - *(float *)(lVar20 + 0x4d8);
      fVar30 = *(float *)(lVar20 + 0x4c8) * local_727c +
               *(float *)(lVar20 + 0x4c4) * local_7278 + *(float *)(lVar20 + 0x4c0) * local_7274;
      fVar29 = *(float *)(lVar20 + 0x4b0) * local_7274 + *(float *)(lVar20 + 0x4b4) * local_7278 +
               *(float *)(lVar20 + 0x4b8) * local_727c;
      fVar28 = local_7274 * *(float *)(lVar20 + 0x4a0) + local_7278 * *(float *)(lVar20 + 0x4a4) +
               local_727c * *(float *)(lVar20 + 0x4a8);
      if (*(char *)(lVar20 + 0x3d8) != '\0') {
        if (fVar30 <= 0.0) {
          fVar28 = (fVar28 * -*(float *)(lVar20 + 0x4f0)) / fVar30;
          fVar29 = (fVar29 * -*(float *)(lVar20 + 0x4f0)) / fVar30;
        }
        else {
          fVar29 = -1.0;
          fVar28 = -1.0;
        }
      }
      local_6158 = (undefined **)
                   CONCAT44((*(float *)(lVar20 + 0x1b8) * (fVar29 - *(float *)(lVar20 + 0x4ec))) /
                            (*(float *)(lVar20 + 0x4e8) - *(float *)(lVar20 + 0x4ec)) +
                            *(float *)(lVar20 + 0x1a8),
                            ((fVar28 - *(float *)(lVar20 + 0x4e0)) * *(float *)(lVar20 + 0x1b4)) /
                            (*(float *)(lVar20 + 0x4e4) - *(float *)(lVar20 + 0x4e0)) +
                            *(float *)(lVar20 + 0x1a4));
      rglWindow_manager::set_overlay_mesh_position
                ((rglWindow_manager *)&rgl_window_manager,local_72a0,1);
    }
    set_info(int,int)::old_game_object_id = param_2;
    set_info(int,int)::old_game_object_type = param_1;
    rglString::~rglString(local_71b8);
    rglString::~rglString(local_7258);
  }
  else {
    rglString::~rglString(local_71b8);
    rglString::~rglString(local_7258);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00f2227e:
  if (uVar25 < *(uint *)(cur_game + 0x14160)) {
LAB_00f22291:
    lVar20 = *(long *)(cur_game + 0x14148);
    pGVar22 = cur_game;
  }
  else {
LAB_00f21a2d:
    pGVar22 = cur_game;
    rgl_error("Hash vector failed at index %d");
    lVar20 = *(long *)(pGVar22 + 0x14148);
  }
LAB_00f21834:
  if (((uVar25 < 0x2717) &&
      (uVar9 = (ulong)uVar25, *(uint *)(pGVar22 + uVar9 * 8 + 0x870) == uVar25)) ||
     (uVar9 = (ulong)(int)(uVar25 % 0x2717), *(uint *)(pGVar22 + uVar9 * 8 + 0x870) == uVar25)) {
LAB_00f218bb:
    bVar1 = *(byte *)(*(long *)(lVar20 + (long)((int)*(uint *)(pGVar22 + uVar9 * 8 + 0x874) >> 4) *
                                         8) + 0x25a +
                     (ulong)(*(uint *)(pGVar22 + uVar9 * 8 + 0x874) & 0xf) * 0x5e10);
  }
  else {
    iVar18 = 0;
    do {
      iVar18 = iVar18 + 1;
      uVar9 = (ulong)(((int)uVar9 + 0x4f) % 0x2717);
      if (*(uint *)(pGVar22 + uVar9 * 8 + 0x870) == uVar25) {
        if (iVar18 != 1000) goto LAB_00f218bb;
        break;
      }
    } while (iVar18 != 1000);
    bVar1 = *(byte *)(*(long *)(lVar20 + -8) + 0x5854a);
  }
  if ((bVar1 & 0x20) == 0) {
    if (local_72c0 == 0) {
      if (local_72c4 == 0) {
        lVar20 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar25);
        prVar19 = (rglString *)(lVar20 + 0xb0);
        if ((module_ini_options[0x1ec] == '\0') &&
           (prVar19 = (rglString *)(lVar20 + 0x10), *(char *)(lVar20 + 0xa8) == '\0')) {
          prVar8 = (rglString *)
                   Language_Manager::get_data_text
                             ((Language_Manager *)&language_manager,(rglString *)(lVar20 + 0xb0));
          prVar19 = (rglString *)(lVar20 + 0x10);
          if (prVar8 != (rglString *)0x0) {
            prVar19 = prVar8;
          }
        }
        uVar7 = rglString::char_p(prVar19);
        pcVar21 = "%s (%d)";
      }
      else {
        lVar20 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar25);
        prVar19 = (rglString *)(lVar20 + 0xb0);
        if ((module_ini_options[0x1ec] == '\0') &&
           (prVar19 = (rglString *)(lVar20 + 0x10), *(char *)(lVar20 + 0xa8) == '\0')) {
          prVar8 = (rglString *)
                   Language_Manager::get_data_text
                             ((Language_Manager *)&language_manager,(rglString *)(lVar20 + 0xb0));
          prVar19 = (rglString *)(lVar20 + 0x10);
          if (prVar8 != (rglString *)0x0) {
            prVar19 = prVar8;
          }
        }
        uVar7 = rglString::char_p(prVar19);
        pcVar21 = "%s (%d + %d)";
      }
    }
    else {
      if (local_72c4 != 0) {
        lVar20 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar25);
        prVar19 = (rglString *)(lVar20 + 0xb0);
        if ((module_ini_options[0x1ec] == '\0') &&
           (prVar19 = (rglString *)(lVar20 + 0x10), *(char *)(lVar20 + 0xa8) == '\0')) {
          prVar8 = (rglString *)
                   Language_Manager::get_data_text
                             ((Language_Manager *)&language_manager,(rglString *)(lVar20 + 0xb0));
          prVar19 = (rglString *)(lVar20 + 0x10);
          if (prVar8 != (rglString *)0x0) {
            prVar19 = prVar8;
          }
        }
        uVar7 = rglString::char_p(prVar19);
        __snprintf_chk(local_348,0x100,1,0x100,"%s (%d/%d + %d)",uVar7,local_72bc - local_72c0,
                       local_72bc,local_72c4);
        goto LAB_00f2196e;
      }
      local_72bc = local_72bc - local_72c0;
      lVar20 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar25)
      ;
      prVar19 = (rglString *)(lVar20 + 0xb0);
      if ((module_ini_options[0x1ec] == '\0') &&
         (prVar19 = (rglString *)(lVar20 + 0x10), *(char *)(lVar20 + 0xa8) == '\0')) {
        prVar8 = (rglString *)
                 Language_Manager::get_data_text
                           ((Language_Manager *)&language_manager,(rglString *)(lVar20 + 0xb0));
        prVar19 = (rglString *)(lVar20 + 0x10);
        if (prVar8 != (rglString *)0x0) {
          prVar19 = prVar8;
        }
      }
      uVar7 = rglString::char_p(prVar19);
      pcVar21 = "%s (%d/%d)";
    }
    __snprintf_chk(local_348,0x100,1,0x100,pcVar21,uVar7,local_72bc);
  }
  else {
    lVar20 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar25);
    prVar19 = (rglString *)(lVar20 + 0xb0);
    if ((module_ini_options[0x1ec] == '\0') &&
       (prVar19 = (rglString *)(lVar20 + 0x10), *(char *)(lVar20 + 0xa8) == '\0')) {
      prVar8 = (rglString *)
               Language_Manager::get_data_text
                         ((Language_Manager *)&language_manager,(rglString *)(lVar20 + 0xb0));
      prVar19 = (rglString *)(lVar20 + 0x10);
      if (prVar8 != (rglString *)0x0) {
        prVar19 = prVar8;
      }
    }
    uVar7 = rglString::char_p(prVar19);
    snprintf(local_348,0x100,"%s",uVar7);
  }
LAB_00f2196e:
  rglString::rglString(local_6e98,local_348);
                    /* try { // try from 00f219a1 to 00f219a5 has its CatchHandler @ 00f23283 */
  rglWindow_manager::add_overlay_mesh_line
            ((rglWindow_manager *)&rgl_window_manager,local_6e98,0.021,local_72b4,true);
  rglString::~rglString(local_6e98);
  local_72b8 = local_72b8 + 1;
  local_72a8 = local_72a8 + 4;
  if (local_725c <= local_72b8) goto LAB_00f219cc;
  goto LAB_00f213c2;
}

