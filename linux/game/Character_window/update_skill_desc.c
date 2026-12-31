// Character_window::update_skill_desc()  Linux 0xf009c0

/* Character_window::update_skill_desc() */

void __thiscall Character_window::update_skill_desc(Character_window *this)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  rglString *this_00;
  char *pcVar10;
  rglString *prVar11;
  undefined8 uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long in_FS_OFFSET;
  undefined4 uVar16;
  undefined8 local_1a20;
  int local_1a0c;
  rglString local_1a08 [160];
  rglString local_1968 [160];
  rglString local_18c8 [160];
  rglString local_1828 [160];
  rglString local_1788 [160];
  rglString local_16e8 [160];
  rglString local_1648 [160];
  rglString local_15a8 [160];
  rglString local_1508 [160];
  rglString local_1468 [160];
  rglString local_13c8 [160];
  rglString local_1328 [160];
  rglString local_1288 [160];
  rglString local_11e8 [160];
  rglString local_1148 [160];
  rglString local_10a8 [160];
  rglString local_1008 [160];
  rglString local_f68 [160];
  rglString local_ec8 [160];
  rglString local_e28 [160];
  rglString local_d88 [160];
  undefined4 local_ce8;
  undefined4 local_ce4;
  char local_c48 [512];
  char local_a48 [512];
  char local_848 [2056];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar3 = *(code **)(**(long **)(this + 0x870) + 0x198);
  rglString::rglString((rglString *)&local_ce8,"");
                    /* try { // try from 00f00a19 to 00f00a1a has its CatchHandler @ 00f01a40 */
  (*pcVar3)(*(undefined8 *)(this + 0x870),&local_ce8);
  rglString::~rglString((rglString *)&local_ce8);
  (**(code **)(**(long **)(this + 0x770) + 0x1b8))();
  iVar13 = *(int *)(this + 0x5f4);
  if (iVar13 < 0) goto LAB_00f00ae2;
  iVar2 = *(int *)(this + 0x5f8);
  if (iVar2 == 1) {
    local_1a0c = *(int *)(this + (long)iVar13 * 4 + 0x548);
    lVar15 = (long)local_1a0c;
    lVar14 = lVar15 * 0x1e0;
    rglString::rglString(local_d88,"_desc");
                    /* try { // try from 00f00bb1 to 00f00bb5 has its CatchHandler @ 00f0180c */
    rglString::operator+(&local_ce8,(rglString *)(skills + lVar14 + 0x130),local_d88);
                    /* try { // try from 00f00bc3 to 00f00bc7 has its CatchHandler @ 00f01998 */
    prVar11 = (rglString *)
              Language_Manager::get_data_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_ce8);
    rglString::~rglString((rglString *)&local_ce8);
    rglString::~rglString(local_d88);
    if (prVar11 == (rglString *)0x0) {
      prVar11 = (rglString *)(skills + lVar14);
    }
    rglString::rglString(local_d88,": ");
                    /* try { // try from 00f00c06 to 00f00c2b has its CatchHandler @ 00f01993 */
    this_00 = (rglString *)
              Language_Manager::get_data_text
                        ((Language_Manager *)&language_manager,
                         (rglString *)(skills + lVar14 + 0x130));
    if (this_00 == (rglString *)0x0) {
      this_00 = (rglString *)(skills + lVar15 * 0x1e0 + 0x98);
    }
    rglString::operator+(&local_ce8,this_00,local_d88);
                    /* try { // try from 00f00c3c to 00f00c40 has its CatchHandler @ 00f01905 */
    rglString::operator+(local_1a08,(rglString *)&local_ce8,prVar11);
    rglString::~rglString((rglString *)&local_ce8);
    rglString::~rglString(local_d88);
    uVar8 = module_ini_options._184_4_;
    if (local_1a0c != 2) {
      uVar8 = 0;
      if (local_1a0c == 1) {
        uVar8 = module_ini_options._180_4_;
      }
    }
                    /* try { // try from 00f00c7e to 00f00cc1 has its CatchHandler @ 00f0190d */
    pcVar10 = (char *)rglString::char_p(local_1a08);
    rgl_snprintf(local_848,0x400,pcVar10,(ulong)uVar8);
    pcVar3 = *(code **)(**(long **)(this + 0x870) + 0x198);
    rglString::rglString(local_1968,local_848);
                    /* try { // try from 00f00cd1 to 00f00cd2 has its CatchHandler @ 00f01900 */
    (*pcVar3)(*(undefined8 *)(this + 0x870),local_1968);
    rglString::~rglString(local_1968);
                    /* try { // try from 00f00cf5 to 00f00d0e has its CatchHandler @ 00f0190d */
    uVar8 = Game::troop_get_skill_level(cur_game,(int *)(this + 0x18),&local_1a0c,true);
    rglString::rglString(local_18c8,"ui_current_level_value");
                    /* try { // try from 00f00d1c to 00f00d28 has its CatchHandler @ 00f018fb */
    prVar11 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_18c8);
    pcVar10 = (char *)rglString::char_p(prVar11);
    rgl_snprintf(local_c48,0x200,pcVar10,(ulong)uVar8);
    rglString::~rglString(local_18c8);
    pcVar3 = *(code **)(**(long **)(this + 0x870) + 0x1b0);
                    /* try { // try from 00f00d71 to 00f00d75 has its CatchHandler @ 00f0190d */
    rglString::rglString(local_1788,"char_t_current_level_y");
                    /* try { // try from 00f00d83 to 00f00d9f has its CatchHandler @ 00f018f6 */
    uVar16 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_1788);
    rglString::rglString(local_1828,"char_t_current_level_x");
                    /* try { // try from 00f00dad to 00f00dd9 has its CatchHandler @ 00f018c8 */
    local_ce8 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_1828);
    local_ce4 = uVar16;
    rglString::rglString(local_16e8,local_c48);
                    /* try { // try from 00f00df1 to 00f00df3 has its CatchHandler @ 00f018c3 */
    (*pcVar3)(*(undefined8 *)(this + 0x870),local_16e8,&local_ce8);
    rglString::~rglString(local_16e8);
    rglString::~rglString(local_1828);
    rglString::~rglString(local_1788);
    uVar8 = *(uint *)(skills + lVar14 + 0x1d8) & 0xf;
    if (uVar8 == 0) {
                    /* try { // try from 00f013c5 to 00f013c9 has its CatchHandler @ 00f018ad */
      rglString::rglString(local_15a8,"ui_str");
                    /* try { // try from 00f013d7 to 00f013db has its CatchHandler @ 00f018ab */
      prVar11 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_15a8);
                    /* try { // try from 00f013df to 00f013e3 has its CatchHandler @ 00f0199d */
      local_1a20 = rglString::char_p(prVar11);
      bVar4 = false;
      bVar5 = false;
      bVar6 = false;
      bVar7 = true;
    }
    else if (uVar8 == 1) {
                    /* try { // try from 00f0158d to 00f01591 has its CatchHandler @ 00f01a8a */
      rglString::rglString(local_1508,"ui_agi");
                    /* try { // try from 00f0159f to 00f015a3 has its CatchHandler @ 00f01a85 */
      prVar11 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_1508);
                    /* try { // try from 00f015a7 to 00f015ab has its CatchHandler @ 00f01a8f */
      local_1a20 = rglString::char_p(prVar11);
      bVar4 = false;
      bVar5 = false;
      bVar6 = true;
      bVar7 = false;
    }
    else if (uVar8 == 2) {
                    /* try { // try from 00f0132d to 00f01331 has its CatchHandler @ 00f018a6 */
      rglString::rglString(local_1468,"ui_int");
                    /* try { // try from 00f0133f to 00f01343 has its CatchHandler @ 00f018a4 */
      prVar11 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_1468);
                    /* try { // try from 00f01347 to 00f0134b has its CatchHandler @ 00f01811 */
      local_1a20 = rglString::char_p(prVar11);
      bVar4 = false;
      bVar5 = true;
      bVar6 = false;
      bVar7 = false;
    }
    else {
                    /* try { // try from 00f00e4d to 00f00e51 has its CatchHandler @ 00f0198e */
      rglString::rglString(local_13c8,"ui_cha");
                    /* try { // try from 00f00e5a to 00f00e5e has its CatchHandler @ 00f0198c */
      prVar11 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_13c8);
                    /* try { // try from 00f00e62 to 00f00e66 has its CatchHandler @ 00f01940 */
      local_1a20 = rglString::char_p(prVar11);
      bVar4 = true;
      bVar5 = false;
      bVar6 = false;
      bVar7 = false;
    }
                    /* try { // try from 00f00e88 to 00f00e8c has its CatchHandler @ 00f0193e */
    rglString::rglString(local_1648,"ui_base_attribute_value");
                    /* try { // try from 00f00e9a to 00f00ea6 has its CatchHandler @ 00f019a7 */
    prVar11 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_1648);
    pcVar10 = (char *)rglString::char_p(prVar11);
    rgl_snprintf(local_c48,0x200,pcVar10,local_1a20);
    rglString::~rglString(local_1648);
    if (bVar4) {
      rglString::~rglString(local_13c8);
    }
    if (bVar5) {
      rglString::~rglString(local_1468);
    }
    if (bVar6) {
      rglString::~rglString(local_1508);
    }
    if (bVar7) {
      rglString::~rglString(local_15a8);
    }
    pcVar3 = *(code **)(**(long **)(this + 0x870) + 0x1b0);
                    /* try { // try from 00f00f0d to 00f00f11 has its CatchHandler @ 00f0190d */
    rglString::rglString(local_1288,"char_t_base_attrib_y");
                    /* try { // try from 00f00f1f to 00f00f3b has its CatchHandler @ 00f019ac */
    uVar16 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_1288);
    rglString::rglString(local_1328,"char_t_base_attrib_x");
                    /* try { // try from 00f00f49 to 00f00f75 has its CatchHandler @ 00f019e2 */
    local_ce8 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_1328);
    local_ce4 = uVar16;
    rglString::rglString(local_11e8,local_c48);
                    /* try { // try from 00f00f8d to 00f00f8f has its CatchHandler @ 00f019dd */
    (*pcVar3)(*(undefined8 *)(this + 0x870),local_11e8,&local_ce8);
    rglString::~rglString(local_11e8);
    rglString::~rglString(local_1328);
    rglString::~rglString(local_1288);
    if (*(int *)(this + 0x18) == *(int *)(cur_game + 0x74c)) {
      lVar14 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
      iVar13 = local_1a0c + 7;
      if (-1 < local_1a0c) {
        iVar13 = local_1a0c;
      }
      uVar8 = *(uint *)(lVar14 + 0x2a0 + (long)(iVar13 >> 3) * 4) >>
              ((byte)(local_1a0c % 8 << 2) & 0x1f) & 0xf;
      lVar15 = (long)local_1a0c * 0x1e0;
      if ((int)*(uint *)(skills + lVar15 + 0x1cc) < (int)uVar8) {
        uVar8 = *(uint *)(skills + lVar15 + 0x1cc);
      }
      if ((int)uVar8 < *(int *)(skills + lVar15 + 0x1d0)) {
        if (*(int *)(lVar14 + 0x2dc) < 1) {
                    /* try { // try from 00f01750 to 00f01754 has its CatchHandler @ 00f0190d */
          rglString::rglString(local_10a8,"ui_not_enough_skill_points_to_learn");
                    /* try { // try from 00f01762 to 00f0176e has its CatchHandler @ 00f01a36 */
          prVar11 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_10a8);
          pcVar10 = (char *)rglString::char_p(prVar11);
          rgl_snprintf(local_c48,0x200,pcVar10);
          rglString::~rglString(local_10a8);
        }
        else {
          uVar9 = *(uint *)(skills + lVar15 + 0x1d8) & 0xf;
          if ((int)(uVar8 * 3 + 3) <= *(int *)(lVar14 + 0x290 + (long)(int)uVar9 * 4))
          goto LAB_00f013a0;
          if (uVar9 == 0) {
                    /* try { // try from 00f0166f to 00f01673 has its CatchHandler @ 00f0190d */
            rglString::rglString(local_1008,"ui_strength");
                    /* try { // try from 00f01681 to 00f0168d has its CatchHandler @ 00f01a94 */
            prVar11 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_1008);
            pcVar10 = (char *)rglString::char_p(prVar11);
            rgl_snprintf(local_a48,0x200,pcVar10);
            rglString::~rglString(local_1008);
          }
          else if (uVar9 == 1) {
                    /* try { // try from 00f017a0 to 00f017a4 has its CatchHandler @ 00f0190d */
            rglString::rglString(local_f68,"ui_agility");
                    /* try { // try from 00f017b2 to 00f017be has its CatchHandler @ 00f01a5c */
            prVar11 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_f68);
            pcVar10 = (char *)rglString::char_p(prVar11);
            rgl_snprintf(local_a48,0x200,pcVar10);
            rglString::~rglString(local_f68);
          }
          else if (uVar9 == 2) {
                    /* try { // try from 00f016f8 to 00f016fc has its CatchHandler @ 00f0190d */
            rglString::rglString(local_ec8,"ui_intelligence");
                    /* try { // try from 00f0170a to 00f01716 has its CatchHandler @ 00f019f6 */
            prVar11 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_ec8);
            pcVar10 = (char *)rglString::char_p(prVar11);
            rgl_snprintf(local_a48,0x200,pcVar10);
            rglString::~rglString(local_ec8);
          }
          else {
                    /* try { // try from 00f01087 to 00f0108b has its CatchHandler @ 00f0190d */
            rglString::rglString(local_e28,"ui_charisma");
                    /* try { // try from 00f01099 to 00f010a5 has its CatchHandler @ 00f01a08 */
            prVar11 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_e28);
            pcVar10 = (char *)rglString::char_p(prVar11);
            rgl_snprintf(local_a48,0x200,pcVar10);
            rglString::~rglString(local_e28);
          }
                    /* try { // try from 00f010da to 00f010de has its CatchHandler @ 00f0190d */
          rglString::rglString(local_d88,"ui_not_enough_attributetype_to_learn_this_skill");
                    /* try { // try from 00f010ec to 00f010f8 has its CatchHandler @ 00f01a03 */
          prVar11 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_d88);
          pcVar10 = (char *)rglString::char_p(prVar11);
          rgl_snprintf(local_c48,0x200,pcVar10,local_a48);
          rglString::~rglString(local_d88);
        }
      }
      else {
                    /* try { // try from 00f014a5 to 00f014a9 has its CatchHandler @ 00f0190d */
        rglString::rglString(local_1148,"ui_at_learning_limit");
                    /* try { // try from 00f014b7 to 00f014c3 has its CatchHandler @ 00f01a99 */
        prVar11 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_1148);
        pcVar10 = (char *)rglString::char_p(prVar11);
        rgl_snprintf(local_c48,0x200,pcVar10);
        rglString::~rglString(local_1148);
      }
      pcVar3 = *(code **)(**(long **)(this + 0x770) + 0x198);
                    /* try { // try from 00f01137 to 00f0113b has its CatchHandler @ 00f0190d */
      rglString::rglString((rglString *)&local_ce8,local_c48);
                    /* try { // try from 00f0114b to 00f0114d has its CatchHandler @ 00f01a3b */
      (*pcVar3)(*(undefined8 *)(this + 0x770),&local_ce8);
      rglString::~rglString((rglString *)&local_ce8);
      pcVar3 = *(code **)(**(long **)(this + 0x770) + 0x1c0);
      if (pcVar3 == rglWidget_base::unhide) {
        puVar1 = (uint *)((long)*(long **)(this + 0x770) + 0x1c4);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      else {
                    /* try { // try from 00f0162a to 00f0162b has its CatchHandler @ 00f0190d */
        (*pcVar3)();
      }
    }
    else {
LAB_00f013a0:
                    /* try { // try from 00f013aa to 00f013af has its CatchHandler @ 00f0190d */
      (**(code **)(**(long **)(this + 0x770) + 0x1b8))();
    }
    rglString::~rglString(local_1a08);
    goto LAB_00f00ae2;
  }
  if (iVar2 == 2) {
    FUN_00ebc330((long)iVar13,local_c48);
    iVar13 = *(int *)(this + 0x5f4);
    if (iVar13 == 0) {
      rglString::rglString((rglString *)&local_ce8,"ui_explanation_one_handed_weapon");
                    /* try { // try from 00f0147f to 00f0148b has its CatchHandler @ 00f019ec */
      prVar11 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_ce8);
      uVar12 = rglString::char_p(prVar11);
    }
    else if (iVar13 == 1) {
      rglString::rglString((rglString *)&local_ce8,"ui_explanation_two_handed_weapon");
                    /* try { // try from 00f01618 to 00f01624 has its CatchHandler @ 00f01a45 */
      prVar11 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_ce8);
      uVar12 = rglString::char_p(prVar11);
    }
    else if (iVar13 == 2) {
      rglString::rglString((rglString *)&local_ce8,"ui_explanation_polearm");
                    /* try { // try from 00f01650 to 00f0165c has its CatchHandler @ 00f019f1 */
      prVar11 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_ce8);
      uVar12 = rglString::char_p(prVar11);
    }
    else if (iVar13 == 3) {
      rglString::rglString((rglString *)&local_ce8,"ui_explanation_archery");
                    /* try { // try from 00f01384 to 00f01390 has its CatchHandler @ 00f019e7 */
      prVar11 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_ce8);
      uVar12 = rglString::char_p(prVar11);
    }
    else if (iVar13 == 4) {
      rglString::rglString((rglString *)&local_ce8,"ui_explanation_crossbow");
                    /* try { // try from 00f016d9 to 00f016e5 has its CatchHandler @ 00f01a31 */
      prVar11 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_ce8);
      uVar12 = rglString::char_p(prVar11);
    }
    else if (iVar13 == 5) {
      rglString::rglString((rglString *)&local_ce8,"ui_explanation_throwing");
                    /* try { // try from 00f015e7 to 00f015f3 has its CatchHandler @ 00f019a2 */
      prVar11 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_ce8);
      uVar12 = rglString::char_p(prVar11);
    }
    else {
      rglString::rglString((rglString *)&local_ce8,"ui_explanation_firearms");
                    /* try { // try from 00f011fa to 00f01206 has its CatchHandler @ 00f017f5 */
      prVar11 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_ce8);
      uVar12 = rglString::char_p(prVar11);
    }
    __strcpy_chk(local_a48,uVar12,0x200);
    rglString::~rglString((rglString *)&local_ce8);
    rgl_snprintf(local_848,0x400,"%s: %s",local_c48,local_a48);
    pcVar3 = *(code **)(**(long **)(this + 0x870) + 0x198);
    rglString::rglString((rglString *)&local_ce8,local_848);
                    /* try { // try from 00f01280 to 00f01281 has its CatchHandler @ 00f017f0 */
    (*pcVar3)(*(undefined8 *)(this + 0x870),&local_ce8);
  }
  else if (iVar2 == 0) {
    if (iVar13 == 0) {
      rglString::rglString((rglString *)&local_ce8,"ui_explanation_strength");
                    /* try { // try from 00f012af to 00f012bb has its CatchHandler @ 00f018b9 */
      prVar11 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_ce8);
      uVar12 = rglString::char_p(prVar11);
LAB_00f012bc:
      __strcpy_chk(local_848,uVar12,0x800);
      rglString::~rglString((rglString *)&local_ce8);
    }
    else {
      if (iVar13 == 1) {
        rglString::rglString((rglString *)&local_ce8,"ui_explanation_agility");
                    /* try { // try from 00f0130f to 00f0131b has its CatchHandler @ 00f018be */
        prVar11 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)&local_ce8);
        uVar12 = rglString::char_p(prVar11);
        goto LAB_00f012bc;
      }
      if (iVar13 == 2) {
        rglString::rglString((rglString *)&local_ce8,"ui_explanation_intelligence");
                    /* try { // try from 00f0150f to 00f0151b has its CatchHandler @ 00f01aa3 */
        prVar11 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)&local_ce8);
        uVar12 = rglString::char_p(prVar11);
        goto LAB_00f012bc;
      }
      if (iVar13 == 3) {
        rglString::rglString((rglString *)&local_ce8,"ui_explanation_charisma");
                    /* try { // try from 00f01547 to 00f01553 has its CatchHandler @ 00f01915 */
        prVar11 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)&local_ce8);
        uVar12 = rglString::char_p(prVar11);
        goto LAB_00f012bc;
      }
    }
    pcVar3 = *(code **)(**(long **)(this + 0x870) + 0x198);
    rglString::rglString((rglString *)&local_ce8,local_848);
                    /* try { // try from 00f00ac2 to 00f00ac4 has its CatchHandler @ 00f01a9e */
    (*pcVar3)(*(undefined8 *)(this + 0x870),&local_ce8);
  }
  else {
    if (iVar2 != 3) goto LAB_00f00ae2;
    pcVar3 = *(code **)(**(long **)(this + 0x870) + 0x198);
    rglString::rglString((rglString *)&local_ce8,"ui_edit_face");
                    /* try { // try from 00f00b45 to 00f00b55 has its CatchHandler @ 00f019fe */
    uVar12 = Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_ce8);
    (*pcVar3)(*(undefined8 *)(this + 0x870),uVar12);
  }
  rglString::~rglString((rglString *)&local_ce8);
  (**(code **)(**(long **)(this + 0x770) + 0x1b8))();
LAB_00f00ae2:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

