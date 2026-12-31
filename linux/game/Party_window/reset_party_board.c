// Party_window::reset_party_board(int)  Linux 0xf73000

/* Party_window::reset_party_board(int) */

void __thiscall Party_window::reset_party_board(Party_window *this,int param_1)

{
  Party_window PVar1;
  uint uVar2;
  code *pcVar3;
  rglContainer_widget *prVar4;
  int *piVar5;
  Game *pGVar6;
  Game *pGVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  rglString *prVar16;
  char *pcVar17;
  undefined8 uVar18;
  Party *pPVar19;
  byte *pbVar20;
  rglString *prVar21;
  int *piVar22;
  long lVar23;
  uint uVar24;
  Party_window *pPVar25;
  Party_window *pPVar26;
  long lVar27;
  int iVar28;
  long *plVar29;
  uint *puVar30;
  Party_window *pPVar31;
  int iVar32;
  long in_FS_OFFSET;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  int local_c90;
  int local_c8c;
  int local_c88;
  int local_c84;
  undefined4 local_c4c;
  rglString local_c48 [160];
  rglString local_ba8 [160];
  rglString local_b08 [160];
  rglString local_a68 [160];
  rglString local_9c8 [160];
  rglString local_928 [160];
  rglString local_888 [160];
  rglString local_7e8 [160];
  rglString local_748 [160];
  rglString local_6a8 [160];
  rglString local_608 [160];
  rglString local_568 [160];
  rglString local_4c8 [160];
  rglString local_428 [160];
  rglString local_388 [160];
  rglString local_2e8 [160];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(int *)(this + 8) == 0 || *(int *)(this + 8) == 5) && (param_1 == 1)) goto LAB_00f73173;
  uVar9 = *(uint *)(cur_game + 0x738);
  if (param_1 != 0) {
    uVar9 = *(uint *)(this + 0x14);
  }
  lVar12 = (long)param_1;
  lVar13 = lVar12 * 0x2000;
  pPVar26 = this + lVar13 + 0x2a0;
  pPVar25 = this + lVar13 + 0x12a0;
  pPVar31 = pPVar26;
  do {
    while( true ) {
      plVar29 = *(long **)pPVar31;
      if (plVar29 != (long *)0x0) {
        if (*(code **)(*plVar29 + 0x1b8) == rglButton_base::hide) {
          *(uint *)((long)plVar29 + 0x1c4) = *(uint *)((long)plVar29 + 0x1c4) | 1;
          *(undefined1 *)((long)plVar29 + 0x222) = 0;
        }
        else {
          (**(code **)(*plVar29 + 0x1b8))();
        }
      }
      plVar29 = *(long **)(pPVar31 + 0x1000);
      if (plVar29 != (long *)0x0) break;
LAB_00f730ce:
      pPVar31 = pPVar31 + 8;
      if (pPVar25 == pPVar31) goto LAB_00f731af;
    }
    if (*(code **)(*plVar29 + 0x1b8) == rglButton_base::hide) {
      *(uint *)((long)plVar29 + 0x1c4) = *(uint *)((long)plVar29 + 0x1c4) | 1;
      *(undefined1 *)((long)plVar29 + 0x222) = 0;
      goto LAB_00f730ce;
    }
    pPVar31 = pPVar31 + 8;
    (**(code **)(*plVar29 + 0x1b8))();
  } while (pPVar25 != pPVar31);
