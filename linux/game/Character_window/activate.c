// Character_window::activate()  Linux 0xf83530

/* Character_window::activate() */

void __thiscall Character_window::activate(Character_window *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  long *plVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  rglMesh *prVar9;
  rglString *prVar10;
  rglContainer_widget *prVar11;
  undefined8 *puVar12;
  char *pcVar13;
  rglScrollbar_widget *prVar14;
  rglWidget_base *prVar15;
  long lVar16;
  rglMesh *prVar17;
  rglString *prVar18;
  int iVar19;
  uint *puVar20;
  long lVar21;
  int iVar22;
  char *pcVar23;
  undefined1 *this_00;
  long lVar24;
  long *plVar25;
  Character_window *pCVar26;
  undefined1 *puVar27;
  long in_FS_OFFSET;
  float fVar28;
  float fVar29;
  float fVar30;
  double dVar31;
  float local_3a0;
  Character_window *local_388;
  float local_380;
  float local_36c;
  float local_368;
  float local_364;
  rglWidget_base *local_360;
  float local_358;
  float fStack_354;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_218;
  float local_214;
  float local_178;
  float local_174;
  undefined4 local_d8;
  float local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 8) == 0) {
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(cur_game + 0x74c);
  }
  if (*(int *)(this + 0xc) == 0) {
    *(undefined4 *)(this + 0x5fc) = 0;
    *(undefined4 *)(this + 0xc) = 1;
  }
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  *(undefined8 *)(this + 0x780) = 0;
  rglString::rglString((rglString *)&local_d8,"character");
                    /* try { // try from 00f835bc to 00f835c0 has its CatchHandler @ 00f8612d */
  uVar8 = widget_create_root_window((rglString *)&local_d8,false);
  *(undefined8 *)(this + 0x150) = uVar8;
  rglString::~rglString((rglString *)&local_d8);
  pcVar4 = *(code **)(**(long **)(this + 0x150) + 0x120);
  rglString::rglString((rglString *)&local_d8,"character_window");
                    /* try { // try from 00f83605 to 00f8361f has its CatchHandler @ 00f86132 */
  prVar9 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar8 = rglMesh::create_copy(prVar9);
  (*pcVar4)(*(undefined8 *)(this + 0x150),0,uVar8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"char_b_reset_h");
                    /* try { // try from 00f8364c to 00f83668 has its CatchHandler @ 00f86196 */
  fVar28 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::rglString((rglString *)&local_178,"ui_reset_changes");
                    /* try { // try from 00f83676 to 00f83696 has its CatchHandler @ 00f8619b */
  prVar10 = (rglString *)
            Language_Manager::get_text
                      ((Language_Manager *)&language_manager,(rglString *)&local_178);
  uVar8 = create_medium_button(*(rglContainer_widget **)(this + 0x150),prVar10,0.0,0.0,fVar28);
  *(undefined8 *)(this + 0x768) = uVar8;
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"char_b_reset");
                    /* try { // try from 00f836d9 to 00f836dd has its CatchHandler @ 00f861a0 */
  FUN_00ebb570(*(undefined8 *)(this + 0x768),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"char_b_done_h");
                    /* try { // try from 00f8370a to 00f83726 has its CatchHandler @ 00f861a5 */
  fVar28 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::rglString((rglString *)&local_178,"ui_done");
                    /* try { // try from 00f83734 to 00f83754 has its CatchHandler @ 00f860b0 */
  prVar10 = (rglString *)
            Language_Manager::get_text
                      ((Language_Manager *)&language_manager,(rglString *)&local_178);
  uVar8 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar10,0.0,0.0,fVar28);
  *(undefined8 *)(this + 0x760) = uVar8;
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"char_b_done");
                    /* try { // try from 00f83797 to 00f8379b has its CatchHandler @ 00f860b5 */
  FUN_00ebb570(*(undefined8 *)(this + 0x760),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  puVar20 = (uint *)(skills + 0x1d8);
  iVar19 = 0;
  iVar7 = 0;
  do {
    if ((*puVar20 & 0x100) == 0) {
      lVar24 = (long)iVar19;
      iVar19 = iVar19 + 1;
      *(int *)(this + lVar24 * 4 + 0x548) = iVar7;
    }
    iVar7 = iVar7 + 1;
    puVar20 = puVar20 + 0x78;
  } while (iVar7 != 0x2a);
  *(int *)(this + 0x5f0) = iVar19;
  this[0x890] = (Character_window)0x1;
  *(undefined4 *)(this + 0x5f4) = 0xffffffff;
  *(undefined4 *)(this + 0x5f8) = 0;
  rglString::rglString((rglString *)&local_d8,"char_b_skills_y_a");
                    /* try { // try from 00f83821 to 00f83825 has its CatchHandler @ 00f860ba */
  fVar28 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  iVar7 = *(int *)(this + 0x5f0);
  rglString::rglString((rglString *)&local_178,"char_num_skills");
                    /* try { // try from 00f8385f to 00f83863 has its CatchHandler @ 00f860bf */
  iVar19 = rglIni_file::get_int_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_178);
  local_380 = 0.0;
  if (iVar7 <= iVar19) {
                    /* try { // try from 00f85d1d to 00f85d21 has its CatchHandler @ 00f860bf */
    rglString::rglString((rglString *)&local_d8,"char_b_skills_x_a");
                    /* try { // try from 00f85d2f to 00f85d33 has its CatchHandler @ 00f85f10 */
    local_380 = (float)rglIni_file::get_float_value_with_key
                                 ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_d8);
  }
  rglString::~rglString((rglString *)&local_178);
  rglString::rglString((rglString *)&local_178,"_skills");
                    /* try { // try from 00f838b3 to 00f838b7 has its CatchHandler @ 00f860ce */
  rglString::operator+
            (&local_d8,(rglString *)(*(long *)(this + 0x150) + 0x318),(rglString *)&local_178);
                    /* try { // try from 00f838bd to 00f838c1 has its CatchHandler @ 00f860c4 */
  prVar11 = ::operator_new(0x3d0);
                    /* try { // try from 00f838d0 to 00f838d4 has its CatchHandler @ 00f860c9 */
  rglContainer_widget::rglContainer_widget(prVar11,(rglString *)&local_d8);
  *(undefined ***)prVar11 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x880) = prVar11;
  rglString::~rglString((rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_178);
  rglString::rglString((rglString *)&local_d8,"char_bo_skills");
                    /* try { // try from 00f8391f to 00f83923 has its CatchHandler @ 00f86137 */
  FUN_00ebb570(*(undefined8 *)(this + 0x880),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  plVar25 = *(long **)(this + 0x880);
  local_d4 = fVar28 * 0.5 + (float)*(int *)(this + 0x5f0) * fVar28;
  local_d8 = *(undefined4 *)((long)plVar25 + 0x1b4);
  (**(code **)(*plVar25 + 0xf0))(plVar25,&local_d8);
  if (0 < *(int *)(this + 0x5f0)) {
    local_388 = this + 0x548;
    pCVar26 = this + 0x158;
    iVar7 = 0;
    do {
      puVar12 = ::operator_new(800);
      *puVar12 = &PTR__rglWidget_base_01417f40;
      *(undefined4 *)(puVar12 + 1) = 0;
      uVar8 = rgl_cur_msec;
      *(undefined4 *)(puVar12 + 3) = 0;
      *(undefined4 *)(puVar12 + 5) = 0;
      *(undefined4 *)(puVar12 + 7) = 0;
      *(undefined4 *)(puVar12 + 9) = 0;
      *(undefined4 *)(puVar12 + 0xb) = 0;
      puVar12[2] = uVar8;
      puVar12[4] = uVar8;
      puVar12[6] = uVar8;
      puVar12[8] = uVar8;
      puVar12[10] = uVar8;
      puVar12[0xc] = uVar8;
      *(undefined4 *)(puVar12 + 0xd) = 0;
      puVar12[0xe] = uVar8;
                    /* try { // try from 00f83a2a to 00f83a2e has its CatchHandler @ 00f8613c */
      rglString::rglString((rglString *)(puVar12 + 0x1d));
      uVar8 = rgl_cur_msec;
      *(undefined4 *)(puVar12 + 0x31) = 0;
      puVar12[0x32] = uVar8;
                    /* try { // try from 00f83a4e to 00f83a52 has its CatchHandler @ 00f86141 */
      rglString::rglString((rglString *)(puVar12 + 0x46));
      *(undefined1 *)(puVar12 + 0x33) = 1;
      *(undefined4 *)((long)puVar12 + 0x1a4) = 0;
      *(undefined4 *)(puVar12 + 0x35) = 0;
      *(undefined4 *)((long)puVar12 + 0x1ac) = 0;
      *(undefined4 *)(puVar12 + 0x36) = 0;
      puVar12[0x5d] = 0;
      *(undefined4 *)((long)puVar12 + 0x1c4) = 0;
      puVar12[2] = (&rgl_cur_msec)[*(int *)(puVar12 + 1)] + -100000;
      lVar24 = 0;
      do {
        puVar12[lVar24 + 0x39] = 0;
        *(undefined1 *)((long)puVar12 + lVar24 + 0x218) = 0;
        lVar24 = lVar24 + 1;
      } while (lVar24 != 10);
      *(undefined1 *)(puVar12 + 0x43) = 1;
      *(undefined1 *)((long)puVar12 + 0x21c) = 1;
      puVar12[0x45] = 0;
      *(undefined4 *)((long)puVar12 + 0x2dc) = 0x11;
      *(undefined4 *)(puVar12 + 0x59) = 0x3ba3d70a;
      *(undefined4 *)((long)puVar12 + 0x2cc) = 0;
      *(undefined4 *)(puVar12 + 0x5a) = 0x3cc49ba6;
      *(undefined4 *)((long)puVar12 + 0x2d4) = 0x3cc49ba6;
      *(undefined4 *)(puVar12 + 0x5c) = 0xff000000;
      *(undefined4 *)((long)puVar12 + 0x2e4) = 0xff000000;
      *(undefined1 *)(puVar12 + 0x5b) = 0;
      *(undefined4 *)(puVar12 + 0x1b) = 0;
      *(undefined4 *)((long)puVar12 + 0xdc) = 0;
      *(undefined4 *)(puVar12 + 0x1c) = 0;
      *(undefined4 *)((long)puVar12 + 0xe4) = 0;
      puVar12[0x5e] = 0;
      *(undefined4 *)(puVar12 + 0x5f) = 0;
      *(undefined4 *)((long)puVar12 + 0x2fc) = 0;
      *(undefined4 *)(puVar12 + 0x60) = 1;
      *(undefined4 *)((long)puVar12 + 0x304) = 0;
      *(undefined4 *)(puVar12 + 0x61) = 0;
      *(undefined4 *)((long)puVar12 + 0x30c) = 0x3f800000;
      *(undefined1 *)((long)puVar12 + 0x222) = 0;
      *(undefined1 *)((long)puVar12 + 0x223) = 0;
      *(undefined4 *)((long)puVar12 + 0x1bc) = 0;
      *(undefined4 *)(puVar12 + 0x38) = 0;
      *(undefined4 *)((long)puVar12 + 0x1b4) = 0;
      *(undefined4 *)(puVar12 + 0x37) = 0;
      *(undefined4 *)(puVar12 + 0xf) = 0xbf800000;
      *(undefined4 *)((long)puVar12 + 0x7c) = 0xbf800000;
      *(undefined4 *)(puVar12 + 0x10) = 0xbf800000;
      *(undefined4 *)((long)puVar12 + 0x84) = 0xbf800000;
      *(undefined4 *)(puVar12 + 0x11) = 0xbf800000;
      *(undefined4 *)((long)puVar12 + 0x8c) = 0xbf800000;
      *(undefined1 *)(puVar12 + 0x1a) = 0;
      *(undefined1 *)((long)puVar12 + 0xd1) = 0;
      *(undefined1 *)((long)puVar12 + 0xd2) = 0;
      *(undefined1 *)((long)puVar12 + 0xd3) = 0;
      *(undefined1 *)((long)puVar12 + 0xd4) = 0;
      *(undefined1 *)((long)puVar12 + 0xd5) = 0;
      *(undefined4 *)((long)puVar12 + 0x19c) = 0x3f800000;
      *(undefined4 *)(puVar12 + 0x34) = 0x3f800000;
      *(undefined4 *)(puVar12 + 0x30) = 0;
      *(undefined4 *)(puVar12 + 0x62) = 0;
      *(undefined4 *)((long)puVar12 + 0x314) = 0;
      *puVar12 = &PTR__rglSimple_button_01417558;
      *(undefined1 *)(puVar12 + 99) = 0;
      *(undefined4 *)((long)puVar12 + 0x31c) = 0;
      *(undefined8 **)pCVar26 = puVar12;
      rglString::rglString((rglString *)&local_d8,"char_b_skills_base");
                    /* try { // try from 00f83ca5 to 00f83ca9 has its CatchHandler @ 00f86149 */
      FUN_00ebb570(*(long *)pCVar26,&local_d8);
      iVar22 = 0;
      this_00 = game_variables_ini;
      puVar27 = game_variables_ini;
      rglString::~rglString((rglString *)&local_d8);
      fVar29 = *(float *)(*(long *)pCVar26 + 0x1b0);
      iVar19 = *(int *)(this + 0x5f0);
      rglString::rglString((rglString *)&local_178,"char_num_skills");
      iVar2 = iVar7;
      if (0 < (int)game_variables_ini._1245184_4_) {
        do {
                    /* try { // try from 00f83d0b to 00f83d32 has its CatchHandler @ 00f8614e */
          cVar6 = rglString::same_as((rglString *)puVar27,(rglString *)&local_178);
          if (cVar6 != '\0') {
            pcVar13 = (char *)rglString::char_p((rglString *)
                                                (game_variables_ini + (long)iVar22 * 0x130 + 0x98));
            lVar24 = strtol(pcVar13,(char **)0x0,10);
            if ((int)lVar24 <= iVar19) goto LAB_00f83d67;
            goto LAB_00f85358;
          }
          iVar22 = iVar22 + 1;
          puVar27 = puVar27 + 0x130;
        } while (iVar22 < (int)game_variables_ini._1245184_4_);
      }
      if (iVar19 < 0) {
LAB_00f85358:
                    /* try { // try from 00f85365 to 00f85369 has its CatchHandler @ 00f8614e */
        rglString::rglString((rglString *)&local_d8,"char_num_skills");
        iVar19 = 0;
        puVar27 = game_variables_ini;
        if (0 < (int)game_variables_ini._1245184_4_) {
          do {
                    /* try { // try from 00f8538b to 00f853b2 has its CatchHandler @ 00f85f6d */
            cVar6 = rglString::same_as((rglString *)puVar27,(rglString *)&local_d8);
            if (cVar6 != '\0') {
              pcVar13 = (char *)rglString::char_p((rglString *)
                                                  (game_variables_ini + (long)iVar19 * 0x130 + 0x98)
                                                 );
              lVar24 = strtol(pcVar13,(char **)0x0,10);
              iVar19 = (int)lVar24;
              goto LAB_00f853c2;
            }
            iVar19 = iVar19 + 1;
            puVar27 = puVar27 + 0x130;
          } while (iVar19 < (int)game_variables_ini._1245184_4_);
        }
        iVar19 = 0;
LAB_00f853c2:
        iVar2 = *(int *)(this + 0x5f0);
        rglString::~rglString((rglString *)&local_d8);
        iVar2 = (iVar19 - iVar2) + iVar7;
      }
LAB_00f83d67:
      fVar29 = (float)iVar2 * fVar28 + fVar29;
      iVar19 = 0;
      puVar27 = game_variables_ini;
      rglString::~rglString((rglString *)&local_178);
      local_d8 = *(undefined4 *)(*(rglWidget_base **)pCVar26 + 0x1ac);
      local_d4 = fVar29;
      rglWidget_base::set_position(*(rglWidget_base **)pCVar26,(rglVec2 *)&local_d8);
      pcVar4 = *(code **)(**(long **)pCVar26 + 0xf0);
      rglString::rglString((rglString *)&local_d8,"char_b_skills_w");
      if (0 < (int)game_variables_ini._1245184_4_) {
        do {
                    /* try { // try from 00f83deb to 00f83e51 has its CatchHandler @ 00f86153 */
          cVar6 = rglString::same_as((rglString *)puVar27,(rglString *)&local_d8);
          if (cVar6 != '\0') {
            pcVar13 = (char *)rglString::char_p((rglString *)
                                                (game_variables_ini + (long)iVar19 * 0x130 + 0x98));
            dVar31 = strtod(pcVar13,(char **)0x0);
            local_178 = (float)dVar31;
            goto LAB_00f83e21;
          }
          iVar19 = iVar19 + 1;
          puVar27 = puVar27 + 0x130;
        } while (iVar19 < (int)game_variables_ini._1245184_4_);
      }
      local_178 = 0.0;
LAB_00f83e21:
      local_178 = local_178 + local_380;
      local_174 = fVar28;
      (*pcVar4)(*(long *)pCVar26,&local_178);
      rglString::~rglString((rglString *)&local_d8);
      pcVar4 = *(code **)(**(long **)pCVar26 + 0x198);
      iVar19 = *(int *)local_388;
      lVar24 = Language_Manager::get_data_text
                         ((Language_Manager *)&language_manager,
                          (rglString *)(skills + (long)iVar19 * 0x1e0 + 0x130));
      if (lVar24 == 0) {
        lVar24 = (long)iVar19 * 0x1e0 + 0x2101738;
      }
      (*pcVar4)(*(long *)pCVar26,lVar24);
      plVar25 = *(long **)(this + 0x880);
      prVar15 = *(rglWidget_base **)pCVar26;
      lVar24 = *plVar25;
      if (*(code **)(lVar24 + 0x1e8) == rglContainer_widget::add_child) {
        plVar5 = (long *)plVar25[0x77];
        local_360 = prVar15;
        if (plVar5 == (long *)plVar25[0x78]) {
          std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
          _M_emplace_back_aux<rglWidget_base*>
                    ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(plVar25 + 0x76),
                     &local_360);
          lVar24 = *plVar25;
        }
        else {
          lVar16 = 0;
          if (plVar5 != (long *)0x0) {
            *plVar5 = (long)prVar15;
            lVar16 = plVar25[0x77];
            lVar24 = *plVar25;
          }
          plVar25[0x77] = lVar16 + 8;
        }
        *(long **)(local_360 + 0x2e8) = plVar25;
        (**(code **)(lVar24 + 0xe0))(plVar25);
      }
      else {
        (**(code **)(lVar24 + 0x1e8))(plVar25);
      }
      iVar19 = 0;
      puVar27 = game_variables_ini;
      rglString::rglString((rglString *)&local_178,"char_b_skill_levels_w");
      if (0 < (int)game_variables_ini._1245184_4_) {
        do {
                    /* try { // try from 00f83f4b to 00f83f9c has its CatchHandler @ 00f86158 */
          cVar6 = rglString::same_as((rglString *)puVar27,(rglString *)&local_178);
          if (cVar6 != '\0') {
            pcVar13 = (char *)rglString::char_p((rglString *)
                                                (game_variables_ini + (long)iVar19 * 0x130 + 0x98));
            dVar31 = strtod(pcVar13,(char **)0x0);
            local_3a0 = (float)dVar31;
            goto LAB_00f83f8b;
          }
          iVar19 = iVar19 + 1;
          puVar27 = puVar27 + 0x130;
        } while (iVar19 < (int)game_variables_ini._1245184_4_);
      }
      local_3a0 = 0.0;
LAB_00f83f8b:
      rglString::rglString((rglString *)&local_218,"char_b_skill_levels_x");
      iVar19 = 0;
      puVar27 = game_variables_ini;
      if (0 < (int)game_variables_ini._1245184_4_) {
        do {
                    /* try { // try from 00f83fc3 to 00f84016 has its CatchHandler @ 00f8615d */
          cVar6 = rglString::same_as((rglString *)puVar27,(rglString *)&local_218);
          if (cVar6 != '\0') {
            pcVar13 = (char *)rglString::char_p((rglString *)
                                                (game_variables_ini + (long)iVar19 * 0x130 + 0x98));
            dVar31 = strtod(pcVar13,(char **)0x0);
            fVar30 = (float)dVar31;
            goto LAB_00f83ff9;
          }
          iVar19 = iVar19 + 1;
          puVar27 = puVar27 + 0x130;
        } while (iVar19 < (int)game_variables_ini._1245184_4_);
      }
      fVar30 = 0.0;
LAB_00f83ff9:
      rglString::rglString((rglString *)&local_d8,"");
                    /* try { // try from 00f8403e to 00f84042 has its CatchHandler @ 00f8615f */
      lVar24 = create_simple_text(*(rglContainer_widget **)(this + 0x880),(rglString *)&local_d8,
                                  fVar30 + local_380,fVar29,local_3a0,fVar28);
      *(long *)(pCVar26 + 0x150) = lVar24;
      iVar19 = 0;
      puVar27 = game_variables_ini;
      rglString::~rglString((rglString *)&local_d8);
      rglString::~rglString((rglString *)&local_218);
      rglString::~rglString((rglString *)&local_178);
      (**(code **)(**(long **)(pCVar26 + 0x150) + 0x180))
                (*(long **)(pCVar26 + 0x150),*(long *)pCVar26 + 0x2e0);
      rglString::rglString((rglString *)&local_178,"char_b_skill_increment_h_a");
      if (0 < (int)game_variables_ini._1245184_4_) {
        do {
                    /* try { // try from 00f840c3 to 00f8411a has its CatchHandler @ 00f86164 */
          cVar6 = rglString::same_as((rglString *)puVar27,(rglString *)&local_178);
          if (cVar6 != '\0') {
            pcVar13 = (char *)rglString::char_p((rglString *)
                                                (game_variables_ini + (long)iVar19 * 0x130 + 0x98));
            dVar31 = strtod(pcVar13,(char **)0x0);
            local_364 = (float)dVar31;
            goto LAB_00f840f9;
          }
          iVar19 = iVar19 + 1;
          puVar27 = puVar27 + 0x130;
        } while (iVar19 < (int)game_variables_ini._1245184_4_);
      }
      local_364 = 0.0;
LAB_00f840f9:
      local_364 = fVar28 - local_364;
      rglString::rglString((rglString *)&local_218,"char_b_skill_increment_y_a");
      iVar19 = 0;
      puVar27 = game_variables_ini;
      if (0 < (int)game_variables_ini._1245184_4_) {
        do {
                    /* try { // try from 00f8413b to 00f8418e has its CatchHandler @ 00f86170 */
          cVar6 = rglString::same_as((rglString *)puVar27,(rglString *)&local_218);
          if (cVar6 != '\0') {
            pcVar13 = (char *)rglString::char_p((rglString *)
                                                (game_variables_ini + (long)iVar19 * 0x130 + 0x98));
            dVar31 = strtod(pcVar13,(char **)0x0);
            local_368 = (float)dVar31;
            goto LAB_00f84171;
          }
          iVar19 = iVar19 + 1;
          puVar27 = puVar27 + 0x130;
        } while (iVar19 < (int)game_variables_ini._1245184_4_);
      }
      local_368 = 0.0;
LAB_00f84171:
      local_368 = local_368 + fVar29;
      rglString::rglString((rglString *)&local_2b8,"char_b_skill_increment_x");
      iVar19 = 0;
      puVar27 = game_variables_ini;
      if (0 < (int)game_variables_ini._1245184_4_) {
        do {
                    /* try { // try from 00f841b3 to 00f84206 has its CatchHandler @ 00f86169 */
          cVar6 = rglString::same_as((rglString *)puVar27,(rglString *)&local_2b8);
          if (cVar6 != '\0') {
            pcVar13 = (char *)rglString::char_p((rglString *)
                                                (game_variables_ini + (long)iVar19 * 0x130 + 0x98));
            dVar31 = strtod(pcVar13,(char **)0x0);
            local_36c = (float)dVar31;
            goto LAB_00f841e9;
          }
          iVar19 = iVar19 + 1;
          puVar27 = puVar27 + 0x130;
        } while (iVar19 < (int)game_variables_ini._1245184_4_);
      }
      local_36c = 0.0;
LAB_00f841e9:
      local_36c = local_36c + local_380;
      rglString::rglString((rglString *)&local_d8,"+");
                    /* try { // try from 00f84225 to 00f84229 has its CatchHandler @ 00f8616b */
      lVar24 = widget_create_increment_button
                         (*(rglContainer_widget **)(this + 0x880),(rglString *)&local_d8,&local_36c,
                          &local_368,&local_364);
      *(long *)(pCVar26 + 0x2a0) = lVar24;
      iVar19 = 0;
      puVar27 = game_variables_ini;
      rglString::~rglString((rglString *)&local_d8);
      rglString::~rglString((rglString *)&local_2b8);
      rglString::~rglString((rglString *)&local_218);
      rglString::~rglString((rglString *)&local_178);
      pcVar4 = *(code **)(**(long **)(pCVar26 + 0x2a0) + 0x100);
      rglString::rglString((rglString *)&local_d8,"char_b_skill_increment_t_s");
      if (0 < (int)game_variables_ini._1245184_4_) {
        do {
                    /* try { // try from 00f842b3 to 00f84304 has its CatchHandler @ 00f86187 */
          cVar6 = rglString::same_as((rglString *)puVar27,(rglString *)&local_d8);
          if (cVar6 != '\0') {
            pcVar13 = (char *)rglString::char_p((rglString *)
                                                (game_variables_ini + (long)iVar19 * 0x130 + 0x98));
            dVar31 = strtod(pcVar13,(char **)0x0);
            local_3a0 = (float)dVar31;
            goto LAB_00f842f3;
          }
          iVar19 = iVar19 + 1;
          puVar27 = puVar27 + 0x130;
        } while (iVar19 < (int)game_variables_ini._1245184_4_);
      }
      local_3a0 = 0.0;
LAB_00f842f3:
      rglString::rglString((rglString *)&local_178,"char_b_skill_increment_t_s");
      iVar19 = 0;
      if (0 < (int)game_variables_ini._1245184_4_) {
        do {
                    /* try { // try from 00f84323 to 00f8434a has its CatchHandler @ 00f8618c */
          cVar6 = rglString::same_as((rglString *)this_00,(rglString *)&local_178);
          if (cVar6 != '\0') {
            pcVar13 = (char *)rglString::char_p((rglString *)
                                                (game_variables_ini + (long)iVar19 * 0x130 + 0x98));
            dVar31 = strtod(pcVar13,(char **)0x0);
            local_358 = (float)dVar31;
            goto LAB_00f84359;
          }
          iVar19 = iVar19 + 1;
          this_00 = this_00 + 0x130;
        } while (iVar19 < (int)game_variables_ini._1245184_4_);
      }
      local_358 = 0.0;
LAB_00f84359:
      plVar25 = *(long **)(pCVar26 + 0x2a0);
      fStack_354 = local_3a0;
      if (pcVar4 == rglWidget_base::set_text_size) {
        if ((*(uint *)((long)plVar25 + 0x2dc) & 2) != 0) {
          *(uint *)((long)plVar25 + 0x2dc) = *(uint *)((long)plVar25 + 0x2dc) & 0xfffffffd;
        }
        plVar25[0x5a] = CONCAT44(local_3a0,local_358);
        if ((*(uint *)((long)plVar25 + 0x2dc) & 0x300) == 0x200) {
          local_2b8 = 0x3f800000;
          local_2b4 = 0x3f400000;
          (**(code **)(*plVar25 + 0xf0))(plVar25,&local_2b8);
        }
        if ((*(byte *)((long)plVar25 + 0x2dd) & 2) != 0) {
                    /* try { // try from 00f85406 to 00f8548e has its CatchHandler @ 00f8618c */
          uVar8 = (**(code **)(*plVar25 + 0x178))(plVar25);
          if ((*(byte *)((long)plVar25 + 0x2dd) & 1) == 0) {
            local_218 = (undefined4)uVar8;
          }
          else {
            local_218 = *(undefined4 *)((long)plVar25 + 0x1b4);
          }
          fVar29 = (float)((ulong)uVar8 >> 0x20);
          local_214 = fVar29;
          (**(code **)(*plVar25 + 0xf0))(plVar25,&local_218);
          *(float *)((long)plVar25 + 0x2cc) = fVar29 - *(float *)((long)plVar25 + 0x2d4) * 0.63;
          (**(code **)(*plVar25 + 0x178))(plVar25);
        }
      }
      else {
                    /* try { // try from 00f854d5 to 00f8551c has its CatchHandler @ 00f8618c */
        (*pcVar4)(plVar25,&local_358);
      }
      rglString::~rglString((rglString *)&local_178);
      rglString::~rglString((rglString *)&local_d8);
      pcVar4 = *(code **)(**(long **)(pCVar26 + 0x2a0) + 0x198);
      rglString::rglString((rglString *)&local_d8,"+");
                    /* try { // try from 00f84412 to 00f84413 has its CatchHandler @ 00f86191 */
      (*pcVar4)(*(long *)(pCVar26 + 0x2a0),&local_d8);
      iVar7 = iVar7 + 1;
      pCVar26 = pCVar26 + 8;
      rglString::~rglString((rglString *)&local_d8);
      local_388 = local_388 + 4;
    } while (iVar7 < *(int *)(this + 0x5f0));
  }
  update_skill_levels(this);
  rglString::rglString((rglString *)&local_d8,"char_s_skills");
                    /* try { // try from 00f84465 to 00f84469 has its CatchHandler @ 00f86044 */
  prVar14 = (rglScrollbar_widget *)
            create_scrollbar(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"char_sc_skills_outer");
                    /* try { // try from 00f8449e to 00f844a2 has its CatchHandler @ 00f8602b */
  uVar8 = create_scrollable_widget
                    (*(rglContainer_widget **)(this + 0x880),(rglString *)&local_d8,prVar14);
  *(undefined8 *)(this + 0x878) = uVar8;
  rglString::~rglString((rglString *)&local_d8);
  rglScrollable_widget::update_sliders(*(rglScrollable_widget **)(this + 0x878));
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x878));
  prVar15 = ::operator_new(0x318);
                    /* try { // try from 00f844ea to 00f844ee has its CatchHandler @ 00f86030 */
  rglWidget_base::rglWidget_base(prVar15);
  *(rglWidget_base **)(this + 0x7d8) = prVar15;
  rglString::rglString((rglString *)&local_d8,"char_t_weapon_proficiencies_title");
                    /* try { // try from 00f84517 to 00f8451b has its CatchHandler @ 00f86035 */
  FUN_00ebb570(*(undefined8 *)(this + 0x7d8),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  pcVar4 = *(code **)(**(long **)(this + 0x7d8) + 0x198);
  rglString::rglString((rglString *)&local_d8,"ui_weapon_proficiencies");
                    /* try { // try from 00f84559 to 00f84569 has its CatchHandler @ 00f8603a */
  uVar8 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8);
  (*pcVar4)(*(undefined8 *)(this + 0x7d8),uVar8);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x7d8));
  prVar15 = ::operator_new(0x318);
                    /* try { // try from 00f8459e to 00f845a2 has its CatchHandler @ 00f85f1d */
  rglWidget_base::rglWidget_base(prVar15);
  *(rglWidget_base **)(this + 0x7e0) = prVar15;
  rglString::rglString((rglString *)&local_d8,"char_t_attributes_title");
                    /* try { // try from 00f845cb to 00f845cf has its CatchHandler @ 00f85f22 */
  FUN_00ebb570(*(undefined8 *)(this + 0x7e0),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  pcVar4 = *(code **)(**(long **)(this + 0x7e0) + 0x198);
  rglString::rglString((rglString *)&local_d8,"ui_attributes");
                    /* try { // try from 00f8460d to 00f8461d has its CatchHandler @ 00f85f3f */
  uVar8 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8);
  (*pcVar4)(*(undefined8 *)(this + 0x7e0),uVar8);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x7e0));
  prVar15 = ::operator_new(0x318);
                    /* try { // try from 00f84652 to 00f84656 has its CatchHandler @ 00f85f41 */
  rglWidget_base::rglWidget_base(prVar15);
  *(rglWidget_base **)(this + 0x7e8) = prVar15;
  rglString::rglString((rglString *)&local_d8,"char_t_skills_title");
                    /* try { // try from 00f8467f to 00f84683 has its CatchHandler @ 00f85f43 */
  FUN_00ebb570(*(undefined8 *)(this + 0x7e8),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  pcVar4 = *(code **)(**(long **)(this + 0x7e8) + 0x198);
  rglString::rglString((rglString *)&local_d8,"ui_skills");
                    /* try { // try from 00f846c1 to 00f846d1 has its CatchHandler @ 00f85f45 */
  uVar8 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8);
  (*pcVar4)(*(undefined8 *)(this + 0x7e8),uVar8);
  pCVar26 = this + 0x828;
  lVar24 = 0;
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x7e8));
  do {
    while( true ) {
      prVar15 = ::operator_new(800);
                    /* try { // try from 00f8472a to 00f8472e has its CatchHandler @ 00f85f47 */
      rglWidget_base::rglWidget_base(prVar15);
      *(undefined4 *)(prVar15 + 0x314) = 0;
      prVar15[0x222] = (rglWidget_base)0x0;
      *(undefined ***)prVar15 = &PTR__rglSimple_button_01417558;
      prVar15[0x318] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar15 + 0x31c) = 0;
      *(rglWidget_base **)(pCVar26 + -0x38) = prVar15;
      rglString::rglString((rglString *)&local_d8,"char_b_weapon_proficiencies_base");
                    /* try { // try from 00f8477b to 00f8477f has its CatchHandler @ 00f85f4c */
      FUN_00ebb570(*(long *)(pCVar26 + -0x38),&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      fVar28 = *(float *)(*(long *)(pCVar26 + -0x38) + 0x1b0);
      rglString::rglString((rglString *)&local_d8,"char_b_weapon_proficiencies_y_a");
                    /* try { // try from 00f847be to 00f8480a has its CatchHandler @ 00f85f5e */
      fVar29 = (float)rglIni_file::get_float_value_with_key
                                ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
      local_178 = *(float *)(*(rglWidget_base **)(pCVar26 + -0x38) + 0x1ac);
      local_174 = fVar28 - fVar29 * (float)(int)lVar24;
      rglWidget_base::set_position(*(rglWidget_base **)(pCVar26 + -0x38),(rglVec2 *)&local_178);
      rglString::~rglString((rglString *)&local_d8);
      (**(code **)(**(long **)(this + 0x150) + 0x1e8))
                (*(long **)(this + 0x150),*(long *)(pCVar26 + -0x38));
      rglString::rglString((rglString *)&local_178,"char_b_weapon_proficiency_increment_h");
                    /* try { // try from 00f8484b to 00f84867 has its CatchHandler @ 00f85f63 */
      local_364 = (float)rglIni_file::get_float_value_with_key
                                   ((rglIni_file *)game_variables_ini,(rglString *)&local_178);
      rglString::rglString((rglString *)&local_2b8,"char_b_weapon_proficiency_increment_y");
                    /* try { // try from 00f84875 to 00f84891 has its CatchHandler @ 00f85f68 */
      fVar28 = (float)rglIni_file::get_float_value_with_key
                                ((rglIni_file *)game_variables_ini,(rglString *)&local_2b8);
      rglString::rglString((rglString *)&local_218,"char_b_weapon_proficiency_increment_y_a");
                    /* try { // try from 00f8489f to 00f848c8 has its CatchHandler @ 00f86106 */
      fVar29 = (float)rglIni_file::get_float_value_with_key
                                ((rglIni_file *)game_variables_ini,(rglString *)&local_218);
      local_368 = fVar28 - fVar29 * (float)(int)lVar24;
      rglString::rglString((rglString *)&local_358,"char_b_weapon_proficiency_increment_x");
                    /* try { // try from 00f848d3 to 00f848ef has its CatchHandler @ 00f8610e */
      local_36c = (float)rglIni_file::get_float_value_with_key
                                   ((rglIni_file *)game_variables_ini,(rglString *)&local_358);
      rglString::rglString((rglString *)&local_d8,"+");
                    /* try { // try from 00f8490e to 00f84912 has its CatchHandler @ 00f8611b */
      lVar16 = widget_create_increment_button
                         (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_d8,&local_36c,
                          &local_368,&local_364);
      *(long *)pCVar26 = lVar16;
      rglString::~rglString((rglString *)&local_d8);
      rglString::~rglString((rglString *)&local_358);
      rglString::~rglString((rglString *)&local_218);
      rglString::~rglString((rglString *)&local_2b8);
      rglString::~rglString((rglString *)&local_178);
      pcVar4 = *(code **)(**(long **)pCVar26 + 0x100);
      rglString::rglString((rglString *)&local_d8,"char_b_weapon_proficiency_increment_t_s");
                    /* try { // try from 00f84980 to 00f8499c has its CatchHandler @ 00f86116 */
      fVar28 = (float)rglIni_file::get_float_value_with_key
                                ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
      rglString::rglString((rglString *)&local_178,"char_b_weapon_proficiency_increment_t_s");
                    /* try { // try from 00f849aa to 00f849d3 has its CatchHandler @ 00f86123 */
      local_218 = rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_178);
      local_214 = fVar28;
      (*pcVar4)(*(long *)pCVar26,&local_218);
      rglString::~rglString((rglString *)&local_178);
      rglString::~rglString((rglString *)&local_d8);
      pcVar4 = *(code **)(**(long **)pCVar26 + 0x198);
      rglString::rglString((rglString *)&local_d8,"+");
                    /* try { // try from 00f84a18 to 00f84a19 has its CatchHandler @ 00f86128 */
      (*pcVar4)(*(long *)pCVar26,&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      if ((&option_dislay_wp)[lVar24] == 0) break;
LAB_00f84708:
      lVar24 = lVar24 + 1;
      pCVar26 = pCVar26 + 8;
      if (lVar24 == 7) goto LAB_00f84a98;
    }
    plVar25 = *(long **)(pCVar26 + -0x38);
    if (*(code **)(*plVar25 + 0x1b8) == rglButton_base::hide) {
      *(uint *)((long)plVar25 + 0x1c4) = *(uint *)((long)plVar25 + 0x1c4) | 1;
      *(undefined1 *)((long)plVar25 + 0x222) = 0;
    }
    else {
      (**(code **)(*plVar25 + 0x1b8))();
    }
    plVar25 = *(long **)pCVar26;
    if (*(code **)(*plVar25 + 0x1b8) != rglButton_base::hide) {
      (**(code **)(*plVar25 + 0x1b8))();
      goto LAB_00f84708;
    }
    lVar24 = lVar24 + 1;
    *(uint *)((long)plVar25 + 0x1c4) = *(uint *)((long)plVar25 + 0x1c4) | 1;
    pCVar26 = pCVar26 + 8;
    *(undefined1 *)((long)plVar25 + 0x222) = 0;
  } while (lVar24 != 7);
