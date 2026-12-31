// Load_save_window::activate()  Linux 0xf724e0

/* Load_save_window::activate() */

void __thiscall Load_save_window::activate(Load_save_window *this)

{
  long *plVar1;
  uint uVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar6;
  rglString *prVar7;
  Load_save_window *pLVar8;
  long lVar9;
  int iVar10;
  undefined8 *puVar11;
  Load_save_window *pLVar12;
  int iVar13;
  long in_FS_OFFSET;
  byte bVar14;
  float fVar15;
  uint local_a60;
  uint local_a5c;
  rglString local_a58 [160];
  rglString local_9b8 [160];
  rglString local_918 [152];
  rglString local_880 [152];
  int local_7e8;
  float local_7e4;
  int local_7e0;
  int local_7dc;
  int local_7d8;
  undefined **local_7c8;
  rglString local_7c0 [152];
  undefined4 local_728;
  undefined1 local_724;
  undefined4 local_720;
  undefined1 local_71c;
  int local_718 [2];
  long local_710;
  _IO_FILE *local_680;
  char local_678;
  int local_668 [68];
  char local_558 [272];
  char local_448 [512];
  char local_248 [8];
  undefined8 local_240 [64];
  long local_40;
  
  bVar14 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this[0xdb0] = (Load_save_window)(*(int *)(DAT_040f4000 + 0x1c) == 5);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString((rglString *)&local_7c8,"load_save");
                    /* try { // try from 00f72542 to 00f72546 has its CatchHandler @ 00f72fe5 */
  uVar3 = widget_create_root_window((rglString *)&local_7c8,true);
  *(undefined8 *)(this + 0xc98) = uVar3;
  rglString::~rglString((rglString *)&local_7c8);
  rglString::rglString(local_918);
                    /* try { // try from 00f72577 to 00f7257b has its CatchHandler @ 00f72fe0 */
  rglString::rglString(local_880);
  pLVar12 = this + 0x1e8;
  iVar13 = 0;
  do {
                    /* try { // try from 00f72595 to 00f726fd has its CatchHandler @ 00f72fd9 */
    pcVar4 = (char *)rglString::char_p((rglString *)selected_module_name);
    rgl_snprintf((char *)local_668,0x104,"");
    Basic_game::fill_personal_savegames_filename(basic_game,local_668);
    rgl_snprintf(local_448,0x200,"%s%s",(char *)local_668,pcVar4);
    __strcpy_chk(local_558,local_448,0x104);
    local_248[0] = '\0';
    local_248[1] = '\0';
    local_248[2] = '\0';
    local_248[3] = '\0';
    local_248[4] = '\0';
    local_248[5] = '\0';
    local_248[6] = '\0';
    local_248[7] = '\0';
    puVar11 = local_240;
    for (lVar9 = 0x1f; lVar9 != 0; lVar9 = lVar9 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + (ulong)bVar14 * -2 + 1;
    }
    *(undefined4 *)puVar11 = 0;
    pcVar5 = strtok(local_558,"/");
    if (pcVar5 != (char *)0x0) {
      piVar6 = __errno_location();
      do {
        __strcat_chk(local_248,"/",0x104);
        __strcat_chk(local_248,pcVar5,0x104);
        mkdir(local_248,0x1ff);
        strerror(*piVar6);
        pcVar5 = strtok((char *)0x0,"/");
      } while (pcVar5 != (char *)0x0);
    }
    rgl_snprintf(local_448,0x200,"%s%s/sg%d%d.sav",(char *)local_668,pcVar4,0,iVar13);
    rglString::rglString(local_a58,local_448);
    local_7c8 = &PTR_clear_0141bc48;
                    /* try { // try from 00f72716 to 00f7271a has its CatchHandler @ 00f72fd4 */
    rglString::rglString(local_7c0);
                    /* try { // try from 00f7272a to 00f7272e has its CatchHandler @ 00f72fcf */
    rglString::rglString((rglString *)local_718);
    local_728 = 0;
    local_724 = 0;
    local_720 = 0;
    local_71c = 1;
    local_678 = 1;
    local_680 = (_IO_FILE *)0x0;
    local_7c8 = &PTR_clear_0141bd50;
                    /* try { // try from 00f7277a to 00f72960 has its CatchHandler @ 00f72fca */
    pcVar4 = (char *)rglString::char_p(local_a58);
    rglString::operator=(local_7c0,pcVar4);
    local_680 = (_IO_FILE *)fcaseopen(pcVar4,"rb");
    if (local_680 == (_IO_FILE *)0x0) {
      local_678 = '\x01';
      *(undefined4 *)(pLVar12 + 0x98) = 0;
    }
    else {
      local_678 = '\0';
      uVar2 = rgl_file_size(local_680);
      rglString::read_file((rglString *)local_718,local_680,uVar2);
      fclose(local_680);
      *(undefined4 *)(pLVar12 + 0x98) = 0;
      if (local_678 == '\0') {
        local_7dc = *(int *)(local_710 + local_718[0]);
        local_7e0 = *(int *)(local_710 + (local_718[0] + 4));
        local_7d8 = *(int *)(local_710 + (local_718[0] + 8));
        iVar10 = local_718[0] + 0xc;
        local_718[0] = local_718[0] + 0x10;
        uVar2 = *(uint *)(local_710 + iVar10);
        rglString::operator=(local_918,"");
        local_a60 = uVar2;
        rglString::get_front_str(local_918,(rglString *)local_718,&local_a60);
        uVar2 = *(uint *)(local_710 + local_718[0]);
        local_718[0] = local_718[0] + 4;
        rglString::operator=(local_880,"");
        local_a5c = uVar2;
        rglString::get_front_str(local_880,(rglString *)local_718,&local_a5c);
        rglIO_binary_stream::operator>>((rglIO_binary_stream *)&local_7c8,&local_7e8);
        fVar15 = *(float *)(local_710 + local_718[0]);
        *(undefined4 *)(pLVar12 + 0x98) = 1;
        local_718[0] = local_718[0] + 4;
        local_7e4 = fVar15;
        rglString::rglString(local_9b8,"ui_day_datedisplay");
                    /* try { // try from 00f7296e to 00f7297a has its CatchHandler @ 00f72f5e */
        prVar7 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_9b8);
        pcVar4 = (char *)rglString::char_p(prVar7);
        iVar10 = (int)(fVar15 * 60.0) % 0x3c;
        rgl_snprintf(local_248,0x200,pcVar4,(ulong)((int)(fVar15 / 24.0) + 1),
                     (ulong)(uint)((int)fVar15 % 0x18),(ulong)(uint)(iVar10 / 10),
                     (ulong)(uint)(iVar10 % 10));
        rglString::~rglString(local_9b8);
                    /* try { // try from 00f72a44 to 00f72a53 has its CatchHandler @ 00f72fca */
        rglString::operator=((rglString *)(pLVar12 + -0x98),local_918);
        rglString::operator=((rglString *)pLVar12,local_248);
        *(rglString *)(pLVar12 + 0xa4) = (rglString)0x0;
        *(rglString *)(pLVar12 + 0xa5) = (rglString)0x0;
        *(rglString *)(pLVar12 + 0xa6) = (rglString)0x0;
        *(int *)(pLVar12 + 0x9c) = local_7e0;
        *(int *)(pLVar12 + 0xa0) = local_7d8;
        if (local_7dc != 0x52445257) {
          *(rglString *)(pLVar12 + 0xa4) = (rglString)0x1;
        }
        if ((local_7e0 < compatible_single_player_version_no) || (0x496 < local_7e0)) {
          *(rglString *)(pLVar12 + 0xa5) = (rglString)0x1;
        }
        if (local_7d8 < compatible_savegame_module_version_no) {
          *(rglString *)(pLVar12 + 0xa6) = (rglString)0x1;
        }
        local_678 = '\x01';
      }
    }
    local_7c8 = &PTR_clear_0141bc48;
    iVar13 = iVar13 + 1;
    pLVar12 = pLVar12 + 0x140;
    rglString::~rglString((rglString *)local_718);
    rglString::~rglString(local_7c0);
    rglString::~rglString(local_a58);
  } while (iVar13 != 9);
  pLVar12 = this + 0xca0;
  rglString::~rglString(local_880);
  rglString::~rglString(local_918);
  pLVar8 = pLVar12;
  do {
    *(undefined8 *)pLVar8 = 0;
    pLVar8 = pLVar8 + 8;
  } while (pLVar8 != this + 0xce8);
  pLVar8 = this + 0x280;
  iVar13 = 0;
  do {
    if ((*(int *)pLVar8 != 0) || (this[0xdb0] != (Load_save_window)0x0)) {
      build_save_game_button
                (this,*(rglContainer_widget **)(this + 0xc98),iVar13,(rglSimple_button **)pLVar12);
    }
    iVar13 = iVar13 + 1;
    pLVar8 = pLVar8 + 0x140;
    pLVar12 = pLVar12 + 8;
  } while (iVar13 != 9);
  *(undefined4 *)(this + 0xd0c) = 0xffffffff;
  *(undefined4 *)(this + 0xd10) = 0xffffffff;
  *(undefined4 *)(this + 0xd08) = 0xffffffff;
  if (this[0xdb0] == (Load_save_window)0x0) {
    rglString::rglString((rglString *)&local_7c8,"save_b_done_h");
                    /* try { // try from 00f72ecb to 00f72ee7 has its CatchHandler @ 00f72ff1 */
    fVar15 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,(rglString *)&local_7c8);
    rglString::rglString(local_918,"ui_restore");
                    /* try { // try from 00f72ef5 to 00f72f15 has its CatchHandler @ 00f72fec */
    prVar7 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_918);
    uVar3 = create_short_button(*(rglContainer_widget **)(this + 0xc98),prVar7,0.0,0.0,fVar15);
  }
  else {
    rglString::rglString((rglString *)&local_7c8,"save_b_done_h");
                    /* try { // try from 00f72bee to 00f72c0a has its CatchHandler @ 00f72f5c */
    fVar15 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,(rglString *)&local_7c8);
    rglString::rglString(local_918,"ui_save");
                    /* try { // try from 00f72c18 to 00f72c38 has its CatchHandler @ 00f72f5a */
    prVar7 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_918);
    uVar3 = create_short_button(*(rglContainer_widget **)(this + 0xc98),prVar7,0.0,0.0,fVar15);
  }
  *(undefined8 *)(this + 0xce8) = uVar3;
  rglString::~rglString(local_918);
  rglString::~rglString((rglString *)&local_7c8);
  rglString::rglString((rglString *)&local_7c8,"save_b_done");
                    /* try { // try from 00f72c7b to 00f72c7f has its CatchHandler @ 00f72f58 */
  FUN_00ebb570(*(undefined8 *)(this + 0xce8),&local_7c8);
  rglString::~rglString((rglString *)&local_7c8);
  plVar1 = *(long **)(this + 0xce8);
  if (*(code **)(*plVar1 + 0x1c8) == rglButton_base::disable) {
    *(uint *)((long)plVar1 + 0x1c4) = *(uint *)((long)plVar1 + 0x1c4) | 2;
    *(undefined1 *)((long)plVar1 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar1 + 0x1c8))();
  }
  rglString::rglString((rglString *)&local_7c8,"save_b_cancel_h");
                    /* try { // try from 00f72cd7 to 00f72cf3 has its CatchHandler @ 00f72f67 */
  fVar15 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_7c8);
  rglString::rglString(local_918,"ui_cancel");
                    /* try { // try from 00f72d01 to 00f72d21 has its CatchHandler @ 00f72f65 */
  prVar7 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_918);
  uVar3 = create_short_button(*(rglContainer_widget **)(this + 0xc98),prVar7,0.0,0.0,fVar15);
  *(undefined8 *)(this + 0xcf0) = uVar3;
  rglString::~rglString(local_918);
  rglString::~rglString((rglString *)&local_7c8);
  rglString::rglString((rglString *)&local_7c8,"save_b_cancel");
                    /* try { // try from 00f72d64 to 00f72d68 has its CatchHandler @ 00f72f69 */
  FUN_00ebb570(*(undefined8 *)(this + 0xcf0),&local_7c8);
  rglString::~rglString((rglString *)&local_7c8);
  rglString::rglString((rglString *)&local_7c8,"save_b_delete_h");
                    /* try { // try from 00f72d95 to 00f72db1 has its CatchHandler @ 00f72f63 */
  fVar15 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_7c8);
  rglString::rglString(local_918,"ui_delete");
                    /* try { // try from 00f72dbf to 00f72ddf has its CatchHandler @ 00f72f33 */
  prVar7 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_918);
  uVar3 = create_short_button(*(rglContainer_widget **)(this + 0xc98),prVar7,0.0,0.0,fVar15);
  *(undefined8 *)(this + 0xcf8) = uVar3;
  rglString::~rglString(local_918);
  rglString::~rglString((rglString *)&local_7c8);
  rglString::rglString((rglString *)&local_7c8,"save_b_delete");
                    /* try { // try from 00f72e22 to 00f72e26 has its CatchHandler @ 00f72f2e */
  FUN_00ebb570(*(undefined8 *)(this + 0xcf8),&local_7c8);
  rglString::~rglString((rglString *)&local_7c8);
  plVar1 = *(long **)(this + 0xcf8);
  if (*(code **)(*plVar1 + 0x1c8) == rglButton_base::disable) {
    *(uint *)((long)plVar1 + 0x1c4) = *(uint *)((long)plVar1 + 0x1c4) | 2;
    *(undefined1 *)((long)plVar1 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar1 + 0x1c8))();
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