LAB_00f731af:
  pPVar31 = this + lVar12 * 0x1000 + 0x42b0;
  do {
    *(undefined4 *)pPVar31 = 0xffffffff;
    *(undefined4 *)(pPVar31 + 0x800) = 0xffffffff;
    pPVar31 = pPVar31 + 4;
  } while (pPVar31 != this + lVar12 * 0x1000 + 0x4ab0);
  lVar14 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar9);
  iVar32 = *(int *)(lVar14 + 0x278);
  if ((iVar32 < 1) || ((*(byte *)(*(long *)(lVar14 + 0x260) + 8) & 1) != 0)) {
    local_c8c = 0;
  }
  else {
    puVar30 = (uint *)(*(long *)(lVar14 + 0x260) + 0x28);
    iVar28 = 0;
    do {
      iVar28 = iVar28 + 1;
      local_c8c = iVar32;
      if (iVar28 == iVar32) break;
      uVar24 = *puVar30;
      puVar30 = puVar30 + 8;
      local_c8c = iVar28;
    } while ((uVar24 & 1) == 0);
  }
  if (uVar9 != 0xffffffff) {
LAB_00f73247:
    do {
      if (*(long **)pPVar26 != (long *)0x0) {
        pcVar3 = *(code **)(**(long **)pPVar26 + 0x198);
        rglString::rglString(local_2e8,"");
                    /* try { // try from 00f73278 to 00f7327a has its CatchHandler @ 00f74546 */
        (*pcVar3)(*(long *)pPVar26);
        rglString::~rglString(local_2e8);
        plVar29 = *(long **)pPVar26;
        if (*(code **)(*plVar29 + 0x1c8) != rglButton_base::disable) {
          pPVar26 = pPVar26 + 8;
          (**(code **)(*plVar29 + 0x1c8))();
          if (pPVar25 == pPVar26) break;
          goto LAB_00f73247;
        }
        *(uint *)((long)plVar29 + 0x1c4) = *(uint *)((long)plVar29 + 0x1c4) | 2;
        *(undefined1 *)((long)plVar29 + 0x222) = 0;
      }
      pPVar26 = pPVar26 + 8;
    } while (pPVar25 != pPVar26);
LAB_00f732d7:
    do {
      if (*(long **)pPVar25 != (long *)0x0) {
        pcVar3 = *(code **)(**(long **)pPVar25 + 0x198);
        rglString::rglString(local_2e8,"");
                    /* try { // try from 00f73306 to 00f73308 has its CatchHandler @ 00f7451f */
        (*pcVar3)(*(long *)pPVar25);
        rglString::~rglString(local_2e8);
        plVar29 = *(long **)pPVar25;
        if (*(code **)(*plVar29 + 0x1c8) != rglButton_base::disable) {
          pPVar25 = pPVar25 + 8;
          (**(code **)(*plVar29 + 0x1c8))();
          if (pPVar25 == this + lVar13 + 0x22a0) break;
          goto LAB_00f732d7;
        }
        *(uint *)((long)plVar29 + 0x1c4) = *(uint *)((long)plVar29 + 0x1c4) | 2;
        *(undefined1 *)((long)plVar29 + 0x222) = 0;
      }
      pPVar25 = pPVar25 + 8;
    } while (pPVar25 != this + lVar13 + 0x22a0);
    lVar14 = 0;
    local_c84 = 0;
    local_c88 = 0;
    uVar24 = uVar9 % 0x2717;
    lVar13 = (ulong)uVar9 * 8;
    do {
      pGVar6 = cur_game;
      iVar32 = (int)lVar14;
      if (*(uint *)(cur_game + 0x14160) <= uVar9) {
        rgl_error("Hash vector failed at index %d");
      }
      pGVar7 = cur_game;
      if ((uVar9 < 0x2717) && (uVar9 == *(uint *)(pGVar6 + lVar13 + 0x870))) {
        uVar10 = *(uint *)(pGVar6 + lVar13 + 0x874);
LAB_00f7341b:
        lVar27 = (ulong)(uVar10 & 0xf) * 0x5e10;
        lVar23 = (long)((int)uVar10 >> 4) << 3;
      }
      else {
        uVar15 = (ulong)(int)uVar24;
        if (uVar9 == *(uint *)(pGVar6 + uVar15 * 8 + 0x870)) {
LAB_00f73414:
          uVar10 = *(uint *)(pGVar6 + uVar15 * 8 + 0x874);
          goto LAB_00f7341b;
        }
        iVar28 = 0;
        uVar15 = (ulong)uVar24;
        do {
          iVar28 = iVar28 + 1;
          uVar15 = (ulong)(((int)uVar15 + 0x4f) % 0x2717);
          if (uVar9 == *(uint *)(pGVar6 + uVar15 * 8 + 0x870)) {
            if (iVar28 != 1000) goto LAB_00f73414;
            break;
          }
        } while (iVar28 != 1000);
        lVar27 = 0x582f0;
        lVar23 = -8;
      }
      if (*(int *)(*(long *)(*(long *)(pGVar6 + 0x14148) + lVar23) + 0x278 + lVar27) <= iVar32)
      goto LAB_00f74162;
      if (*(uint *)(cur_game + 0x14160) <= uVar9) {
        rgl_error("Hash vector failed at index %d");
      }
      if ((uVar9 < 0x2717) && (uVar9 == *(uint *)(pGVar7 + lVar13 + 0x870))) {
        uVar10 = *(uint *)(pGVar7 + lVar13 + 0x874);
LAB_00f734e3:
        lVar27 = (ulong)(uVar10 & 0xf) * 0x5e10;
        lVar23 = (long)((int)uVar10 >> 4) << 3;
      }
      else {
        uVar15 = (ulong)(int)uVar24;
        if (uVar9 == *(uint *)(pGVar7 + uVar15 * 8 + 0x870)) {
LAB_00f734dc:
          uVar10 = *(uint *)(pGVar7 + uVar15 * 8 + 0x874);
          goto LAB_00f734e3;
        }
        iVar28 = 0;
        uVar15 = (ulong)uVar24;
        do {
          iVar28 = iVar28 + 1;
          uVar15 = (ulong)(((int)uVar15 + 0x4f) % 0x2717);
          if (uVar9 == *(uint *)(pGVar7 + uVar15 * 8 + 0x870)) {
            if (iVar28 != 1000) goto LAB_00f734dc;
            break;
          }
        } while (iVar28 != 1000);
        lVar27 = 0x582f0;
        lVar23 = -8;
      }
      puVar30 = (uint *)(lVar14 * 0x20 +
                        *(long *)(*(long *)(*(long *)(pGVar7 + 0x14148) + lVar23) + 0x260 + lVar27))
      ;
      if (this[lVar12 + 0x62c0] == (Party_window)0x0) {
        if (this[lVar12 + 0x62c2] != (Party_window)0x0) {
          PVar1 = (Party_window)((byte)puVar30[2] & 1);
          goto joined_r0x00f73b2c;
        }
      }
      else {
        if ((puVar30[2] & 1) == 0) {
          local_c88 = local_c88 + 1;
        }
        else {
          PVar1 = this[lVar12 + 0x62c2];
joined_r0x00f73b2c:
          if (PVar1 == (Party_window)0x0) goto LAB_00f737bc;
          local_c84 = local_c84 + 1;
        }
        rglString::rglString(local_c48);
        pcVar17 = (char *)((long)(int)puVar30[1] * 0x1070 + *(long *)(cur_game + 0x141a8));
        if ((pcVar17[0x268] & 0x10U) == 0) {
          uVar10 = puVar30[4];
          if (((int)uVar10 < 1) || ((puVar30[2] & 1) != 0)) {
            uVar10 = *puVar30;
            prVar16 = (rglString *)(pcVar17 + 8);
            if (*pcVar17 == '\0') {
                    /* try { // try from 00f740de to 00f7414e has its CatchHandler @ 00f74524 */
              prVar21 = (rglString *)
                        Language_Manager::get_data_text
                                  ((Language_Manager *)&language_manager,
                                   (rglString *)(pcVar17 + 0x1d0));
              prVar16 = (rglString *)(pcVar17 + 8);
              if (prVar21 != (rglString *)0x0) {
                prVar16 = prVar21;
              }
            }
                    /* try { // try from 00f73d9c to 00f73db5 has its CatchHandler @ 00f74524 */
            uVar18 = rglString::char_p(prVar16);
            rglString::rglString(local_b08,"ui_button_party_member_total");
                    /* try { // try from 00f73dc3 to 00f73dcf has its CatchHandler @ 00f74458 */
            prVar16 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_b08);
            pcVar17 = (char *)rglString::char_p(prVar16);
            rgl_snprintf(local_248,0x100,pcVar17,uVar18,(ulong)uVar10);
            rglString::~rglString(local_b08);
          }
          else {
            uVar2 = *puVar30;
            prVar16 = (rglString *)(pcVar17 + 8);
            if (*pcVar17 == '\0') {
              prVar21 = (rglString *)
                        Language_Manager::get_data_text
                                  ((Language_Manager *)&language_manager,
                                   (rglString *)(pcVar17 + 0x1d0));
              prVar16 = (rglString *)(pcVar17 + 8);
              if (prVar21 != (rglString *)0x0) {
                prVar16 = prVar21;
              }
            }
                    /* try { // try from 00f7359d to 00f735b6 has its CatchHandler @ 00f74524 */
            uVar18 = rglString::char_p(prVar16);
            rglString::rglString(local_ba8,"ui_button_party_member_healthy_total");
                    /* try { // try from 00f735c4 to 00f735d0 has its CatchHandler @ 00f743c5 */
            prVar16 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_ba8);
            pcVar17 = (char *)rglString::char_p(prVar16);
            rgl_snprintf(local_248,0x100,pcVar17,uVar18,uVar2 - uVar10,(ulong)uVar2);
            rglString::~rglString(local_ba8);
          }
                    /* try { // try from 00f7360b to 00f73629 has its CatchHandler @ 00f74524 */
          rglString::operator=(local_c48,local_248);
          if (0 < (int)puVar30[5]) {
            rglString::rglString(local_a68," +");
                    /* try { // try from 00f73637 to 00f7363b has its CatchHandler @ 00f74403 */
            rglString::append(local_c48,local_a68);
            rglString::~rglString(local_a68);
          }
        }
        else {
          fVar34 = *(float *)(pcVar17 + 0x2d8);
          if (puVar30[1] == *(uint *)(cur_game + 0x74c)) {
            fVar35 = (float)module_ini_options._208_4_;
          }
          else {
            fVar35 = (float)module_ini_options._204_4_;
          }
          if (fVar35 <= fVar34) {
            uVar10 = *(ushort *)(pcVar17 + 0x2b2) & 0xf;
            iVar28 = *(int *)(pcVar17 + 0x290);
            prVar16 = (rglString *)(pcVar17 + 8);
            if ((int)skills._17740_4_ < (int)uVar10) {
              uVar10 = skills._17740_4_;
            }
            if (*pcVar17 == '\0') {
              prVar21 = (rglString *)
                        Language_Manager::get_data_text
                                  ((Language_Manager *)&language_manager,
                                   (rglString *)(pcVar17 + 0x1d0));
              prVar16 = (rglString *)(pcVar17 + 8);
              if (prVar21 != (rglString *)0x0) {
                prVar16 = prVar21;
              }
            }
                    /* try { // try from 00f73e47 to 00f73e60 has its CatchHandler @ 00f74524 */
            uVar18 = rglString::char_p(prVar16);
            rglString::rglString(local_928,"ui_button_party_member_hero_percentage");
                    /* try { // try from 00f73e6e to 00f73e7a has its CatchHandler @ 00f7447e */
            prVar16 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_928);
            pcVar17 = (char *)rglString::char_p(prVar16);
            rgl_snprintf(local_248,0x100,pcVar17,uVar18,
                         (ulong)(uint)(int)((fVar34 * 100.0) /
                                            (float)(int)(iVar28 + 0x23 + uVar10 * 2) + 0.0001));
            rglString::~rglString(local_928);
          }
          else {
            uVar10 = *(ushort *)(pcVar17 + 0x2b2) & 0xf;
            iVar28 = *(int *)(pcVar17 + 0x290);
            prVar16 = (rglString *)(pcVar17 + 8);
            if ((int)skills._17740_4_ < (int)uVar10) {
              uVar10 = skills._17740_4_;
            }
            if (*pcVar17 == '\0') {
              prVar21 = (rglString *)
                        Language_Manager::get_data_text
                                  ((Language_Manager *)&language_manager,
                                   (rglString *)(pcVar17 + 0x1d0));
              prVar16 = (rglString *)(pcVar17 + 8);
              if (prVar21 != (rglString *)0x0) {
                prVar16 = prVar21;
              }
            }
                    /* try { // try from 00f73cb6 to 00f73ccf has its CatchHandler @ 00f74524 */
            uVar18 = rglString::char_p(prVar16);
            rglString::rglString(local_9c8,"ui_button_party_member_hero_percentage_wounded");
                    /* try { // try from 00f73cdd to 00f73ce9 has its CatchHandler @ 00f74430 */
            prVar16 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_9c8);
            pcVar17 = (char *)rglString::char_p(prVar16);
            rgl_snprintf(local_248,0x100,pcVar17,uVar18,
                         (ulong)(uint)(int)((fVar34 * 100.0) /
                                            (float)(int)(iVar28 + 0x23 + uVar10 * 2) + 0.0001));
            rglString::~rglString(local_9c8);
          }
                    /* try { // try from 00f73d1f to 00f73d66 has its CatchHandler @ 00f74524 */
          rglString::operator=(local_c48,local_248);
          lVar27 = (long)(int)puVar30[1] * 0x1070 + *(long *)(cur_game + 0x141a8);
          if ((*(int *)(lVar27 + 0x2e0) != 0) || (*(int *)(lVar27 + 0x2dc) != 0)) {
            rglString::rglString(local_888," +");
                    /* try { // try from 00f73d74 to 00f73d78 has its CatchHandler @ 00f74453 */
            rglString::append(local_c48,local_888);
            rglString::~rglString(local_888);
          }
        }
        bVar33 = (puVar30[2] & 1) == 0;
        if (bVar33) {
          iVar28 = iVar32;
        }
        else {
          iVar28 = iVar32 - local_c8c;
        }
        uVar15 = (ulong)!bVar33;
        lVar27 = (uVar15 + lVar12 * 2) * 0x200 + (long)iVar28;
        plVar29 = *(long **)(this + lVar27 * 8 + 0x2a0);
        if (plVar29 == (long *)0x0) {
          rglString::rglString(local_608,"party_b_members_button_h");
                    /* try { // try from 00f73efa to 00f73f16 has its CatchHandler @ 00f74483 */
          fVar34 = (float)rglIni_file::get_float_value_with_key
                                    ((rglIni_file *)game_variables_ini,local_608);
          rglString::rglString(local_6a8,"party_b_members_width_ratio");
                    /* try { // try from 00f73f24 to 00f73f40 has its CatchHandler @ 00f744f2 */
          fVar35 = (float)rglIni_file::get_float_value_with_key
                                    ((rglIni_file *)game_variables_ini,local_6a8);
          rglString::rglString(local_748,"party_b_members_h");
                    /* try { // try from 00f73f4e to 00f73f6a has its CatchHandler @ 00f744f7 */
          fVar36 = (float)rglIni_file::get_float_value_with_key
                                    ((rglIni_file *)game_variables_ini,local_748);
          rglString::rglString(local_7e8,"party_b_members_x");
                    /* try { // try from 00f73f78 to 00f73f94 has its CatchHandler @ 00f744fc */
          fVar37 = (float)rglIni_file::get_float_value_with_key
                                    ((rglIni_file *)game_variables_ini,local_7e8);
          rglString::rglString(local_568,"");
          prVar4 = *(rglContainer_widget **)(this + (uVar15 + 0x50 + lVar12 * 2) * 8);
                    /* try { // try from 00f73fbc to 00f73fc0 has its CatchHandler @ 00f74501 */
          rglString::rglString(local_2e8,"party_member_button_pressed");
                    /* try { // try from 00f73fd6 to 00f73fda has its CatchHandler @ 00f74506 */
          rglString::rglString(local_388,"party_member_button");
                    /* try { // try from 00f74014 to 00f74018 has its CatchHandler @ 00f7450b */
          uVar18 = create_new_button(prVar4,local_568,fVar37,0.0,fVar36,local_388,local_2e8,fVar35,
                                     fVar34,0.085);
          rglString::~rglString(local_388);
          rglString::~rglString(local_2e8);
          *(undefined8 *)(this + lVar27 * 8 + 0x2a0) = uVar18;
          rglString::~rglString(local_568);
          rglString::~rglString(local_7e8);
          rglString::~rglString(local_748);
          rglString::~rglString(local_6a8);
          rglString::~rglString(local_608);
          plVar29 = *(long **)(this + lVar27 * 8 + 0x2a0);
          *(uint *)((long)plVar29 + 0x31c) = *(uint *)((long)plVar29 + 0x31c) | 3;
        }
                    /* try { // try from 00f73699 to 00f73710 has its CatchHandler @ 00f74524 */
        (**(code **)(*plVar29 + 0x198))(plVar29,local_c48);
        lVar23 = (long)(int)puVar30[1] * 0x1070 + *(long *)(cur_game + 0x141a8);
        if ((*(byte *)(lVar23 + 0x268) & 0x10) == 0) {
LAB_00f73b70:
          pcVar3 = *(code **)(**(long **)(this + lVar27 * 8 + 0x2a0) + 0x180);
                    /* try { // try from 00f73b8e to 00f73b92 has its CatchHandler @ 00f74524 */
          rglString::rglString(local_428,"party_b_member_t_c");
                    /* try { // try from 00f73ba0 to 00f73ba4 has its CatchHandler @ 00f7442b */
          local_c4c = rglIni_file::get_hex_value_with_key
                                ((rglIni_file *)game_variables_ini,local_428);
          if (pcVar3 == rglWidget_base::set_text_color) {
            *(undefined4 *)(*(long *)(this + lVar27 * 8 + 0x2a0) + 0x2e0) = local_c4c;
          }
          else {
                    /* try { // try from 00f740cb to 00f740cc has its CatchHandler @ 00f7442b */
            (*pcVar3)(*(long *)(this + lVar27 * 8 + 0x2a0),&local_c4c);
          }
          rglString::~rglString(local_428);
        }
        else {
          if (puVar30[1] == *(uint *)(cur_game + 0x74c)) {
            bVar33 = *(float *)(lVar23 + 0x2d8) <= (float)module_ini_options._208_4_ &&
                     (float)module_ini_options._208_4_ != *(float *)(lVar23 + 0x2d8);
          }
          else {
            bVar33 = *(float *)(lVar23 + 0x2d8) <= (float)module_ini_options._204_4_ &&
                     (float)module_ini_options._204_4_ != *(float *)(lVar23 + 0x2d8);
          }
          if (!bVar33) goto LAB_00f73b70;
          pcVar3 = *(code **)(**(long **)(this + lVar27 * 8 + 0x2a0) + 0x180);
          rglString::rglString(local_4c8,"party_b_member_t_c_wounded");
                    /* try { // try from 00f7371e to 00f73722 has its CatchHandler @ 00f74408 */
          local_c4c = rglIni_file::get_hex_value_with_key
                                ((rglIni_file *)game_variables_ini,local_4c8);
          if (pcVar3 == rglWidget_base::set_text_color) {
            *(undefined4 *)(*(long *)(this + lVar27 * 8 + 0x2a0) + 0x2e0) = local_c4c;
          }
          else {
                    /* try { // try from 00f740bf to 00f740c0 has its CatchHandler @ 00f74408 */
            (*pcVar3)(*(long *)(this + lVar27 * 8 + 0x2a0),&local_c4c);
          }
          rglString::~rglString(local_4c8);
        }
        plVar29 = *(long **)(this + lVar27 * 8 + 0x2a0);
        lVar23 = *plVar29;
        if (*(code **)(lVar23 + 0x1c0) == rglWidget_base::unhide) {
          *(uint *)((long)plVar29 + 0x1c4) = *(uint *)((long)plVar29 + 0x1c4) & 0xfffffffe;
        }
        else {
          (**(code **)(lVar23 + 0x1c0))();
          plVar29 = *(long **)(this + lVar27 * 8 + 0x2a0);
          lVar23 = *plVar29;
        }
        if (*(code **)(lVar23 + 0x1d0) == rglWidget_base::undisable) {
          *(uint *)((long)plVar29 + 0x1c4) = *(uint *)((long)plVar29 + 0x1c4) & 0xfffffffd;
        }
        else {
                    /* try { // try from 00f73ec3 to 00f73eec has its CatchHandler @ 00f74524 */
          (**(code **)(lVar23 + 0x1d0))();
        }
        *(int *)(this + ((uVar15 + lVar12 * 2) * 0x200 + 0x10ac + (long)iVar28) * 4) = iVar32;
        rglString::~rglString(local_c48);
      }