LAB_00f84a98:
  rglString::rglString((rglString *)&local_178,"_attribs");
                    /* try { // try from 00f84ac8 to 00f84acc has its CatchHandler @ 00f85fde */
  rglString::operator+
            (&local_d8,(rglString *)(*(long *)(this + 0x150) + 0x318),(rglString *)&local_178);
                    /* try { // try from 00f84ad2 to 00f84ad6 has its CatchHandler @ 00f85fe0 */
  prVar11 = ::operator_new(0x3d0);
                    /* try { // try from 00f84ae5 to 00f84ae9 has its CatchHandler @ 00f85fe5 */
  rglContainer_widget::rglContainer_widget(prVar11,(rglString *)&local_d8);
  *(undefined ***)prVar11 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x860) = prVar11;
  rglString::~rglString((rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_178);
  rglString::rglString((rglString *)&local_d8,"char_bo_attribs");
                    /* try { // try from 00f84b34 to 00f84b38 has its CatchHandler @ 00f85fea */
  FUN_00ebb570(*(undefined8 *)(this + 0x860),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_178,"general");
                    /* try { // try from 00f84b76 to 00f84b7a has its CatchHandler @ 00f860f7 */
  rglString::operator+
            (&local_d8,(rglString *)(*(long *)(this + 0x150) + 0x318),(rglString *)&local_178);
                    /* try { // try from 00f84b80 to 00f84b84 has its CatchHandler @ 00f860fc */
  prVar11 = ::operator_new(0x3d0);
                    /* try { // try from 00f84b93 to 00f84b97 has its CatchHandler @ 00f86101 */
  rglContainer_widget::rglContainer_widget(prVar11,(rglString *)&local_d8);
  *(undefined ***)prVar11 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x868) = prVar11;
  rglString::~rglString((rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_178);
  rglString::rglString((rglString *)&local_d8,"char_bo_general_info");
                    /* try { // try from 00f84be2 to 00f84be6 has its CatchHandler @ 00f86088 */
  FUN_00ebb570(*(undefined8 *)(this + 0x868),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  prVar15 = ::operator_new(0x338);
                    /* try { // try from 00f84c04 to 00f84c08 has its CatchHandler @ 00f8608d */
  rglWidget_base::rglWidget_base(prVar15);
  uVar8 = rgl_cur_msec;
  *(undefined4 *)(prVar15 + 0x314) = 0;
  prVar15[0x222] = (rglWidget_base)0x0;
  *(undefined ***)prVar15 = &PTR__rglText_box_01417b58;
  *(undefined4 *)(prVar15 + 0x318) = 0;
  *(undefined8 *)(prVar15 + 800) = uVar8;
  prVar15[0x330] = (rglWidget_base)0x0;
  prVar15[0x328] = (rglWidget_base)0x0;
  prVar15[0x329] = (rglWidget_base)0x0;
  prVar15[0x32a] = (rglWidget_base)0x0;
  *(undefined4 *)(prVar15 + 0x32c) = 0x1c;
  *(rglWidget_base **)(this + 0x888) = prVar15;
  rglString::rglString((rglString *)&local_d8,"char_tb_character_name");
                    /* try { // try from 00f84c87 to 00f84c8b has its CatchHandler @ 00f86092 */
  FUN_00ebb570(*(undefined8 *)(this + 0x888),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"party_button");
                    /* try { // try from 00f84cb8 to 00f84cc4 has its CatchHandler @ 00f86097 */
  prVar9 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  prVar9 = (rglMesh *)rglMesh::create_copy(prVar9);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"party_button_down");
                    /* try { // try from 00f84cf4 to 00f84d00 has its CatchHandler @ 00f860d3 */
  prVar17 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  prVar17 = (rglMesh *)rglMesh::create_copy(prVar17);
  rglString::~rglString((rglString *)&local_d8);
  rglMesh::scale_vertices(prVar9,0.6666667);
  rglMesh::scale_vertices(prVar17,0.6666667);
  (**(code **)(**(long **)(this + 0x888) + 0x130))(*(long **)(this + 0x888),4,prVar9);
  (**(code **)(**(long **)(this + 0x888) + 0x130))(*(long **)(this + 0x888),3,prVar17);
  plVar25 = *(long **)(this + 0x888);
  pcVar4 = *(code **)(*plVar25 + 0x198);
  pcVar23 = (char *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8));
  pcVar13 = pcVar23 + 8;
  if (*pcVar23 == '\0') {
    pcVar13 = (char *)Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar23 + 0x1d0));
    if (pcVar13 == (char *)0x0) {
      pcVar13 = pcVar23 + 8;
      plVar25 = *(long **)(this + 0x888);
    }
    else {
      plVar25 = *(long **)(this + 0x888);
    }
  }
  (*pcVar4)(plVar25,pcVar13);
  if ((*(int *)(this + 0x18) == 0) &&
     (cVar6 = rglString::operator==((rglString *)(*(long *)(cur_game + 0x141a8) + 8),""),
     cVar6 != '\0')) {
    plVar25 = *(long **)(this + 0x888);
    *(undefined1 *)((long)plVar25 + 0x32a) = 1;
    pcVar4 = *(code **)(*plVar25 + 0x180);
    rglString::rglString((rglString *)&local_d8,"char_tb_character_name_t_c");
                    /* try { // try from 00f85c5d to 00f85c61 has its CatchHandler @ 00f86053 */
    local_364 = (float)rglIni_file::get_hex_value_with_key
                                 ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
    if (pcVar4 == rglWidget_base::set_text_color) {
      *(float *)(*(long *)(this + 0x888) + 0x2e0) = local_364;
    }
    else {
                    /* try { // try from 00f85ec3 to 00f85ec4 has its CatchHandler @ 00f86053 */
      (*pcVar4)(*(long *)(this + 0x888),&local_364);
    }
    rglString::~rglString((rglString *)&local_d8);
    pcVar4 = *(code **)(**(long **)(this + 0x888) + 0x198);
    rglString::rglString((rglString *)&local_d8,"ui_enter_name_here");
                    /* try { // try from 00f85cbd to 00f85ccd has its CatchHandler @ 00f8604e */
    uVar8 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8)
    ;
    (*pcVar4)(*(undefined8 *)(this + 0x888),uVar8);
    rglString::~rglString((rglString *)&local_d8);
    lVar24 = *(long *)(this + 0x888);
  }
  else {
    lVar24 = *(long *)(this + 0x888);
    *(undefined1 *)(lVar24 + 0x32a) = 0;
  }
  pCVar26 = this + 0x7b8;
  iVar7 = 0;
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))(*(long **)(this + 0x150),lVar24);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x860));
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x868));
  do {
    prVar15 = ::operator_new(800);
                    /* try { // try from 00f84e0c to 00f84e10 has its CatchHandler @ 00f8609c */
    rglWidget_base::rglWidget_base(prVar15);
    *(undefined4 *)(prVar15 + 0x314) = 0;
    prVar15[0x222] = (rglWidget_base)0x0;
    *(undefined ***)prVar15 = &PTR__rglSimple_button_01417558;
    prVar15[0x318] = (rglWidget_base)0x0;
    *(undefined4 *)(prVar15 + 0x31c) = 0;
    *(rglWidget_base **)(pCVar26 + -0x20) = prVar15;
    rglString::rglString((rglString *)&local_d8,"char_b_attribs_base");
                    /* try { // try from 00f84e5d to 00f84e61 has its CatchHandler @ 00f860d8 */
    FUN_00ebb570(*(undefined8 *)(pCVar26 + -0x20),&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    fVar28 = *(float *)(*(long *)(pCVar26 + -0x20) + 0x1b0);
    rglString::rglString((rglString *)&local_d8,"char_b_attribs_y_a");
                    /* try { // try from 00f84ea0 to 00f84ea4 has its CatchHandler @ 00f860dd */
    fVar29 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
    fVar28 = fVar28 - fVar29 * (float)iVar7;
    rglString::~rglString((rglString *)&local_d8);
    local_d8 = *(undefined4 *)(*(rglWidget_base **)(pCVar26 + -0x20) + 0x1ac);
    local_d4 = fVar28;
    rglWidget_base::set_position(*(rglWidget_base **)(pCVar26 + -0x20),(rglVec2 *)&local_d8);
    (**(code **)(**(long **)(this + 0x860) + 0x1e8))
              (*(long **)(this + 0x860),*(undefined8 *)(pCVar26 + -0x20));
    rglString::rglString((rglString *)&local_178,"char_b_attrib_increment_h");
                    /* try { // try from 00f84f33 to 00f84f4f has its CatchHandler @ 00f860e2 */
    local_364 = (float)rglIni_file::get_float_value_with_key
                                 ((rglIni_file *)game_variables_ini,(rglString *)&local_178);
    rglString::rglString((rglString *)&local_218,"char_b_attrib_increment_y_a");
                    /* try { // try from 00f84f5d to 00f84f83 has its CatchHandler @ 00f860e7 */
    local_368 = (float)rglIni_file::get_float_value_with_key
                                 ((rglIni_file *)game_variables_ini,(rglString *)&local_218);
    local_368 = fVar28 - local_368;
    rglString::rglString((rglString *)&local_2b8,"char_b_attrib_increment_x");
                    /* try { // try from 00f84f91 to 00f84fad has its CatchHandler @ 00f860ef */
    local_36c = (float)rglIni_file::get_float_value_with_key
                                 ((rglIni_file *)game_variables_ini,(rglString *)&local_2b8);
    rglString::rglString((rglString *)&local_d8,"+");
                    /* try { // try from 00f84fcc to 00f84fd0 has its CatchHandler @ 00f86076 */
    uVar8 = widget_create_increment_button
                      (*(rglContainer_widget **)(this + 0x860),(rglString *)&local_d8,&local_36c,
                       &local_368,&local_364);
    *(undefined8 *)pCVar26 = uVar8;
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_2b8);
    rglString::~rglString((rglString *)&local_218);
    rglString::~rglString((rglString *)&local_178);
    pcVar4 = *(code **)(**(long **)pCVar26 + 0x100);
    rglString::rglString((rglString *)&local_d8,"char_b_attrib_increment_t_s");
                    /* try { // try from 00f85034 to 00f85050 has its CatchHandler @ 00f8607e */
    fVar28 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
    rglString::rglString((rglString *)&local_178,"char_b_attrib_increment_t_s");
                    /* try { // try from 00f8505e to 00f85087 has its CatchHandler @ 00f86083 */
    local_218 = rglIni_file::get_float_value_with_key
                          ((rglIni_file *)game_variables_ini,(rglString *)&local_178);
    local_214 = fVar28;
    (*pcVar4)(*(undefined8 *)pCVar26,&local_218);
    rglString::~rglString((rglString *)&local_178);
    rglString::~rglString((rglString *)&local_d8);
    pcVar4 = *(code **)(**(long **)pCVar26 + 0x198);
    rglString::rglString((rglString *)&local_d8,"+");
                    /* try { // try from 00f850cc to 00f850cd has its CatchHandler @ 00f861aa */
    (*pcVar4)(*(undefined8 *)pCVar26,&local_d8);
    iVar7 = iVar7 + 1;
    pCVar26 = pCVar26 + 8;
    rglString::~rglString((rglString *)&local_d8);
  } while (iVar7 != 4);
  rglString::rglString((rglString *)&local_d8,"char_b_stats_h");
                    /* try { // try from 00f8510c to 00f85128 has its CatchHandler @ 00f860a1 */
  fVar28 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::rglString((rglString *)&local_178,"ui_statistics");
                    /* try { // try from 00f85136 to 00f85156 has its CatchHandler @ 00f860a6 */
  prVar10 = (rglString *)
            Language_Manager::get_text
                      ((Language_Manager *)&language_manager,(rglString *)&local_178);
  uVar8 = create_medium_button(*(rglContainer_widget **)(this + 0x150),prVar10,0.0,0.0,fVar28);
  *(undefined8 *)(this + 0x780) = uVar8;
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"char_b_stats");
                    /* try { // try from 00f85199 to 00f8519d has its CatchHandler @ 00f860ab */
  FUN_00ebb570(*(undefined8 *)(this + 0x780),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  iVar7 = rgl_config._196_4_;
  this[0x918] = (Character_window)0x1;
  if (iVar7 == 0) {
    if (*(int *)(this + 0x18) != *(int *)(cur_game + 0x74c)) {
      this[0x918] = (Character_window)0x0;
    }
    if (*(int *)(this + 0x5fc) == -1) {
      *(undefined8 *)(this + 0x790) = 0;
      *(undefined8 *)(this + 0x788) = 0;
      goto LAB_00f855aa;
    }
LAB_00f8554e:
    plVar25 = *(long **)(this + 0x780);
    this[0x918] = (Character_window)0x0;
    if (*(code **)(*plVar25 + 0x1b8) == rglButton_base::hide) {
      *(uint *)((long)plVar25 + 0x1c4) = *(uint *)((long)plVar25 + 0x1c4) | 1;
      *(undefined1 *)((long)plVar25 + 0x222) = 0;
    }
    else {
      (**(code **)(*plVar25 + 0x1b8))();
      iVar7 = rgl_config._196_4_;
    }
    *(undefined8 *)(this + 0x790) = 0;
    *(undefined8 *)(this + 0x788) = 0;
    if (iVar7 == 0) goto LAB_00f855aa;
    iVar7 = *(int *)(this + 0x5fc);
  }
  else {
    if (*(int *)(this + 0x5fc) != -1) goto LAB_00f8554e;
    iVar7 = *(int *)(this + 0x5fc);
    *(undefined8 *)(this + 0x790) = 0;
    *(undefined8 *)(this + 0x788) = 0;
  }
  if (iVar7 == -1) {
    rglString::rglString((rglString *)&local_d8,"char_b_next_h");
                    /* try { // try from 00f85a01 to 00f85a1d has its CatchHandler @ 00f86071 */
    fVar28 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
    rglString::rglString((rglString *)&local_178,"ui_next");
                    /* try { // try from 00f85a2b to 00f85a4b has its CatchHandler @ 00f8606c */
    prVar10 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_178);
    uVar8 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar10,0.0,0.0,fVar28);
    *(undefined8 *)(this + 0x788) = uVar8;
    rglString::~rglString((rglString *)&local_178);
    rglString::~rglString((rglString *)&local_d8);
    rglString::rglString((rglString *)&local_d8,"char_b_next");
                    /* try { // try from 00f85a8e to 00f85a92 has its CatchHandler @ 00f86067 */
    FUN_00ebb570(*(undefined8 *)(this + 0x788),&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    rglString::rglString((rglString *)&local_d8,"char_b_prev_h");
                    /* try { // try from 00f85abf to 00f85adb has its CatchHandler @ 00f86062 */
    fVar28 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
    rglString::rglString((rglString *)&local_178,"ui_prev");
                    /* try { // try from 00f85ae9 to 00f85b09 has its CatchHandler @ 00f8605d */
    prVar10 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_178);
    uVar8 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar10,0.0,0.0,fVar28);
    *(undefined8 *)(this + 0x790) = uVar8;
    rglString::~rglString((rglString *)&local_178);
    rglString::~rglString((rglString *)&local_d8);
    rglString::rglString((rglString *)&local_d8,"char_b_prev");
                    /* try { // try from 00f85b4c to 00f85b50 has its CatchHandler @ 00f86058 */
    FUN_00ebb570(*(undefined8 *)(this + 0x790),&local_d8);
    rglString::~rglString((rglString *)&local_d8);
  }
