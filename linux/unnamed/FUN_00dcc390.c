// FUN_00dcc390  Linux 0xdcc390

void FUN_00dcc390(long *param_1,rglString *param_2)

{
  code *pcVar1;
  long *plVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  char *pcVar8;
  int iVar9;
  undefined1 *this;
  undefined1 *puVar10;
  long in_FS_OFFSET;
  float fVar11;
  undefined4 uVar12;
  double dVar13;
  uint local_108c;
  float local_1088;
  float fStack_1084;
  rglString local_1078 [160];
  rglString local_fd8 [160];
  rglString local_f38 [160];
  rglString local_e98 [160];
  rglString local_df8 [160];
  rglString local_d58 [160];
  rglString local_cb8 [160];
  rglString local_c18 [160];
  rglString local_b78 [160];
  rglString local_ad8 [160];
  rglString local_a38 [160];
  rglString local_998 [160];
  rglString local_8f8 [160];
  rglString local_858 [160];
  rglString local_7b8 [160];
  rglString local_718 [160];
  rglString local_678 [160];
  rglString local_5d8 [160];
  rglString local_538 [160];
  rglString local_498 [160];
  rglString local_3f8 [160];
  rglString local_358 [160];
  rglString local_2b8 [160];
  rglString local_218 [160];
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_d8,"_text_color");
                    /* try { // try from 00dcc3dc to 00dcc3e0 has its CatchHandler @ 00dcd34d */
  rglString::operator+(local_1078,param_2,local_d8);
  iVar9 = 0;
  this = game_variables_ini;
  puVar10 = game_variables_ini;
  rglString::~rglString(local_d8);
  if (0 < (int)game_variables_ini._1245184_4_) {
    do {
                    /* try { // try from 00dcc410 to 00dcc45e has its CatchHandler @ 00dcd2b6 */
      cVar5 = rglString::same_as((rglString *)puVar10,local_1078);
      if (cVar5 != '\0') {
        pcVar1 = *(code **)(*param_1 + 0x180);
        if (iVar9 < (int)game_variables_ini._1245184_4_) {
          pcVar8 = (char *)rglString::char_p((rglString *)
                                             (game_variables_ini + (long)iVar9 * 0x130 + 0x98));
          sscanf(pcVar8,"%x",&local_108c);
        }
        else {
          local_108c = 0;
        }
        (*pcVar1)(param_1,&local_108c);
        bVar3 = true;
        goto LAB_00dcc44d;
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 0x130;
    } while (iVar9 < (int)game_variables_ini._1245184_4_);
  }
  bVar3 = false;
LAB_00dcc44d:
  rglString::rglString(local_fd8,"_highlight_text_color");
                    /* try { // try from 00dcc472 to 00dcc476 has its CatchHandler @ 00dcd244 */
  rglString::operator+(local_f38,param_2,local_fd8);
                    /* try { // try from 00dcc484 to 00dcc488 has its CatchHandler @ 00dcd225 */
  rglString::operator=(local_1078,local_f38);
  puVar10 = game_variables_ini;
  rglString::~rglString(local_f38);
  rglString::~rglString(local_fd8);
  for (iVar9 = 0; iVar9 < (int)game_variables_ini._1245184_4_; iVar9 = iVar9 + 1) {
                    /* try { // try from 00dcc4c0 to 00dcc51e has its CatchHandler @ 00dcd2b6 */
    cVar5 = rglString::same_as((rglString *)puVar10,local_1078);
    if (cVar5 != '\0') {
      pcVar1 = *(code **)(*param_1 + 0x188);
      if (iVar9 < (int)game_variables_ini._1245184_4_) {
        pcVar8 = (char *)rglString::char_p((rglString *)
                                           (game_variables_ini + (long)iVar9 * 0x130 + 0x98));
        sscanf(pcVar8,"%x",&local_108c);
      }
      else {
        local_108c = 0;
      }
      (*pcVar1)(param_1,&local_108c);
      bVar3 = true;
      break;
    }
    puVar10 = puVar10 + 0x130;
  }
  local_1088 = 0.0;
  fStack_1084 = 0.0;
  rglString::rglString(local_e98,"_position_x");
                    /* try { // try from 00dcc532 to 00dcc536 has its CatchHandler @ 00dcd1f1 */
  rglString::operator+(local_df8,param_2,local_e98);
                    /* try { // try from 00dcc544 to 00dcc548 has its CatchHandler @ 00dcd3b9 */
  rglString::operator=(local_1078,local_df8);
  iVar9 = 0;
  puVar10 = game_variables_ini;
  rglString::~rglString(local_df8);
  rglString::~rglString(local_e98);
  if (0 < (int)game_variables_ini._1245184_4_) {
    do {
                    /* try { // try from 00dcc588 to 00dcc5c1 has its CatchHandler @ 00dcd2b6 */
      cVar5 = rglString::same_as((rglString *)puVar10,local_1078);
      if (cVar5 != '\0') {
        fVar11 = 0.0;
        if (iVar9 < (int)game_variables_ini._1245184_4_) {
          pcVar8 = (char *)rglString::char_p((rglString *)
                                             (game_variables_ini + (long)iVar9 * 0x130 + 0x98));
          dVar13 = strtod(pcVar8,(char **)0x0);
          fVar11 = (float)dVar13;
        }
        bVar4 = true;
        local_1088 = fVar11;
        goto LAB_00dcc5b0;
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 0x130;
    } while (iVar9 < (int)game_variables_ini._1245184_4_);
  }
  bVar4 = false;
LAB_00dcc5b0:
  rglString::rglString(local_d58,"_position_y");
                    /* try { // try from 00dcc5d5 to 00dcc5d9 has its CatchHandler @ 00dcd3ce */
  rglString::operator+(local_cb8,param_2,local_d58);
                    /* try { // try from 00dcc5e7 to 00dcc5eb has its CatchHandler @ 00dcd37a */
  rglString::operator=(local_1078,local_cb8);
  iVar9 = 0;
  puVar10 = game_variables_ini;
  rglString::~rglString(local_cb8);
  rglString::~rglString(local_d58);
  if (0 < (int)game_variables_ini._1245184_4_) {
    do {
                    /* try { // try from 00dcc628 to 00dcc6a6 has its CatchHandler @ 00dcd2b6 */
      cVar5 = rglString::same_as((rglString *)puVar10,local_1078);
      if (cVar5 != '\0') {
        fVar11 = 0.0;
        if (iVar9 < (int)game_variables_ini._1245184_4_) {
          pcVar8 = (char *)rglString::char_p((rglString *)
                                             (game_variables_ini + (long)iVar9 * 0x130 + 0x98));
          dVar13 = strtod(pcVar8,(char **)0x0);
          fVar11 = (float)dVar13;
        }
        fStack_1084 = fVar11;
        goto LAB_00dcc64b;
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 0x130;
    } while (iVar9 < (int)game_variables_ini._1245184_4_);
  }
  if (bVar4) {
LAB_00dcc64b:
    plVar2 = (long *)param_1[0x5d];
    *(ulong *)((long)param_1 + 0x1ac) = CONCAT44(fStack_1084,local_1088);
    if (plVar2 == (long *)0x0) {
      *(ulong *)((long)param_1 + 0x1a4) = CONCAT44(fStack_1084,local_1088);
    }
    else {
      (**(code **)(*plVar2 + 0xe0))(plVar2,param_1);
    }
    (**(code **)(*param_1 + 0xe8))(param_1);
    bVar3 = true;
  }
  local_1088 = 0.0;
  fStack_1084 = 0.0;
  rglString::rglString(local_c18,"_size_x");
                    /* try { // try from 00dcc6ba to 00dcc6be has its CatchHandler @ 00dcd333 */
  rglString::operator+(local_b78,param_2,local_c18);
                    /* try { // try from 00dcc6cc to 00dcc6d0 has its CatchHandler @ 00dcd3d3 */
  rglString::operator=(local_1078,local_b78);
  iVar9 = 0;
  puVar10 = game_variables_ini;
  rglString::~rglString(local_b78);
  rglString::~rglString(local_c18);
  if (0 < (int)game_variables_ini._1245184_4_) {
    do {
                    /* try { // try from 00dcc708 to 00dcc741 has its CatchHandler @ 00dcd2b6 */
      cVar5 = rglString::same_as((rglString *)puVar10,local_1078);
      if (cVar5 != '\0') {
        fVar11 = 0.0;
        if (iVar9 < (int)game_variables_ini._1245184_4_) {
          pcVar8 = (char *)rglString::char_p((rglString *)
                                             (game_variables_ini + (long)iVar9 * 0x130 + 0x98));
          dVar13 = strtod(pcVar8,(char **)0x0);
          fVar11 = (float)dVar13;
        }
        bVar4 = true;
        local_1088 = fVar11;
        goto LAB_00dcc730;
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 0x130;
    } while (iVar9 < (int)game_variables_ini._1245184_4_);
  }
  bVar4 = false;
LAB_00dcc730:
  rglString::rglString(local_ad8,"_size_y");
                    /* try { // try from 00dcc755 to 00dcc759 has its CatchHandler @ 00dcd3b1 */
  rglString::operator+(local_a38,param_2,local_ad8);
                    /* try { // try from 00dcc767 to 00dcc76b has its CatchHandler @ 00dcd2e5 */
  rglString::operator=(local_1078,local_a38);
  iVar9 = 0;
  puVar10 = game_variables_ini;
  rglString::~rglString(local_a38);
  rglString::~rglString(local_ad8);
  if (0 < (int)game_variables_ini._1245184_4_) {
    do {
                    /* try { // try from 00dcc7a8 to 00dcc803 has its CatchHandler @ 00dcd2b6 */
      cVar5 = rglString::same_as((rglString *)puVar10,local_1078);
      if (cVar5 != '\0') {
        fVar11 = 0.0;
        if (iVar9 < (int)game_variables_ini._1245184_4_) {
          pcVar8 = (char *)rglString::char_p((rglString *)
                                             (game_variables_ini + (long)iVar9 * 0x130 + 0x98));
          dVar13 = strtod(pcVar8,(char **)0x0);
          fVar11 = (float)dVar13;
        }
        fStack_1084 = fVar11;
        goto LAB_00dcc7cb;
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 0x130;
    } while (iVar9 < (int)game_variables_ini._1245184_4_);
  }
  if (bVar4) {
LAB_00dcc7cb:
    (**(code **)(*param_1 + 0xf0))(param_1,&local_1088);
    bVar3 = true;
  }
  local_1088 = 0.0;
  fStack_1084 = 0.0;
  rglString::rglString(local_998,"_text_size_x");
                    /* try { // try from 00dcc817 to 00dcc81b has its CatchHandler @ 00dcd40a */
  rglString::operator+(local_8f8,param_2,local_998);
                    /* try { // try from 00dcc829 to 00dcc82d has its CatchHandler @ 00dcd3e8 */
  rglString::operator=(local_1078,local_8f8);
  iVar9 = 0;
  puVar10 = game_variables_ini;
  rglString::~rglString(local_8f8);
  rglString::~rglString(local_998);
  if (0 < (int)game_variables_ini._1245184_4_) {
    do {
                    /* try { // try from 00dcc868 to 00dcc8a1 has its CatchHandler @ 00dcd2b6 */
      cVar5 = rglString::same_as((rglString *)puVar10,local_1078);
      if (cVar5 != '\0') {
        fVar11 = 0.0;
        if (iVar9 < (int)game_variables_ini._1245184_4_) {
          pcVar8 = (char *)rglString::char_p((rglString *)
                                             (game_variables_ini + (long)iVar9 * 0x130 + 0x98));
          dVar13 = strtod(pcVar8,(char **)0x0);
          fVar11 = (float)dVar13;
        }
        bVar4 = true;
        local_1088 = fVar11;
        goto LAB_00dcc890;
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 0x130;
    } while (iVar9 < (int)game_variables_ini._1245184_4_);
  }
  bVar4 = false;
LAB_00dcc890:
  rglString::rglString(local_858,"_text_size_y");
                    /* try { // try from 00dcc8b5 to 00dcc8b9 has its CatchHandler @ 00dcd32e */
  rglString::operator+(local_7b8,param_2,local_858);
                    /* try { // try from 00dcc8c7 to 00dcc8cb has its CatchHandler @ 00dcd30c */
  rglString::operator=(local_1078,local_7b8);
  iVar9 = 0;
  puVar10 = game_variables_ini;
  rglString::~rglString(local_7b8);
  rglString::~rglString(local_858);
  if (0 < (int)game_variables_ini._1245184_4_) {
    do {
                    /* try { // try from 00dcc908 to 00dcc963 has its CatchHandler @ 00dcd2b6 */
      cVar5 = rglString::same_as((rglString *)puVar10,local_1078);
      if (cVar5 != '\0') {
        fVar11 = 0.0;
        if (iVar9 < (int)game_variables_ini._1245184_4_) {
          pcVar8 = (char *)rglString::char_p((rglString *)
                                             (game_variables_ini + (long)iVar9 * 0x130 + 0x98));
          dVar13 = strtod(pcVar8,(char **)0x0);
          fVar11 = (float)dVar13;
        }
        fStack_1084 = fVar11;
        goto LAB_00dcc92b;
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 0x130;
    } while (iVar9 < (int)game_variables_ini._1245184_4_);
  }
  if (bVar4) {
LAB_00dcc92b:
    (**(code **)(*param_1 + 0x100))(param_1,&local_1088);
    bVar3 = true;
  }
  local_1088 = 0.0;
  fStack_1084 = 0.0;
  rglString::rglString(local_718,"_text_position_x");
                    /* try { // try from 00dcc977 to 00dcc97b has its CatchHandler @ 00dcd307 */
  rglString::operator+(local_678,param_2,local_718);
                    /* try { // try from 00dcc989 to 00dcc98d has its CatchHandler @ 00dcd294 */
  rglString::operator=(local_1078,local_678);
  iVar9 = 0;
  puVar10 = game_variables_ini;
  rglString::~rglString(local_678);
  rglString::~rglString(local_718);
  if (0 < (int)game_variables_ini._1245184_4_) {
    do {
                    /* try { // try from 00dcc9c8 to 00dcca01 has its CatchHandler @ 00dcd2b6 */
      cVar5 = rglString::same_as((rglString *)puVar10,local_1078);
      if (cVar5 != '\0') {
        fVar11 = 0.0;
        if (iVar9 < (int)game_variables_ini._1245184_4_) {
          pcVar8 = (char *)rglString::char_p((rglString *)
                                             (game_variables_ini + (long)iVar9 * 0x130 + 0x98));
          dVar13 = strtod(pcVar8,(char **)0x0);
          fVar11 = (float)dVar13;
        }
        bVar4 = true;
        local_1088 = fVar11;
        goto LAB_00dcc9f0;
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 0x130;
    } while (iVar9 < (int)game_variables_ini._1245184_4_);
  }
  bVar4 = false;
LAB_00dcc9f0:
  rglString::rglString(local_5d8,"_text_position_y");
                    /* try { // try from 00dcca15 to 00dcca19 has its CatchHandler @ 00dcd249 */
  rglString::operator+(local_538,param_2,local_5d8);
                    /* try { // try from 00dcca27 to 00dcca2b has its CatchHandler @ 00dcd39c */
  rglString::operator=(local_1078,local_538);
  iVar9 = 0;
  puVar10 = game_variables_ini;
  rglString::~rglString(local_538);
  rglString::~rglString(local_5d8);
  if (0 < (int)game_variables_ini._1245184_4_) {
    do {
                    /* try { // try from 00dcca68 to 00dccba2 has its CatchHandler @ 00dcd2b6 */
      cVar5 = rglString::same_as((rglString *)puVar10,local_1078);
      if (cVar5 != '\0') {
        fVar11 = 0.0;
        if (iVar9 < (int)game_variables_ini._1245184_4_) {
          pcVar8 = (char *)rglString::char_p((rglString *)
                                             (game_variables_ini + (long)iVar9 * 0x130 + 0x98));
          dVar13 = strtod(pcVar8,(char **)0x0);
          fVar11 = (float)dVar13;
        }
        fStack_1084 = fVar11;
        goto LAB_00dcca8b;
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 0x130;
    } while (iVar9 < (int)game_variables_ini._1245184_4_);
  }
  if (bVar4) {
LAB_00dcca8b:
    if (*(code **)(*param_1 + 0x108) == rglWidget_base::set_text_position) {
      if ((*(uint *)((long)param_1 + 0x2dc) & 1) != 0) {
        *(uint *)((long)param_1 + 0x2dc) = *(uint *)((long)param_1 + 0x2dc) & 0xfffffffe;
      }
      bVar3 = true;
      param_1[0x59] = CONCAT44(fStack_1084,local_1088);
    }
    else {
      (**(code **)(*param_1 + 0x108))(param_1,&local_1088);
      bVar3 = true;
    }
  }
  rglString::rglString(local_498,"_text_flags");
                    /* try { // try from 00dccbb6 to 00dccbba has its CatchHandler @ 00dcd2e0 */
  rglString::operator+(local_3f8,param_2,local_498);
                    /* try { // try from 00dccbc8 to 00dccbcc has its CatchHandler @ 00dcd2be */
  rglString::operator=(local_1078,local_3f8);
  puVar10 = game_variables_ini;
  rglString::~rglString(local_3f8);
  rglString::~rglString(local_498);
  for (iVar9 = 0; iVar9 < (int)game_variables_ini._1245184_4_; iVar9 = iVar9 + 1) {
                    /* try { // try from 00dccc00 to 00dccc5f has its CatchHandler @ 00dcd2b6 */
    cVar5 = rglString::same_as((rglString *)puVar10,local_1078);
    if (cVar5 != '\0') {
      pcVar1 = *(code **)(*param_1 + 0x110);
      if (iVar9 < (int)game_variables_ini._1245184_4_) {
        pcVar8 = (char *)rglString::char_p((rglString *)
                                           (game_variables_ini + (long)iVar9 * 0x130 + 0x98));
        sscanf(pcVar8,"%x",&local_108c);
        if (pcVar1 == rglWidget_base::set_text_flags) goto LAB_00dccc36;
LAB_00dccf96:
        (*pcVar1)(param_1,&local_108c);
      }
      else {
        local_108c = 0;
        if (pcVar1 != rglWidget_base::set_text_flags) goto LAB_00dccf96;
LAB_00dccc36:
        *(uint *)((long)param_1 + 0x2dc) = local_108c;
        (**(code **)(*param_1 + 0x178))(param_1);
      }
      bVar3 = true;
      break;
    }
    puVar10 = puVar10 + 0x130;
  }
  rglString::rglString(local_358,"_width");
                    /* try { // try from 00dccc73 to 00dccc77 has its CatchHandler @ 00dcd28f */
  rglString::operator+(local_2b8,param_2,local_358);
                    /* try { // try from 00dccc85 to 00dccc89 has its CatchHandler @ 00dcd26d */
  rglString::operator=(local_1078,local_2b8);
  puVar10 = game_variables_ini;
  rglString::~rglString(local_2b8);
  rglString::~rglString(local_358);
  for (iVar9 = 0; iVar9 < (int)game_variables_ini._1245184_4_; iVar9 = iVar9 + 1) {
                    /* try { // try from 00dcccc0 to 00dcccf9 has its CatchHandler @ 00dcd2b6 */
    cVar5 = rglString::same_as((rglString *)puVar10,local_1078);
    if (cVar5 != '\0') {
      iVar6 = (**(code **)(*param_1 + 0x1d8))(param_1);
      bVar3 = true;
      if (iVar6 == 7) {
        pcVar1 = *(code **)(*param_1 + 0x1e0);
        local_108c = FUN_00dcbee0(iVar9);
        (*pcVar1)(param_1,&local_108c);
      }
      break;
    }
    puVar10 = puVar10 + 0x130;
  }
  rglString::rglString(local_218,"_frame_thickness");
                    /* try { // try from 00dccd0d to 00dccd11 has its CatchHandler @ 00dcd25b */
  rglString::operator+(local_178,param_2,local_218);
                    /* try { // try from 00dccd1f to 00dccd23 has its CatchHandler @ 00dcd365 */
  rglString::operator=(local_1078,local_178);
  iVar9 = 0;
  rglString::~rglString(local_178);
  rglString::~rglString(local_218);
  if (0 < (int)game_variables_ini._1245184_4_) {
    do {
                    /* try { // try from 00dccd58 to 00dcd1b5 has its CatchHandler @ 00dcd2b6 */
      cVar5 = rglString::same_as((rglString *)this,local_1078);
      if (cVar5 != '\0') {
        iVar6 = (**(code **)(*param_1 + 0x1d8))(param_1);
        if (iVar6 == 0xd) {
          uVar12 = FUN_00dcbee0(iVar9);
          *(undefined4 *)((long)param_1 + 0x1794) = uVar12;
        }
        goto LAB_00dccd7a;
      }
      iVar9 = iVar9 + 1;
      this = this + 0x130;
    } while (iVar9 < (int)game_variables_ini._1245184_4_);
  }
  if (!bVar3) {
    if (rgl_rm._1448_8_ == 0) {
      rglString::rglString(local_d8,"ui_font_background");
                    /* try { // try from 00dcd1c3 to 00dcd1c7 has its CatchHandler @ 00dcd213 */
      rgl_rm._1448_8_ = rglResource_manager::get_material((rglResource_manager *)rgl_rm,local_d8);
      rglString::~rglString(local_d8);
      if (rgl_rm._1448_8_ == 0) goto LAB_00dccd7a;
    }
    if (*(long *)(rgl_rm._1448_8_ + 0x168) != 0) {
      uVar7 = rglString::char_p(param_2);
      rgl_post_warning_line
                ("Could not find any definition for GUI widget \"%s\" in game_variables.txt",uVar7);
    }
  }
LAB_00dccd7a:
  rglString::~rglString(local_1078);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