LAB_00f737bc:
      lVar14 = lVar14 + 1;
    } while( true );
  }
LAB_00f73811:
  if (param_1 != 0) goto LAB_00f73173;
  Game::get_money_string
            (local_2e8,cur_game,
             *(int *)((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                     0x5f0));
                    /* try { // try from 00f73852 to 00f73876 has its CatchHandler @ 00f74555 */
  rglString::char_p(local_2e8);
  rglString::rglString(local_388,"ui_money_value");
                    /* try { // try from 00f7387f to 00f7388b has its CatchHandler @ 00f7455a */
  prVar16 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_388)
  ;
  pcVar17 = (char *)rglString::char_p(prVar16);
  rgl_snprintf(local_248,0x200,pcVar17);
  rglString::~rglString(local_388);
  rglString::~rglString(local_2e8);
  pcVar3 = *(code **)(**(long **)(this + 0x1d0) + 0x198);
  rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00f738e3 to 00f738e5 has its CatchHandler @ 00f7455c */
  (*pcVar3)(*(undefined8 *)(this + 0x1d0),local_2e8);
  rglString::~rglString(local_2e8);
  pGVar6 = cur_game;
  basic_game._2048_8_ = 0;
  cVar8 = Game::run_game_script(cur_game,0xc,0,0);
  iVar32 = basic_game._2048_4_;
  if (cVar8 == '\0') {
    lVar12 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(pGVar6 + 0x870),*(uint *)(pGVar6 + 0x738));
    if ((1 < *(int *)(lVar12 + 0x278)) &&
       (lVar13 = *(long *)(lVar12 + 0x260), (*(byte *)(lVar13 + 0x28) & 1) == 0)) {
      iVar32 = 0;
      local_c90 = 1;
      lVar14 = 0x20;
      do {
        iVar28 = ((int *)(lVar13 + lVar14))[1];
        lVar27 = (long)iVar28 * 0x1070;
        if ((*(byte *)(*(long *)(pGVar6 + 0x141a8) + 0x268 + lVar27) & 0x10) == 0) {
          if (-1 < iVar28) {
            iVar11 = *(int *)(lVar13 + lVar14);
            basic_game._2048_8_ = 0;
            cVar8 = Game::run_game_script(pGVar6,0xb,iVar28,*(int *)(pGVar6 + 0x738));
            if (cVar8 == '\0') {
              if ((*(byte *)(lVar27 + *(long *)(pGVar6 + 0x141a8) + 0x268) & 0x10) != 0)
              goto LAB_00f7433d;
              iVar28 = *(int *)(lVar27 + *(long *)(pGVar6 + 0x141a8) + 0x2e8);
              iVar11 = ((iVar28 * iVar28) / 0x14 + 0x19) * iVar11;
            }
            else {
              iVar11 = basic_game._2048_4_ * iVar11;
            }
            goto LAB_00f74303;
          }
LAB_00f7433d:
          iVar11 = 0;
        }
        else {
          if (iVar28 < 0) goto LAB_00f7433d;
          basic_game._2048_8_ = 0;
          cVar8 = Game::run_game_script(pGVar6,0xb,iVar28,*(int *)(pGVar6 + 0x738));
          if (cVar8 == '\0') {
            if ((*(byte *)(lVar27 + *(long *)(pGVar6 + 0x141a8) + 0x268) & 0x10) != 0)
            goto LAB_00f7433d;
            iVar28 = *(int *)(lVar27 + *(long *)(pGVar6 + 0x141a8) + 0x2e8);
            iVar11 = (iVar28 * iVar28) / 0x14 + 0x19;
          }
          else {
            iVar11 = basic_game._2048_4_;
          }
        }
LAB_00f74303:
        local_c90 = local_c90 + 1;
        iVar32 = iVar32 + iVar11;
        if (*(int *)(lVar12 + 0x278) <= local_c90) break;
        lVar13 = *(long *)(lVar12 + 0x260);
        lVar14 = lVar14 + 0x20;
      } while ((*(byte *)(lVar13 + 8 + lVar14) & 1) == 0);
      goto LAB_00f73920;
    }