LAB_00f855aa:
  rglString::rglString((rglString *)&local_178,"skill_desc");
                    /* try { // try from 00f855da to 00f855de has its CatchHandler @ 00f86049 */
  rglString::operator+
            (&local_d8,(rglString *)(*(long *)(this + 0x150) + 0x318),(rglString *)&local_178);
                    /* try { // try from 00f855e4 to 00f855e8 has its CatchHandler @ 00f8603f */
  prVar11 = ::operator_new(0x3d0);
                    /* try { // try from 00f855f7 to 00f855fb has its CatchHandler @ 00f86029 */
  rglContainer_widget::rglContainer_widget(prVar11,(rglString *)&local_d8);
  *(undefined ***)prVar11 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x870) = prVar11;
  rglString::~rglString((rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_178);
  rglString::rglString((rglString *)&local_d8,"char_bo_skill_desc");
                    /* try { // try from 00f85646 to 00f8564a has its CatchHandler @ 00f86024 */
  FUN_00ebb570(*(undefined8 *)(this + 0x870),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x870));
  prVar15 = ::operator_new(0x318);
                    /* try { // try from 00f8567f to 00f85683 has its CatchHandler @ 00f8601f */
  rglWidget_base::rglWidget_base(prVar15);
  *(rglWidget_base **)(this + 0x770) = prVar15;
  rglString::rglString((rglString *)&local_d8,"char_t_explanation");
                    /* try { // try from 00f856ac to 00f856b0 has its CatchHandler @ 00f8601a */
  FUN_00ebb570(*(undefined8 *)(this + 0x770),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x870) + 0x1e8))
            (*(long **)(this + 0x870),*(undefined8 *)(this + 0x770));
  (**(code **)(**(long **)(this + 0x770) + 0x1b8))();
  setup_face_scene(this);
  local_364 = 0.0;
  local_368 = -1.0;
  local_36c = -1.0;
  rglString::rglString((rglString *)&local_d8,"");
                    /* try { // try from 00f85724 to 00f85728 has its CatchHandler @ 00f86015 */
  rglString::rglString((rglString *)&local_178,"text_attribute_points");
                    /* try { // try from 00f8574f to 00f85753 has its CatchHandler @ 00f86010 */
  uVar8 = widget_create_text(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_178,
                             (rglString *)&local_d8,&local_36c,&local_368,&local_364);
  *(undefined8 *)(this + 0x898) = uVar8;
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  local_364 = 0.0;
  local_368 = -1.0;
  local_36c = -1.0;
  rglString::rglString((rglString *)&local_d8,"");
                    /* try { // try from 00f857ac to 00f857b0 has its CatchHandler @ 00f8600b */
  rglString::rglString((rglString *)&local_178,"text_skill_points");
                    /* try { // try from 00f857d7 to 00f857db has its CatchHandler @ 00f86006 */
  uVar8 = widget_create_text(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_178,
                             (rglString *)&local_d8,&local_36c,&local_368,&local_364);
  *(undefined8 *)(this + 0x8a0) = uVar8;
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  local_364 = 0.0;
  local_368 = -1.0;
  local_36c = -1.0;
  rglString::rglString((rglString *)&local_d8,"");
                    /* try { // try from 00f85834 to 00f85838 has its CatchHandler @ 00f85ecf */
  rglString::rglString((rglString *)&local_178,"text_weapon_prop_points");
                    /* try { // try from 00f8585f to 00f85863 has its CatchHandler @ 00f85eca */
  uVar8 = widget_create_text(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_178,
                             (rglString *)&local_d8,&local_36c,&local_368,&local_364);
  *(undefined8 *)(this + 0x8a8) = uVar8;
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  update_skill_desc(this);
  update_attribs(this);
  update_wps(this);
  lVar24 = cur_game;
  lVar21 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
  uVar1 = *(undefined4 *)(lVar21 + 0x2d8);
  *(undefined4 *)(this + 0x8f4) = *(undefined4 *)(lVar21 + 0x2dc);
  *(undefined4 *)(this + 0x8f8) = *(undefined4 *)(lVar21 + 0x2e0);
  uVar3 = *(undefined4 *)(lVar21 + 0x2e4);
  *(undefined4 *)(this + 0x8f0) = uVar1;
  *(undefined4 *)(this + 0x8fc) = uVar3;
  *(undefined4 *)(this + 0x8c4) = *(undefined4 *)(lVar21 + 0x290);
  *(undefined4 *)(this + 0x8c8) = *(undefined4 *)(lVar21 + 0x294);
  *(undefined4 *)(this + 0x8cc) = *(undefined4 *)(lVar21 + 0x298);
  *(undefined4 *)(this + 0x8d0) = *(undefined4 *)(lVar21 + 0x29c);
  lVar16 = 0;
  do {
    *(undefined4 *)(this + lVar16 + 0x900) = *(undefined4 *)(lVar21 + 0x2a0 + lVar16);
    lVar16 = lVar16 + 4;
  } while (lVar16 != 0x18);
  lVar16 = 0;
  do {
    *(undefined4 *)(this + lVar16 + 0x8d4) = *(undefined4 *)(lVar21 + 0x2b8 + lVar16);
    lVar16 = lVar16 + 4;
  } while (lVar16 != 0x1c);
  this[0x8c0] = (Character_window)0x0;
  if (*(int *)(this + 0x5fc) == 0) {
    if (*(int *)(lVar24 + 0x77c) == 0) {
      *(undefined4 *)(this + 0x5fc) = 1;
    }
    else {
      rglString::rglString((rglString *)&local_d8,"ui_saving_policy_nonrealistic");
                    /* try { // try from 00f85d6b to 00f85d8c has its CatchHandler @ 00f85f0e */
      prVar10 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_d8);
      pcVar13 = (char *)rglString::char_p(prVar10);
      rglString::rglString((rglString *)&local_178,"ui_saving_policy_realistic");
                    /* try { // try from 00f85d9a to 00f85dbb has its CatchHandler @ 00f85f0c */
      prVar10 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_178);
      pcVar23 = (char *)rglString::char_p(prVar10);
      rglString::rglString((rglString *)&local_218,"ui_question_saving_policy");
                    /* try { // try from 00f85dc9 to 00f85e5b has its CatchHandler @ 00f85f07 */
      prVar10 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_218);
      lVar24 = DAT_040f3f88;
      rglString::clear((rglString *)(DAT_040f3f88 + 0x1a8));
      rglString::operator=((rglString *)(lVar24 + 0x20),prVar10);
      *(undefined4 *)(lVar24 + 0x19c) = 2;
      rglString::operator=((rglString *)(lVar24 + 0x240),pcVar23);
      rglString::operator=((rglString *)(lVar24 + 0x2d8),pcVar13);
      rglString::operator=((rglString *)(lVar24 + 0x370),"");
      rglString::operator=((rglString *)(lVar24 + 0x408),"");
      rglString::operator=((rglString *)(lVar24 + 0x4a0),"");
      rglString::operator=((rglString *)(lVar24 + 0x538),"");
      *(undefined4 *)(lVar24 + 0x198) = 0xffffffff;
      rglString::~rglString((rglString *)&local_218);
      rglString::~rglString((rglString *)&local_178);
      rglString::~rglString((rglString *)&local_d8);
      Game_screen::push_active_window((Game_screen *)&game_screen,1);
    }
  }
  else if (*(int *)(this + 0x5fc) == 1) {
    rglString::rglString((rglString *)&local_d8,"ui_tutorial_character_generation");
                    /* try { // try from 00f85b8b to 00f85ba4 has its CatchHandler @ 00f85f05 */
    prVar10 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_d8);
    rglString::rglString((rglString *)&local_178,"ui_tutorial");
                    /* try { // try from 00f85bb2 to 00f85bc8 has its CatchHandler @ 00f85f03 */
    prVar18 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_178);
    Yes_no_window::setup_message(game_screen,prVar18,prVar10);
    rglString::~rglString((rglString *)&local_178);
    rglString::~rglString((rglString *)&local_d8);
    Game_screen::push_active_window((Game_screen *)&game_screen,0);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

