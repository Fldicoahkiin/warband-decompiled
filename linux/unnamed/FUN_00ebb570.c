// FUN_00ebb570  Linux 0xebb570

void FUN_00ebb570(rglWidget_base *param_1,rglString *param_2)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  long in_FS_OFFSET;
  float fVar9;
  undefined4 uVar10;
  double dVar11;
  uint local_fdc;
  float local_fd8;
  float fStack_fd4;
  rglString local_fc8 [160];
  rglString local_f28 [160];
  rglString local_e88 [160];
  rglString local_de8 [160];
  rglString local_d48 [160];
  rglString local_ca8 [160];
  rglString local_c08 [160];
  rglString local_b68 [160];
  rglString local_ac8 [160];
  rglString local_a28 [160];
  rglString local_988 [160];
  rglString local_8e8 [160];
  rglString local_848 [160];
  rglString local_7a8 [160];
  rglString local_708 [160];
  rglString local_668 [160];
  rglString local_5c8 [160];
  rglString local_528 [160];
  rglString local_488 [160];
  rglString local_3e8 [160];
  rglString local_348 [160];
  rglString local_2a8 [160];
  rglString local_208 [160];
  rglString local_168 [160];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_c8,"_text_color");
                    /* try { // try from 00ebb5b8 to 00ebb5bc has its CatchHandler @ 00ebc203 */
  rglString::operator+(local_fc8,param_2,local_c8);
  rglString::~rglString(local_c8);
                    /* try { // try from 00ebb5d4 to 00ebb623 has its CatchHandler @ 00ebc220 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_fc8);
  if (iVar4 < 0) {
    bVar3 = false;
  }
  else {
    pcVar1 = *(code **)(*(long *)param_1 + 0x180);
    if (iVar4 < (int)game_variables_ini._1245184_4_) {
      pcVar8 = (char *)rglString::char_p((rglString *)
                                         (game_variables_ini + (long)iVar4 * 0x130 + 0x98));
      sscanf(pcVar8,"%x",&local_fdc);
    }
    else {
      local_fdc = 0;
    }
    (*pcVar1)(param_1,&local_fdc);
    bVar3 = true;
  }
  rglString::rglString(local_f28,"_highlight_text_color");
                    /* try { // try from 00ebb637 to 00ebb63b has its CatchHandler @ 00ebc21b */
  rglString::operator+(local_e88,param_2,local_f28);
                    /* try { // try from 00ebb649 to 00ebb64d has its CatchHandler @ 00ebc1b5 */
  rglString::operator=(local_fc8,local_e88);
  rglString::~rglString(local_e88);
  rglString::~rglString(local_f28);
                    /* try { // try from 00ebb672 to 00ebb6cd has its CatchHandler @ 00ebc220 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_fc8);
  if (-1 < iVar4) {
    pcVar1 = *(code **)(*(long *)param_1 + 0x188);
    if (iVar4 < (int)game_variables_ini._1245184_4_) {
      pcVar8 = (char *)rglString::char_p((rglString *)
                                         (game_variables_ini + (long)iVar4 * 0x130 + 0x98));
      sscanf(pcVar8,"%x",&local_fdc);
    }
    else {
      local_fdc = 0;
    }
    (*pcVar1)(param_1,&local_fdc);
    bVar3 = true;
  }
  local_fd8 = 0.0;
  fStack_fd4 = 0.0;
  rglString::rglString(local_de8,"_position_x");
                    /* try { // try from 00ebb6e1 to 00ebb6e5 has its CatchHandler @ 00ebc1d7 */
  rglString::operator+(local_d48,param_2,local_de8);
                    /* try { // try from 00ebb6f3 to 00ebb6f7 has its CatchHandler @ 00ebc1ec */
  rglString::operator=(local_fc8,local_d48);
  rglString::~rglString(local_d48);
  rglString::~rglString(local_de8);
                    /* try { // try from 00ebb71c to 00ebb756 has its CatchHandler @ 00ebc220 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_fc8);
  if (iVar4 < 0) {
    bVar2 = false;
  }
  else {
    fVar9 = 0.0;
    if (iVar4 < (int)game_variables_ini._1245184_4_) {
      pcVar8 = (char *)rglString::char_p((rglString *)
                                         (game_variables_ini + (long)iVar4 * 0x130 + 0x98));
      dVar11 = strtod(pcVar8,(char **)0x0);
      fVar9 = (float)dVar11;
    }
    bVar2 = true;
    local_fd8 = fVar9;
  }
  rglString::rglString(local_ca8,"_position_y");
                    /* try { // try from 00ebb76a to 00ebb76e has its CatchHandler @ 00ebc1fe */
  rglString::operator+(local_c08,param_2,local_ca8);
                    /* try { // try from 00ebb77c to 00ebb780 has its CatchHandler @ 00ebc17e */
  rglString::operator=(local_fc8,local_c08);
  rglString::~rglString(local_c08);
  rglString::~rglString(local_ca8);
                    /* try { // try from 00ebb7a5 to 00ebb7fc has its CatchHandler @ 00ebc220 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_fc8);
  if (iVar4 < 0) {
    if (bVar2) goto LAB_00ebb7c8;
  }
  else {
    fVar9 = 0.0;
    if (iVar4 < (int)game_variables_ini._1245184_4_) {
      pcVar8 = (char *)rglString::char_p((rglString *)
                                         (game_variables_ini + (long)iVar4 * 0x130 + 0x98));
      dVar11 = strtod(pcVar8,(char **)0x0);
      fVar9 = (float)dVar11;
    }
    fStack_fd4 = fVar9;
LAB_00ebb7c8:
    rglWidget_base::set_position(param_1,(rglVec2 *)&local_fd8);
    bVar3 = true;
  }
  local_fd8 = 0.0;
  fStack_fd4 = 0.0;
  rglString::rglString(local_b68,"_size_x");
                    /* try { // try from 00ebb810 to 00ebb814 has its CatchHandler @ 00ebc23d */
  rglString::operator+(local_ac8,param_2,local_b68);
                    /* try { // try from 00ebb822 to 00ebb826 has its CatchHandler @ 00ebc252 */
  rglString::operator=(local_fc8,local_ac8);
  rglString::~rglString(local_ac8);
  rglString::~rglString(local_b68);
                    /* try { // try from 00ebb84b to 00ebb885 has its CatchHandler @ 00ebc220 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_fc8);
  if (iVar4 < 0) {
    bVar2 = false;
  }
  else {
    fVar9 = 0.0;
    if (iVar4 < (int)game_variables_ini._1245184_4_) {
      pcVar8 = (char *)rglString::char_p((rglString *)
                                         (game_variables_ini + (long)iVar4 * 0x130 + 0x98));
      dVar11 = strtod(pcVar8,(char **)0x0);
      fVar9 = (float)dVar11;
    }
    bVar2 = true;
    local_fd8 = fVar9;
  }
  rglString::rglString(local_a28,"_size_y");
                    /* try { // try from 00ebb899 to 00ebb89d has its CatchHandler @ 00ebc264 */
  rglString::operator+(local_988,param_2,local_a28);
                    /* try { // try from 00ebb8ab to 00ebb8af has its CatchHandler @ 00ebc279 */
  rglString::operator=(local_fc8,local_988);
  rglString::~rglString(local_988);
  rglString::~rglString(local_a28);
                    /* try { // try from 00ebb8d4 to 00ebb930 has its CatchHandler @ 00ebc220 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_fc8);
  if (iVar4 < 0) {
    if (bVar2) goto LAB_00ebb8f7;
  }
  else {
    fVar9 = 0.0;
    if (iVar4 < (int)game_variables_ini._1245184_4_) {
      pcVar8 = (char *)rglString::char_p((rglString *)
                                         (game_variables_ini + (long)iVar4 * 0x130 + 0x98));
      dVar11 = strtod(pcVar8,(char **)0x0);
      fVar9 = (float)dVar11;
    }
    fStack_fd4 = fVar9;
LAB_00ebb8f7:
    (**(code **)(*(long *)param_1 + 0xf0))(param_1,&local_fd8);
    bVar3 = true;
  }
  local_fd8 = 0.0;
  fStack_fd4 = 0.0;
  rglString::rglString(local_8e8,"_text_size_x");
                    /* try { // try from 00ebb944 to 00ebb948 has its CatchHandler @ 00ebc2c2 */
  rglString::operator+(local_848,param_2,local_8e8);
                    /* try { // try from 00ebb956 to 00ebb95a has its CatchHandler @ 00ebc28b */
  rglString::operator=(local_fc8,local_848);
  rglString::~rglString(local_848);
  rglString::~rglString(local_8e8);
                    /* try { // try from 00ebb97f to 00ebb9b9 has its CatchHandler @ 00ebc220 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_fc8);
  if (iVar4 < 0) {
    bVar2 = false;
  }
  else {
    fVar9 = 0.0;
    if (iVar4 < (int)game_variables_ini._1245184_4_) {
      pcVar8 = (char *)rglString::char_p((rglString *)
                                         (game_variables_ini + (long)iVar4 * 0x130 + 0x98));
      dVar11 = strtod(pcVar8,(char **)0x0);
      fVar9 = (float)dVar11;
    }
    bVar2 = true;
    local_fd8 = fVar9;
  }
  rglString::rglString(local_7a8,"_text_size_y");
                    /* try { // try from 00ebb9cd to 00ebb9d1 has its CatchHandler @ 00ebc2ad */
  rglString::operator+(local_708,param_2,local_7a8);
                    /* try { // try from 00ebb9df to 00ebb9e3 has its CatchHandler @ 00ebc2c7 */
  rglString::operator=(local_fc8,local_708);
  rglString::~rglString(local_708);
  rglString::~rglString(local_7a8);
                    /* try { // try from 00ebba08 to 00ebba64 has its CatchHandler @ 00ebc220 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_fc8);
  if (iVar4 < 0) {
    if (bVar2) goto LAB_00ebba2b;
  }
  else {
    fVar9 = 0.0;
    if (iVar4 < (int)game_variables_ini._1245184_4_) {
      pcVar8 = (char *)rglString::char_p((rglString *)
                                         (game_variables_ini + (long)iVar4 * 0x130 + 0x98));
      dVar11 = strtod(pcVar8,(char **)0x0);
      fVar9 = (float)dVar11;
    }
    fStack_fd4 = fVar9;
LAB_00ebba2b:
    (**(code **)(*(long *)param_1 + 0x100))(param_1,&local_fd8);
    bVar3 = true;
  }
  local_fd8 = 0.0;
  fStack_fd4 = 0.0;
  rglString::rglString(local_668,"_text_position_x");
                    /* try { // try from 00ebba78 to 00ebba7c has its CatchHandler @ 00ebc2d9 */
  rglString::operator+(local_5c8,param_2,local_668);
                    /* try { // try from 00ebba8a to 00ebba8e has its CatchHandler @ 00ebc2ee */
  rglString::operator=(local_fc8,local_5c8);
  rglString::~rglString(local_5c8);
  rglString::~rglString(local_668);
                    /* try { // try from 00ebbab3 to 00ebbaed has its CatchHandler @ 00ebc220 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_fc8);
  if (iVar4 < 0) {
    bVar2 = false;
  }
  else {
    fVar9 = 0.0;
    if (iVar4 < (int)game_variables_ini._1245184_4_) {
      pcVar8 = (char *)rglString::char_p((rglString *)
                                         (game_variables_ini + (long)iVar4 * 0x130 + 0x98));
      dVar11 = strtod(pcVar8,(char **)0x0);
      fVar9 = (float)dVar11;
    }
    bVar2 = true;
    local_fd8 = fVar9;
  }
  rglString::rglString(local_528,"_text_position_y");
                    /* try { // try from 00ebbb01 to 00ebbb05 has its CatchHandler @ 00ebc15a */
  rglString::operator+(local_488,param_2,local_528);
                    /* try { // try from 00ebbb13 to 00ebbb17 has its CatchHandler @ 00ebc16c */
  rglString::operator=(local_fc8,local_488);
  rglString::~rglString(local_488);
  rglString::~rglString(local_528);
                    /* try { // try from 00ebbb3c to 00ebbbac has its CatchHandler @ 00ebc220 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_fc8);
  if (iVar4 < 0) {
    if (!bVar2) goto LAB_00ebbb9b;
  }
  else {
    fVar9 = 0.0;
    if (iVar4 < (int)game_variables_ini._1245184_4_) {
      pcVar8 = (char *)rglString::char_p((rglString *)
                                         (game_variables_ini + (long)iVar4 * 0x130 + 0x98));
      dVar11 = strtod(pcVar8,(char **)0x0);
      fVar9 = (float)dVar11;
    }
    fStack_fd4 = fVar9;
  }
  if (*(code **)(*(long *)param_1 + 0x108) == rglWidget_base::set_text_position) {
    if ((*(uint *)(param_1 + 0x2dc) & 1) != 0) {
      *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) & 0xfffffffe;
    }
    bVar3 = true;
    *(ulong *)(param_1 + 0x2c8) = CONCAT44(fStack_fd4,local_fd8);
  }
  else {
    (**(code **)(*(long *)param_1 + 0x108))(param_1,&local_fd8);
    bVar3 = true;
  }
LAB_00ebbb9b:
  rglString::rglString(local_3e8,"_text_flags");
                    /* try { // try from 00ebbbc0 to 00ebbbc4 has its CatchHandler @ 00ebc102 */
  rglString::operator+(local_348,param_2,local_3e8);
                    /* try { // try from 00ebbbd2 to 00ebbbd6 has its CatchHandler @ 00ebc124 */
  rglString::operator=(local_fc8,local_348);
  rglString::~rglString(local_348);
  rglString::~rglString(local_3e8);
                    /* try { // try from 00ebbbfb to 00ebbc46 has its CatchHandler @ 00ebc220 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_fc8);
  if (-1 < iVar4) {
    pcVar1 = *(code **)(*(long *)param_1 + 0x110);
    if (iVar4 < (int)game_variables_ini._1245184_4_) {
      pcVar8 = (char *)rglString::char_p((rglString *)
                                         (game_variables_ini + (long)iVar4 * 0x130 + 0x98));
      sscanf(pcVar8,"%x",&local_fdc);
    }
    else {
      local_fdc = 0;
    }
    (*pcVar1)(param_1,&local_fdc);
    bVar3 = true;
  }
  rglString::rglString(local_2a8,"_width");
                    /* try { // try from 00ebbc5a to 00ebbc5e has its CatchHandler @ 00ebc136 */
  rglString::operator+(local_208,param_2,local_2a8);
                    /* try { // try from 00ebbc6c to 00ebbc70 has its CatchHandler @ 00ebc148 */
  rglString::operator=(local_fc8,local_208);
  rglString::~rglString(local_208);
  rglString::~rglString(local_2a8);
                    /* try { // try from 00ebbc95 to 00ebbcce has its CatchHandler @ 00ebc220 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_fc8);
  if (-1 < iVar4) {
    iVar5 = (**(code **)(*(long *)param_1 + 0x1d8))(param_1);
    bVar3 = true;
    if (iVar5 == 7) {
      pcVar1 = *(code **)(*(long *)param_1 + 0x1e0);
      local_fdc = FUN_00ebb110(iVar4);
      (*pcVar1)(param_1,&local_fdc);
      bVar3 = true;
    }
  }
  rglString::rglString(local_168,"_frame_thickness");
                    /* try { // try from 00ebbce2 to 00ebbce6 has its CatchHandler @ 00ebc1a0 */
  rglString::operator+(local_c8,param_2,local_168);
                    /* try { // try from 00ebbcf4 to 00ebbcf8 has its CatchHandler @ 00ebc228 */
  rglString::operator=(local_fc8,local_c8);
  rglString::~rglString(local_c8);
  rglString::~rglString(local_168);
                    /* try { // try from 00ebbd1d to 00ebc0ef has its CatchHandler @ 00ebc220 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_fc8);
  if (iVar4 < 0) {
    if (((!bVar3) &&
        (lVar6 = rglResource_manager::get_ui_font_background_material((rglResource_manager *)rgl_rm)
        , lVar6 != 0)) &&
       (lVar6 = rglResource_manager::get_ui_font_background_material((rglResource_manager *)rgl_rm),
       *(long *)(lVar6 + 0x168) != 0)) {
      uVar7 = rglString::char_p(param_2);
      rgl_post_warning_line
                ("Could not find any definition for GUI widget \"%s\" in game_variables.txt",uVar7);
    }
  }
  else {
    iVar5 = (**(code **)(*(long *)param_1 + 0x1d8))(param_1);
    if (iVar5 == 0xd) {
      uVar10 = FUN_00ebb110(iVar4);
      *(undefined4 *)(param_1 + 0x1794) = uVar10;
    }
  }
  rglString::~rglString(local_fc8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