LAB_00f741fb:
    pcVar3 = *(code **)(**(long **)(this + 0x1e0) + 0x198);
    rglString::rglString(local_2e8,"");
                    /* try { // try from 00f74227 to 00f74229 has its CatchHandler @ 00f743c0 */
    (*pcVar3)(*(undefined8 *)(this + 0x1e0),local_2e8);
  }
  else {
LAB_00f73920:
    if (iVar32 < 1) goto LAB_00f741fb;
    Game::get_money_string(local_2e8,cur_game,iVar32);
                    /* try { // try from 00f7393e to 00f73957 has its CatchHandler @ 00f74561 */
    uVar18 = rglString::char_p(local_2e8);
    rglString::rglString(local_388,"ui_weekly_cost_value");
                    /* try { // try from 00f73960 to 00f7396c has its CatchHandler @ 00f74548 */
    prVar16 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_388);
    pcVar17 = (char *)rglString::char_p(prVar16);
    rgl_snprintf(local_248,0x200,pcVar17,uVar18);
    rglString::~rglString(local_388);
    rglString::~rglString(local_2e8);
    pcVar3 = *(code **)(**(long **)(this + 0x1e0) + 0x198);
    rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00f739bc to 00f739be has its CatchHandler @ 00f74550 */
    (*pcVar3)(*(undefined8 *)(this + 0x1e0),local_2e8);
  }
  uVar15 = 0;
  rglString::~rglString(local_2e8);
  pPVar19 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),
                                *(uint *)(cur_game + 0x738));
  uVar9 = Party::get_limit_companion_members(pPVar19);
  lVar12 = rglHash_vector<Party>::operator[]
                     ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
  if ((0 < *(int *)(lVar12 + 0x278)) &&
     (piVar5 = *(int **)(lVar12 + 0x260), (*(byte *)(piVar5 + 2) & 1) == 0)) {
    piVar22 = piVar5;
    do {
      uVar15 = (ulong)(uint)((int)uVar15 + *piVar22);
      if (piVar22 == piVar5 + (ulong)(*(int *)(lVar12 + 0x278) - 1) * 8) break;
      pbVar20 = (byte *)(piVar22 + 10);
      piVar22 = piVar22 + 8;
    } while ((*pbVar20 & 1) == 0);
  }
  rglString::rglString(local_2e8,"ui_company");
                    /* try { // try from 00f73a2a to 00f73a36 has its CatchHandler @ 00f7452c */
  prVar16 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8)
  ;
  pcVar17 = (char *)rglString::char_p(prVar16);
  rgl_snprintf(local_248,0x200,pcVar17,uVar15,(ulong)uVar9);
  rglString::~rglString(local_2e8);
  pcVar3 = *(code **)(**(long **)(this + 0x1e8) + 0x198);
  rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00f73a81 to 00f73a83 has its CatchHandler @ 00f74566 */
  (*pcVar3)(*(undefined8 *)(this + 0x1e8),local_2e8);
  rglString::~rglString(local_2e8);
  pPVar19 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),
                                *(uint *)(cur_game + 0x738));
  uVar9 = Party::get_limit_prisoner_members(pPVar19);
  lVar12 = rglHash_vector<Party>::operator[]
                     ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
  if (*(int *)(lVar12 + 0x278) < 1) {
    uVar15 = 0;
  }
  else {
    uVar15 = 0;
    pbVar20 = (byte *)(*(long *)(lVar12 + 0x260) + 8);
    do {
      if ((*pbVar20 & 1) != 0) {
        uVar15 = (ulong)(uint)((int)uVar15 + *(int *)(pbVar20 + -8));
      }
      pbVar20 = pbVar20 + 0x20;
    } while ((byte *)(*(long *)(lVar12 + 0x260) + 0x28 +
                     (ulong)(*(int *)(lVar12 + 0x278) - 1) * 0x20) != pbVar20);
  }
  rglString::rglString(local_2e8,"ui_prisoners_equal_value");
                    /* try { // try from 00f73111 to 00f7311d has its CatchHandler @ 00f74515 */
  prVar16 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8)
  ;
  pcVar17 = (char *)rglString::char_p(prVar16);
  rgl_snprintf(local_248,0x200,pcVar17,uVar15,(ulong)uVar9);
  rglString::~rglString(local_2e8);
  pcVar3 = *(code **)(**(long **)(this + 0x1f0) + 0x198);
  rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00f73168 to 00f7316a has its CatchHandler @ 00f7451a */
  (*pcVar3)(*(undefined8 *)(this + 0x1f0),local_2e8);
  rglString::~rglString(local_2e8);
LAB_00f73173:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00f74162:
  pPVar19 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),uVar9);
  update_member_button_positions(this,param_1,0,pPVar19,local_c88);
  pPVar19 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),uVar9);
  update_member_button_positions(this,param_1,1,pPVar19,local_c84);
  goto LAB_00f73811;
}

