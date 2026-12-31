// Notes_window::create_window(int, int)  Linux 0xf69fb0

/* Notes_window::create_window(int, int) */

void __thiscall Notes_window::create_window(Notes_window *this,int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  undefined8 uVar10;
  rglMesh *this_00;
  rglWidget_base *prVar11;
  rglString *prVar12;
  long lVar13;
  char *pcVar14;
  Game *pGVar15;
  rglContainer_widget *prVar16;
  rglScrollbar_widget *prVar17;
  void *pvVar18;
  rglString *prVar19;
  char *pcVar20;
  code *pcVar21;
  uint uVar22;
  ulong uVar23;
  long lVar24;
  Info_page *this_01;
  long *plVar25;
  long lVar26;
  ulong uVar27;
  int iVar28;
  long in_FS_OFFSET;
  float fVar29;
  float fVar30;
  float fVar31;
  float extraout_XMM0_Db;
  float extraout_XMM0_Db_00;
  float extraout_XMM0_Db_01;
  float extraout_XMM0_Db_02;
  float extraout_XMM0_Db_03;
  float extraout_XMM0_Db_04;
  float extraout_XMM0_Db_05;
  float extraout_XMM0_Db_06;
  float extraout_XMM0_Db_07;
  float extraout_XMM0_Db_08;
  float extraout_XMM0_Db_09;
  float extraout_XMM0_Db_10;
  float extraout_XMM0_Db_11;
  float extraout_XMM0_Db_12;
  float extraout_XMM0_Db_13;
  float extraout_XMM0_Db_14;
  float extraout_XMM0_Db_15;
  undefined1 auVar32 [12];
  undefined1 auVar33 [12];
  float fVar34;
  ulong local_30c8;
  ulong local_30c0;
  float local_30b4;
  ulong local_30b0;
  ulong local_30a8;
  uint local_309c [4];
  uint local_308c;
  void *local_3088;
  long local_3080;
  undefined8 local_3078;
  long local_3068;
  long local_3060;
  rglString local_2fe8 [20];
  int local_2fd4;
  rglString local_2f48 [160];
  rglString local_2ea8 [160];
  rglString local_2e08 [160];
  rglString local_2d68 [160];
  rglString local_2cc8 [160];
  rglString local_2c28 [160];
  rglString local_2b88 [160];
  rglString local_2ae8 [160];
  rglString local_2a48 [160];
  rglString local_29a8 [160];
  rglString local_2908 [160];
  rglString local_2868 [160];
  rglString local_27c8 [160];
  rglString local_2728 [160];
  rglString local_2688 [160];
  rglString local_25e8 [160];
  rglString local_2548 [160];
  rglString local_24a8 [160];
  rglString local_2408 [160];
  rglString local_2368 [160];
  rglString local_22c8 [160];
  rglString local_2228 [160];
  rglString local_2188 [160];
  rglString local_20e8 [160];
  rglString local_2048 [160];
  rglString local_1fa8 [160];
  rglString local_1f08 [160];
  rglString local_1e68 [160];
  rglString local_1dc8 [160];
  rglString local_1d28 [160];
  rglString local_1c88 [160];
  rglString local_1be8 [160];
  rglString local_1b48 [160];
  rglString local_1aa8 [160];
  rglString local_1a08 [20];
  int local_19f4;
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
  rglString local_ce8 [160];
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
  float local_428;
  float local_424;
  float local_388;
  float local_384;
  float local_2e8;
  float local_2e4;
  int local_2d4;
  char local_248 [256];
  char local_148 [264];
  long local_40;
  
  *(int *)(this + 0x238) = param_1;
  *(int *)(this + 0x23c) = param_2;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_309c[0] = param_2;
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString((rglString *)&local_2e8,"notes");
                    /* try { // try from 00f6a013 to 00f6a017 has its CatchHandler @ 00f6a7e6 */
  uVar10 = widget_create_root_window((rglString *)&local_2e8,false);
  *(undefined8 *)(this + 0x150) = uVar10;
  rglString::~rglString((rglString *)&local_2e8);
  pcVar21 = *(code **)(**(long **)(this + 0x150) + 0x120);
  rglString::rglString((rglString *)&local_2e8,"note_window");
                    /* try { // try from 00f6a05c to 00f6a076 has its CatchHandler @ 00f6deb5 */
  this_00 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
  uVar10 = rglMesh::create_copy(this_00);
  (*pcVar21)(*(undefined8 *)(this + 0x150),0,uVar10);
  rglString::~rglString((rglString *)&local_2e8);
  prVar11 = ::operator_new(0x318);
                    /* try { // try from 00f6a094 to 00f6a098 has its CatchHandler @ 00f6deb3 */
  rglWidget_base::rglWidget_base(prVar11);
  *(rglWidget_base **)(this + 0x158) = prVar11;
  rglString::rglString((rglString *)&local_2e8,"note_i_picture");
                    /* try { // try from 00f6a0c1 to 00f6a0c5 has its CatchHandler @ 00f6deae */
  FUN_00ebb570(*(undefined8 *)(this + 0x158),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  prVar11 = ::operator_new(0x398);
                    /* try { // try from 00f6a0e3 to 00f6a0e7 has its CatchHandler @ 00f6deac */
  rglWidget_base::rglWidget_base(prVar11);
  *(undefined ***)prVar11 = &PTR__rglHyperlink_text_widget_0142efa0;
  *(undefined8 *)(prVar11 + 0x318) = 0;
  *(undefined8 *)(prVar11 + 800) = 0;
  *(undefined8 *)(prVar11 + 0x328) = 0;
  *(undefined8 *)(prVar11 + 0x330) = 0;
  *(undefined8 *)(prVar11 + 0x338) = 0;
  *(undefined8 *)(prVar11 + 0x340) = 0;
  *(undefined8 *)(prVar11 + 0x348) = 0;
  *(undefined8 *)(prVar11 + 0x350) = 0;
  *(undefined8 *)(prVar11 + 0x358) = 0;
  *(undefined8 *)(prVar11 + 0x360) = 0;
  *(undefined8 *)(prVar11 + 0x368) = 0;
  *(undefined8 *)(prVar11 + 0x370) = 0;
  *(undefined8 *)(prVar11 + 0x378) = 0;
  *(undefined8 *)(prVar11 + 0x380) = 0;
  *(undefined8 *)(prVar11 + 0x388) = 0;
  *(undefined4 *)(prVar11 + 0x390) = 0xffffffff;
  *(rglWidget_base **)(this + 0x168) = prVar11;
  rglString::rglString((rglString *)&local_2e8,"");
                    /* try { // try from 00f6a1c6 to 00f6a1ca has its CatchHandler @ 00f6dea7 */
  rglWidget_base::set_text(*(rglWidget_base **)(this + 0x168),(rglString *)&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"note_t_keys");
                    /* try { // try from 00f6a1f9 to 00f6a1fd has its CatchHandler @ 00f6dea2 */
  FUN_00ebb570(*(undefined8 *)(this + 0x168),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  prVar11 = ::operator_new(0x398);
                    /* try { // try from 00f6a21b to 00f6a21f has its CatchHandler @ 00f6dea0 */
  rglWidget_base::rglWidget_base(prVar11);
  *(undefined ***)prVar11 = &PTR__rglHyperlink_text_widget_0142efa0;
  *(undefined8 *)(prVar11 + 0x318) = 0;
  *(undefined8 *)(prVar11 + 800) = 0;
  *(undefined8 *)(prVar11 + 0x328) = 0;
  *(undefined8 *)(prVar11 + 0x330) = 0;
  *(undefined8 *)(prVar11 + 0x338) = 0;
  *(undefined8 *)(prVar11 + 0x340) = 0;
  *(undefined8 *)(prVar11 + 0x348) = 0;
  *(undefined8 *)(prVar11 + 0x350) = 0;
  *(undefined8 *)(prVar11 + 0x358) = 0;
  *(undefined8 *)(prVar11 + 0x360) = 0;
  *(undefined8 *)(prVar11 + 0x368) = 0;
  *(undefined8 *)(prVar11 + 0x370) = 0;
  *(undefined8 *)(prVar11 + 0x378) = 0;
  *(undefined8 *)(prVar11 + 0x380) = 0;
  *(undefined8 *)(prVar11 + 0x388) = 0;
  *(undefined4 *)(prVar11 + 0x390) = 0xffffffff;
  *(rglWidget_base **)(this + 0x178) = prVar11;
  rglString::rglString((rglString *)&local_2e8,"");
                    /* try { // try from 00f6a2fe to 00f6a302 has its CatchHandler @ 00f6de9b */
  rglWidget_base::set_text(*(rglWidget_base **)(this + 0x178),(rglString *)&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"note_t_data");
                    /* try { // try from 00f6a331 to 00f6a335 has its CatchHandler @ 00f6de81 */
  FUN_00ebb570(*(undefined8 *)(this + 0x178),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  prVar11 = ::operator_new(0x318);
                    /* try { // try from 00f6a353 to 00f6a357 has its CatchHandler @ 00f6de7f */
  rglWidget_base::rglWidget_base(prVar11);
  *(rglWidget_base **)(this + 0x160) = prVar11;
  rglString::rglString((rglString *)&local_2e8,"note_t_keys_title");
                    /* try { // try from 00f6a380 to 00f6a384 has its CatchHandler @ 00f6de86 */
  FUN_00ebb570(*(undefined8 *)(this + 0x160),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  pcVar21 = *(code **)(**(long **)(this + 0x160) + 0x198);
  rglString::rglString((rglString *)&local_2e8,"");
                    /* try { // try from 00f6a3c4 to 00f6a3c5 has its CatchHandler @ 00f6de7a */
  (*pcVar21)(*(undefined8 *)(this + 0x160),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x160));
  prVar11 = ::operator_new(0x318);
                    /* try { // try from 00f6a3fa to 00f6a3fe has its CatchHandler @ 00f6de75 */
  rglWidget_base::rglWidget_base(prVar11);
  *(rglWidget_base **)(this + 0x170) = prVar11;
  rglString::rglString((rglString *)&local_2e8,"note_t_title");
                    /* try { // try from 00f6a427 to 00f6a42b has its CatchHandler @ 00f6de70 */
  FUN_00ebb570(*(undefined8 *)(this + 0x170),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  pcVar21 = *(code **)(**(long **)(this + 0x170) + 0x198);
  rglString::rglString((rglString *)&local_2e8,"");
                    /* try { // try from 00f6a46b to 00f6a46c has its CatchHandler @ 00f6de6b */
  (*pcVar21)(*(undefined8 *)(this + 0x170),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x170));
  rglString::rglString((rglString *)&local_2e8,"note_button_sm_h");
                    /* try { // try from 00f6a4b0 to 00f6a4b4 has its CatchHandler @ 00f6de66 */
  fVar29 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"ui_back");
                    /* try { // try from 00f6a4e6 to 00f6a505 has its CatchHandler @ 00f6dee1 */
  prVar12 = (rglString *)
            Language_Manager::get_text
                      ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
  uVar10 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar12,0.0,0.0,fVar29);
  *(undefined8 *)(this + 0x1e0) = uVar10;
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"note_b_back");
                    /* try { // try from 00f6a53b to 00f6a53f has its CatchHandler @ 00f6dedc */
  FUN_00ebb570(*(undefined8 *)(this + 0x1e0),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"ui_forward");
                    /* try { // try from 00f6a56c to 00f6a58b has its CatchHandler @ 00f6ded7 */
  prVar12 = (rglString *)
            Language_Manager::get_text
                      ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
  uVar10 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar12,0.0,0.0,fVar29);
  *(undefined8 *)(this + 0x1e8) = uVar10;
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"note_b_forward");
                    /* try { // try from 00f6a5c1 to 00f6a5c5 has its CatchHandler @ 00f6ded2 */
  FUN_00ebb570(*(undefined8 *)(this + 0x1e8),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"ui_display_on_map");
                    /* try { // try from 00f6a5f2 to 00f6a611 has its CatchHandler @ 00f6decd */
  prVar12 = (rglString *)
            Language_Manager::get_text
                      ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
  uVar10 = create_longer_button(*(rglContainer_widget **)(this + 0x150),prVar12,0.0,0.0,fVar29);
  *(undefined8 *)(this + 0x1f0) = uVar10;
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"note_b_map_follow");
                    /* try { // try from 00f6a647 to 00f6a64b has its CatchHandler @ 00f6dec8 */
  FUN_00ebb570(*(undefined8 *)(this + 0x1f0),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  plVar25 = *(long **)(this + 0x1f0);
  if (*(code **)(*plVar25 + 0x1b8) == rglButton_base::hide) {
    *(uint *)((long)plVar25 + 0x1c4) = *(uint *)((long)plVar25 + 0x1c4) | 1;
    *(undefined1 *)((long)plVar25 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar25 + 0x1b8))();
  }
  lVar26 = *(long *)(this + 0x1f8);
  lVar13 = *(long *)(this + 0x200) - lVar26 >> 2;
  if (lVar13 == 0) {
    plVar25 = *(long **)(this + 0x1e0);
    pcVar21 = *(code **)(*plVar25 + 0x1c8);
    if (pcVar21 != rglButton_base::disable) goto LAB_00f6deba;
    *(undefined1 *)((long)plVar25 + 0x222) = 0;
    *(uint *)((long)plVar25 + 0x1c4) = *(uint *)((long)plVar25 + 0x1c4) | 2;
  }
  else {
    lVar13 = lVar13 + -2;
    *(undefined4 *)(this + 0x228) = *(undefined4 *)(lVar26 + lVar13 * 4);
    *(undefined4 *)(this + 0x22c) = *(undefined4 *)(lVar26 + 4 + lVar13 * 4);
    pcVar21 = *(code **)(**(long **)(this + 0x1e0) + 0x1d0);
    if (pcVar21 == rglWidget_base::undisable) {
      puVar1 = (uint *)((long)*(long **)(this + 0x1e0) + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffd;
    }
    else {
LAB_00f6deba:
      (*pcVar21)();
    }
  }
  lVar26 = *(long *)(this + 0x210);
  lVar13 = *(long *)(this + 0x218) - lVar26 >> 2;
  if (lVar13 == 0) {
    plVar25 = *(long **)(this + 0x1e8);
    pcVar21 = *(code **)(*plVar25 + 0x1c8);
    if (pcVar21 != rglButton_base::disable) goto LAB_00f6f16d;
    *(undefined1 *)((long)plVar25 + 0x222) = 0;
    *(uint *)((long)plVar25 + 0x1c4) = *(uint *)((long)plVar25 + 0x1c4) | 2;
  }
  else {
    lVar13 = lVar13 + -2;
    *(undefined4 *)(this + 0x230) = *(undefined4 *)(lVar26 + lVar13 * 4);
    *(undefined4 *)(this + 0x234) = *(undefined4 *)(lVar26 + 4 + lVar13 * 4);
    pcVar21 = *(code **)(**(long **)(this + 0x1e8) + 0x1d0);
    if (pcVar21 == rglWidget_base::undisable) {
      puVar1 = (uint *)((long)*(long **)(this + 0x1e8) + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffd;
    }
    else {
LAB_00f6f16d:
      (*pcVar21)();
    }
  }
  rglString::rglString(local_2fe8);
  local_3088 = (void *)0x0;
  local_3080 = 0;
  local_3078 = 0;
                    /* try { // try from 00f6a76c to 00f6a8f8 has its CatchHandler @ 00f6f165 */
  (**(code **)(**(long **)(this + 0x158) + 0x1b8))();
  pGVar15 = cur_game;
  switch(param_1) {
  case 0:
    pcVar21 = *(code **)(**(long **)(this + 0x178) + 0x198);
                    /* try { // try from 00f6f2fb to 00f6f2ff has its CatchHandler @ 00f6f165 */
    rglString::rglString(local_2f48,"ui_click_button_to_view_note");
                    /* try { // try from 00f6f30d to 00f6f31d has its CatchHandler @ 00f6f35c */
    uVar10 = Language_Manager::get_text((Language_Manager *)&language_manager,local_2f48);
    (*pcVar21)(*(undefined8 *)(this + 0x178),uVar10);
    rglString::~rglString(local_2f48);
    local_30c8._0_4_ = 0.1;
    local_30b4 = extraout_XMM0_Db_15;
    goto LAB_00f6b1b3;
  case 1:
    local_308c = 0;
    if (*(int *)(cur_game + 0x141b0) < 1) {
      bVar7 = false;
    }
    else {
      uVar27 = 0;
      bVar7 = false;
      do {
        uVar22 = (uint)uVar27;
        if (module_ini_options._496_4_ == 0) {
          if (*(char *)((long)(int)uVar22 * 0x1070 + *(long *)(pGVar15 + 0x141a8) + 0x1004) != '\0')
          {
LAB_00f6e63c:
            if (local_309c[0] == uVar22) {
              bVar7 = true;
            }
                    /* try { // try from 00f6e64e to 00f6e71b has its CatchHandler @ 00f6f165 */
            std::vector<int,std::allocator<int>>::push_back
                      ((vector<int,std::allocator<int>> *)&local_3088,(int *)&local_308c);
            pGVar15 = cur_game;
            uVar22 = local_308c;
          }
        }
        else {
          iVar28 = 0;
          do {
            basic_game._2048_8_ = 0;
            cVar8 = Game::run_game_script(pGVar15,0x20,(int)uVar27,iVar28);
            uVar22 = local_308c;
            if ((cVar8 == '\0') || (basic_game._2048_8_ == 0)) {
              uVar27 = (ulong)(int)local_308c;
              if (0 < *(int *)(uVar27 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x694 +
                              (long)iVar28 * 0x98)) goto LAB_00f6e63c;
            }
            else {
              if (0 < (int)basic_game._11476_4_) goto LAB_00f6e63c;
              uVar27 = (ulong)local_308c;
            }
            uVar22 = (uint)uVar27;
            iVar28 = iVar28 + 1;
            pGVar15 = cur_game;
          } while (iVar28 != 0x10);
        }
        local_308c = uVar22 + 1;
        uVar27 = (ulong)local_308c;
      } while ((int)local_308c < *(int *)(pGVar15 + 0x141b0));
    }
    rglString::rglString((rglString *)&local_2e8);
    if (bVar7) {
      lVar26 = (long)(int)local_309c[0] * 0x1070 + *(long *)(cur_game + 0x141a8);
      if (-1 < *(int *)(lVar26 + 0x1000)) {
        pcVar21 = *(code **)(**(long **)(this + 0x158) + 0x130);
                    /* try { // try from 00f6e774 to 00f6e8f6 has its CatchHandler @ 00f6ef43 */
        uVar10 = Tableau_manager::create_tableau_mesh
                           ((Tableau_manager *)&tableau_manager,(int *)(lVar26 + 0x1000),
                            (int *)local_309c);
        (*pcVar21)(*(undefined8 *)(this + 0x158),0,uVar10);
        pcVar21 = *(code **)(**(long **)(this + 0x158) + 0x1c0);
        if (pcVar21 == rglWidget_base::unhide) {
          puVar1 = (uint *)((long)*(long **)(this + 0x158) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
          (*pcVar21)();
        }
        lVar26 = (long)*(int *)((long)(int)local_309c[0] * 0x1070 + *(long *)(cur_game + 0x141a8) +
                               0x1000) * 0x188 + tableau_manager;
        fVar30 = *(float *)(lVar26 + 0xbc) - *(float *)(lVar26 + 0xb4);
        fVar29 = *(float *)(lVar26 + 0xb8) - *(float *)(lVar26 + 0xb0);
        if ((DAT_020b5080 == '\0') || ((DAT_020b5081 == '\0' && (0.5 < DAT_020c0098)))) {
          fVar34 = ((float)DAT_020b0e18 * fVar29) /
                   ((fVar29 / fVar30) * (float)DAT_020b0e1c * fVar30);
          if (fVar34 <= 1.0) goto LAB_00f6e88a;
          fVar34 = fVar34 * 0.75;
        }
        else {
          fVar34 = 1.0;
        }
        if (*(rglMesh **)(*(long *)(this + 0x158) + 0x1c8) != (rglMesh *)0x0) {
          local_428 = 0.0;
          local_424 = *(float *)(lVar26 + 0xb4);
          local_388 = fVar29 / fVar34;
          local_384 = fVar30;
          rglMesh::rescale_mesh_2d
                    (*(rglMesh **)(*(long *)(this + 0x158) + 0x1c8),(rglVec2 *)&local_428,
                     (rglVec2 *)&local_388);
        }
      }
LAB_00f6e88a:
      rgl_snprintf(local_248,0x100,"<trp=%d>",local_309c[0]);
      rglString::operator=(local_2fe8,local_248);
      iVar28 = 0;
      do {
        while( true ) {
          basic_game._2048_8_ = 0;
          cVar8 = Game::run_game_script(cur_game,0x20,local_309c[0],iVar28);
          if ((cVar8 == '\0') || (basic_game._2048_8_ == 0)) break;
          if (0 < (int)basic_game._11476_4_) {
            if (0 < local_2d4) {
              bVar7 = false;
LAB_00f6e8e5:
              rglString::rglString(local_2ea8,"\n\n");
                    /* try { // try from 00f6e907 to 00f6e90b has its CatchHandler @ 00f6ec5c */
              rglString::append((rglString *)&local_2e8,local_2ea8);
              rglString::~rglString(local_2ea8);
              if (bVar7) {
                prVar12 = (rglString *)
                          ((long)(int)local_309c[0] * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x680
                          + (long)iVar28 * 0x98);
                goto LAB_00f6e9ae;
              }
            }
                    /* try { // try from 00f6e92e to 00f6ea07 has its CatchHandler @ 00f6ef43 */
            rglString::append((rglString *)&local_2e8,(rglString *)(basic_game + 0x2cc0));
          }
LAB_00f6e933:
          iVar28 = iVar28 + 1;
          if (iVar28 == 0x10) goto LAB_00f6ea8b;
        }
        prVar12 = (rglString *)
                  ((long)(int)local_309c[0] * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x680 +
                  (long)iVar28 * 0x98);
        if (*(int *)(prVar12 + 0x14) < 1) goto LAB_00f6e933;
        if (0 < local_2d4) {
          bVar7 = true;
          goto LAB_00f6e8e5;
        }
LAB_00f6e9ae:
        rglString::append((rglString *)&local_2e8,prVar12);
        iVar9 = *(int *)((long)(int)local_309c[0] * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x640 +
                        (long)iVar28 * 4);
        if (iVar9 < 0) goto LAB_00f6e933;
        iVar3 = *(int *)(cur_game + 0x1449c);
        if (iVar3 <= iVar9) {
          rglString::rglString(local_2cc8,"ui_report_is_current");
                    /* try { // try from 00f6ec8f to 00f6eca3 has its CatchHandler @ 00f6ecc0 */
          prVar12 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_2cc8);
          rglString::append((rglString *)&local_2e8,prVar12);
          rglString::~rglString(local_2cc8);
          goto LAB_00f6e933;
        }
        rglString::rglString(local_2e08,"ui_report_is_value_days_old");
                    /* try { // try from 00f6ea15 to 00f6ea21 has its CatchHandler @ 00f6ecc5 */
        prVar12 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_2e08);
        pcVar14 = (char *)rglString::char_p(prVar12);
        rgl_snprintf(local_148,0x100,pcVar14,(ulong)(uint)(iVar3 - iVar9));
        rglString::~rglString(local_2e08);
                    /* try { // try from 00f6ea58 to 00f6ea5c has its CatchHandler @ 00f6ef43 */
        rglString::rglString(local_2d68,local_148);
                    /* try { // try from 00f6ea6d to 00f6ea71 has its CatchHandler @ 00f6ec61 */
        rglString::append((rglString *)&local_2e8,local_2d68);
        iVar28 = iVar28 + 1;
        rglString::~rglString(local_2d68);
      } while (iVar28 != 0x10);
    }
LAB_00f6ea8b:
    if (local_2d4 < 1) {
      pcVar21 = *(code **)(**(long **)(this + 0x178) + 0x198);
      rglString::rglString(local_2c28,"ui_click_button_to_view_note");
                    /* try { // try from 00f6ef78 to 00f6ef88 has its CatchHandler @ 00f6efba */
      uVar10 = Language_Manager::get_text((Language_Manager *)&language_manager,local_2c28);
      (*pcVar21)(*(undefined8 *)(this + 0x178),uVar10);
      rglString::~rglString(local_2c28);
      local_30b4 = extraout_XMM0_Db_11;
    }
    else {
      plVar25 = *(long **)(this + 0x170);
      pcVar21 = *(code **)(*plVar25 + 0x198);
      pcVar20 = (char *)((long)(int)local_309c[0] * 0x1070 + *(long *)(cur_game + 0x141a8));
      pcVar14 = pcVar20 + 8;
      if (*pcVar20 == '\0') {
        pcVar14 = (char *)Language_Manager::get_data_text
                                    ((Language_Manager *)&language_manager,
                                     (rglString *)(pcVar20 + 0x1d0));
        if (pcVar14 == (char *)0x0) {
          pcVar14 = pcVar20 + 8;
          plVar25 = *(long **)(this + 0x170);
        }
        else {
          plVar25 = *(long **)(this + 0x170);
        }
      }
                    /* try { // try from 00f6ead4 to 00f6ec81 has its CatchHandler @ 00f6ef43 */
      (*pcVar21)(plVar25,pcVar14);
      (**(code **)(**(long **)(this + 0x178) + 0x198))(*(long **)(this + 0x178),&local_2e8);
      rglString::clear((rglString *)&local_2e8);
      local_30b4 = extraout_XMM0_Db_09;
    }
    local_30c8 = 1;
    pvVar18 = local_3088;
    lVar26 = local_3080;
    for (local_30c0 = 0; uVar27 = lVar26 - (long)pvVar18 >> 2, local_30c0 < uVar27;
        local_30c0 = local_30c0 + 1) {
      if (local_30c8 < uVar27) {
        uVar27 = (ulong)(int)(float)local_30c8;
        lVar13 = uVar27 << 2;
        do {
          uVar27 = uVar27 + 1;
          pcVar14 = (char *)((long)*(int *)((long)pvVar18 + lVar13) * 0x1070 +
                            *(long *)(cur_game + 0x141a8));
          prVar12 = (rglString *)(pcVar14 + 8);
          if (*pcVar14 == '\0') {
            prVar19 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar14 + 0x1d0));
            prVar12 = (rglString *)(pcVar14 + 8);
            if (prVar19 != (rglString *)0x0) {
              prVar12 = prVar19;
            }
          }
          pcVar14 = (char *)rglString::char_p(prVar12);
          pcVar20 = (char *)((long)*(int *)((long)local_3088 + local_30c0 * 4) * 0x1070 +
                            *(long *)(cur_game + 0x141a8));
          prVar12 = (rglString *)(pcVar20 + 8);
          if (*pcVar20 == '\0') {
                    /* try { // try from 00f6ed5c to 00f6edf7 has its CatchHandler @ 00f6ef43 */
            prVar19 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar20 + 0x1d0));
            prVar12 = (rglString *)(pcVar20 + 8);
            if (prVar19 != (rglString *)0x0) {
              prVar12 = prVar19;
            }
          }
          pcVar20 = (char *)rglString::char_p(prVar12);
          iVar28 = strcmp(pcVar20,pcVar14);
          if (0 < iVar28) {
            puVar2 = (undefined4 *)((long)local_3088 + local_30c0 * 4);
            uVar5 = *puVar2;
            *puVar2 = *(undefined4 *)((long)local_3088 + lVar13);
            *(undefined4 *)((long)local_3088 + lVar13) = uVar5;
          }
          lVar13 = lVar13 + 4;
          pvVar18 = local_3088;
          lVar26 = local_3080;
        } while (uVar27 < (ulong)(local_3080 - (long)local_3088 >> 2));
      }
      local_30c8 = local_30c8 + 1;
    }
    if (uVar27 != 0) {
      uVar27 = 0;
      do {
        uVar22 = *(uint *)((long)pvVar18 + uVar27 * 4);
        if (uVar22 == local_309c[0]) {
          pcVar14 = (char *)((long)(int)uVar22 * 0x1070 + *(long *)(cur_game + 0x141a8));
          prVar12 = (rglString *)(pcVar14 + 8);
          if (*pcVar14 == '\0') {
            prVar19 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar14 + 0x1d0));
            prVar12 = (rglString *)(pcVar14 + 8);
            if (prVar19 != (rglString *)0x0) {
              prVar12 = prVar19;
            }
          }
                    /* try { // try from 00f6ee69 to 00f6ef6a has its CatchHandler @ 00f6ef43 */
          pcVar14 = (char *)rglString::char_p(prVar12);
          rgl_snprintf(local_148,0x100,"%s\n",pcVar14);
        }
        else {
          pcVar14 = (char *)((long)(int)uVar22 * 0x1070 + *(long *)(cur_game + 0x141a8));
          prVar12 = (rglString *)(pcVar14 + 8);
          if (*pcVar14 == '\0') {
            prVar19 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar14 + 0x1d0));
            prVar12 = (rglString *)(pcVar14 + 8);
            if (prVar19 != (rglString *)0x0) {
              prVar12 = prVar19;
            }
          }
          pcVar14 = (char *)rglString::char_p(prVar12);
          rgl_snprintf(local_148,0x100,"<trp=%d>%s</>\n",uVar22,pcVar14);
        }
        rglString::rglString(local_2b88,local_148);
                    /* try { // try from 00f6ee08 to 00f6ee0c has its CatchHandler @ 00f6ef12 */
        rglString::append((rglString *)&local_2e8,local_2b88);
        uVar27 = uVar27 + 1;
        rglString::~rglString(local_2b88);
        pvVar18 = local_3088;
      } while (uVar27 < (ulong)(local_3080 - (long)local_3088 >> 2));
    }
    if (0 < local_2d4) {
      rglString::delete_range((rglString *)&local_2e8,local_2d4 + -1,1);
    }
    (**(code **)(**(long **)(this + 0x168) + 0x198))(*(long **)(this + 0x168),&local_2e8);
    local_30c8._0_4_ = extraout_XMM0_Db_10;
    break;
  case 2:
    local_308c = 0;
    if (*(int *)(cur_game + 0x14200) < 1) {
      bVar7 = false;
    }
    else {
      uVar27 = 0;
      bVar7 = false;
      do {
        while (uVar22 = (uint)uVar27, module_ini_options._496_4_ == 0) {
          if (*(char *)((long)(int)uVar22 * 0xd48 + *(long *)(pGVar15 + 0x141f8) + 0xd44) != '\0') {
LAB_00f6cd6c:
            if (local_309c[0] == uVar22) {
              bVar7 = true;
            }
            std::vector<int,std::allocator<int>>::push_back
                      ((vector<int,std::allocator<int>> *)&local_3088,(int *)&local_308c);
            pGVar15 = cur_game;
            uVar22 = local_308c;
          }
          local_308c = uVar22 + 1;
          uVar27 = (ulong)local_308c;
          if (*(int *)(pGVar15 + 0x14200) <= (int)local_308c) goto LAB_00f6ce18;
        }
        iVar28 = 0;
        do {
          basic_game._2048_8_ = 0;
          cVar8 = Game::run_game_script(pGVar15,0x22,(int)uVar27,iVar28);
          uVar22 = local_308c;
          if ((cVar8 == '\0') || (basic_game._2048_8_ == 0)) {
            uVar27 = (ulong)(int)local_308c;
            if (0 < *(int *)(uVar27 * 0xd48 + *(long *)(cur_game + 0x141f8) + 0x3d4 +
                            (long)iVar28 * 0x98)) goto LAB_00f6cd6c;
          }
          else {
            if (0 < (int)basic_game._11476_4_) goto LAB_00f6cd6c;
            uVar27 = (ulong)local_308c;
          }
          iVar28 = iVar28 + 1;
          pGVar15 = cur_game;
        } while (iVar28 != 0x10);
        local_308c = (int)uVar27 + 1;
        uVar27 = (ulong)local_308c;
      } while ((int)local_308c < *(int *)(cur_game + 0x14200));
    }
LAB_00f6ce18:
    rglString::rglString((rglString *)&local_2e8);
    if (bVar7) {
      lVar26 = (long)(int)local_309c[0] * 0xd48 + *(long *)(cur_game + 0x141f8);
      if (-1 < *(int *)(lVar26 + 0xd40)) {
        pcVar21 = *(code **)(**(long **)(this + 0x158) + 0x130);
                    /* try { // try from 00f6ce77 to 00f6cfa8 has its CatchHandler @ 00f6d5ce */
        uVar10 = Tableau_manager::create_tableau_mesh
                           ((Tableau_manager *)&tableau_manager,(int *)(lVar26 + 0xd40),
                            (int *)local_309c);
        (*pcVar21)(*(undefined8 *)(this + 0x158),0,uVar10);
        pcVar21 = *(code **)(**(long **)(this + 0x158) + 0x1c0);
        if (pcVar21 == rglWidget_base::unhide) {
          puVar1 = (uint *)((long)*(long **)(this + 0x158) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
                    /* try { // try from 00f6d353 to 00f6d401 has its CatchHandler @ 00f6d5ce */
          (*pcVar21)();
        }
      }
      rgl_snprintf(local_248,0x100,"<fac=%d>",local_309c[0]);
      rglString::operator=(local_2fe8,local_248);
      iVar28 = 0;
      do {
        while( true ) {
          basic_game._2048_8_ = 0;
          cVar8 = Game::run_game_script(cur_game,0x22,local_309c[0],iVar28);
          if ((cVar8 == '\0') || (basic_game._2048_8_ == 0)) break;
          if (0 < (int)basic_game._11476_4_) {
            if (0 < local_2d4) {
              bVar7 = false;
LAB_00f6cf97:
              rglString::rglString(local_2ae8,"\n\n");
                    /* try { // try from 00f6cfb9 to 00f6cfbd has its CatchHandler @ 00f6d2c0 */
              rglString::append((rglString *)&local_2e8,local_2ae8);
              rglString::~rglString(local_2ae8);
              if (bVar7) {
                prVar12 = (rglString *)
                          ((long)(int)local_309c[0] * 0xd48 + *(long *)(cur_game + 0x141f8) + 0x3c0
                          + (long)iVar28 * 0x98);
                goto LAB_00f6d000;
              }
            }
            rglString::append((rglString *)&local_2e8,(rglString *)(basic_game + 0x2cc0));
          }
LAB_00f6cf1f:
          iVar28 = iVar28 + 1;
          if (iVar28 == 0x10) goto LAB_00f6d0dd;
        }
        prVar12 = (rglString *)
                  ((long)(int)local_309c[0] * 0xd48 + *(long *)(cur_game + 0x141f8) + 0x3c0 +
                  (long)iVar28 * 0x98);
        if (*(int *)(prVar12 + 0x14) < 1) goto LAB_00f6cf1f;
        if (0 < local_2d4) {
          bVar7 = true;
          goto LAB_00f6cf97;
        }
LAB_00f6d000:
                    /* try { // try from 00f6d008 to 00f6d059 has its CatchHandler @ 00f6d5ce */
        rglString::append((rglString *)&local_2e8,prVar12);
        iVar9 = *(int *)((long)(int)local_309c[0] * 0xd48 + *(long *)(cur_game + 0x141f8) + 0x380 +
                        (long)iVar28 * 4);
        if (iVar9 < 0) goto LAB_00f6cf1f;
        iVar3 = *(int *)(cur_game + 0x1449c);
        if (iVar3 <= iVar9) {
          rglString::rglString(local_2908,"ui_report_is_current");
                    /* try { // try from 00f6d312 to 00f6d326 has its CatchHandler @ 00f6d34b */
          prVar12 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_2908);
          rglString::append((rglString *)&local_2e8,prVar12);
          rglString::~rglString(local_2908);
          goto LAB_00f6cf1f;
        }
        rglString::rglString(local_2a48,"ui_report_is_value_days_old");
                    /* try { // try from 00f6d067 to 00f6d073 has its CatchHandler @ 00f6d2ee */
        prVar12 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_2a48);
        pcVar14 = (char *)rglString::char_p(prVar12);
        rgl_snprintf(local_148,0x100,pcVar14,(ulong)(uint)(iVar3 - iVar9));
        rglString::~rglString(local_2a48);
                    /* try { // try from 00f6d0aa to 00f6d0ae has its CatchHandler @ 00f6d5ce */
        rglString::rglString(local_29a8,local_148);
                    /* try { // try from 00f6d0bf to 00f6d0c3 has its CatchHandler @ 00f6d2c5 */
        rglString::append((rglString *)&local_2e8,local_29a8);
        iVar28 = iVar28 + 1;
        rglString::~rglString(local_29a8);
      } while (iVar28 != 0x10);
    }
LAB_00f6d0dd:
    if (local_2d4 < 1) {
      pcVar21 = *(code **)(**(long **)(this + 0x178) + 0x198);
      rglString::rglString(local_2868,"ui_click_button_to_view_note");
                    /* try { // try from 00f6d592 to 00f6d5a2 has its CatchHandler @ 00f6d5c9 */
      uVar10 = Language_Manager::get_text((Language_Manager *)&language_manager,local_2868);
      (*pcVar21)(*(undefined8 *)(this + 0x178),uVar10);
      rglString::~rglString(local_2868);
      local_30b4 = extraout_XMM0_Db_05;
    }
    else {
      plVar25 = *(long **)(this + 0x170);
      pcVar21 = *(code **)(*plVar25 + 0x198);
      lVar26 = (long)(int)local_309c[0] * 0xd48 + *(long *)(cur_game + 0x141f8);
      if (*(char *)(lVar26 + 0x98) == '\0') {
        lVar13 = Language_Manager::get_data_text
                           ((Language_Manager *)&language_manager,(rglString *)(lVar26 + 0xa0));
        if (lVar13 == 0) {
          plVar25 = *(long **)(this + 0x170);
        }
        else {
          plVar25 = *(long **)(this + 0x170);
          lVar26 = lVar13;
        }
      }
                    /* try { // try from 00f6d127 to 00f6d304 has its CatchHandler @ 00f6d5ce */
      (*pcVar21)(plVar25,lVar26);
      (**(code **)(**(long **)(this + 0x178) + 0x198))(*(long **)(this + 0x178),&local_2e8);
      rglString::clear((rglString *)&local_2e8);
      local_30b4 = extraout_XMM0_Db_03;
    }
    local_30c8 = 1;
    pvVar18 = local_3088;
    lVar26 = local_3080;
    for (local_30c0 = 0; uVar27 = lVar26 - (long)pvVar18 >> 2, local_30c0 < uVar27;
        local_30c0 = local_30c0 + 1) {
      if (local_30c8 < uVar27) {
        uVar27 = (ulong)(int)(float)local_30c8;
        lVar13 = uVar27 << 2;
        do {
          uVar27 = uVar27 + 1;
          prVar12 = (rglString *)
                    ((long)*(int *)((long)pvVar18 + lVar13) * 0xd48 + *(long *)(cur_game + 0x141f8))
          ;
          if (prVar12[0x98] == (rglString)0x0) {
            prVar19 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,prVar12 + 0xa0);
            if (prVar19 != (rglString *)0x0) {
              prVar12 = prVar19;
            }
          }
          pcVar14 = (char *)rglString::char_p(prVar12);
          prVar12 = (rglString *)
                    ((long)*(int *)((long)local_3088 + local_30c0 * 4) * 0xd48 +
                    *(long *)(cur_game + 0x141f8));
          if (prVar12[0x98] == (rglString)0x0) {
            prVar19 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,prVar12 + 0xa0);
            if (prVar19 != (rglString *)0x0) {
              prVar12 = prVar19;
            }
          }
          pcVar20 = (char *)rglString::char_p(prVar12);
          iVar28 = strcmp(pcVar20,pcVar14);
          if (0 < iVar28) {
            puVar2 = (undefined4 *)((long)local_3088 + local_30c0 * 4);
            uVar5 = *puVar2;
            *puVar2 = *(undefined4 *)((long)local_3088 + lVar13);
            *(undefined4 *)((long)local_3088 + lVar13) = uVar5;
          }
          lVar13 = lVar13 + 4;
          pvVar18 = local_3088;
          lVar26 = local_3080;
        } while (uVar27 < (ulong)(local_3080 - (long)local_3088 >> 2));
      }
      local_30c8 = local_30c8 + 1;
    }
    if (uVar27 != 0) {
      uVar27 = 0;
      do {
        uVar22 = *(uint *)((long)pvVar18 + uVar27 * 4);
        if (uVar22 == local_309c[0]) {
          prVar12 = (rglString *)((long)(int)uVar22 * 0xd48 + *(long *)(cur_game + 0x141f8));
          if (prVar12[0x98] == (rglString)0x0) {
            prVar19 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,prVar12 + 0xa0);
            if (prVar19 != (rglString *)0x0) {
              prVar12 = prVar19;
            }
          }
                    /* try { // try from 00f6d476 to 00f6d584 has its CatchHandler @ 00f6d5ce */
          pcVar14 = (char *)rglString::char_p(prVar12);
          rgl_snprintf(local_148,0x100,"%s\n",pcVar14);
        }
        else {
          prVar12 = (rglString *)((long)(int)uVar22 * 0xd48 + *(long *)(cur_game + 0x141f8));
          if (prVar12[0x98] == (rglString)0x0) {
            prVar19 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,prVar12 + 0xa0);
            if (prVar19 != (rglString *)0x0) {
              prVar12 = prVar19;
            }
          }
          pcVar14 = (char *)rglString::char_p(prVar12);
          rgl_snprintf(local_148,0x100,"<fac=%d>%s</>\n",uVar22,pcVar14);
        }
        rglString::rglString(local_27c8,local_148);
                    /* try { // try from 00f6d412 to 00f6d416 has its CatchHandler @ 00f6d4da */
        rglString::append((rglString *)&local_2e8,local_27c8);
        uVar27 = uVar27 + 1;
        rglString::~rglString(local_27c8);
        pvVar18 = local_3088;
      } while (uVar27 < (ulong)(local_3080 - (long)local_3088 >> 2));
    }
    if (0 < local_2d4) {
      rglString::delete_range((rglString *)&local_2e8,local_2d4 + -1,1);
    }
    (**(code **)(**(long **)(this + 0x168) + 0x198))(*(long **)(this + 0x168),&local_2e8);
    local_30c8._0_4_ = extraout_XMM0_Db_04;
    break;
  case 3:
    bVar7 = false;
    local_308c = rglHash_vector<Party>::first((rglHash_vector<Party> *)(cur_game + 0x870));
    if (local_308c < *(uint *)(pGVar15 + 0x14160)) {
      do {
        if (module_ini_options._496_4_ == 0) {
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(pGVar15 + 0x870),local_308c);
          if (*(char *)(lVar26 + 0x5df4) != '\0') {
LAB_00f6cc3c:
            if (local_309c[0] == local_308c) {
              bVar7 = true;
            }
                    /* try { // try from 00f6cc52 to 00f6ce24 has its CatchHandler @ 00f6f165 */
            std::vector<int,std::allocator<int>>::push_back
                      ((vector<int,std::allocator<int>> *)&local_3088,(int *)&local_308c);
          }
        }
        else {
          iVar28 = 0;
          do {
            basic_game._2048_8_ = 0;
            cVar8 = Game::run_game_script(cur_game,0x21,local_308c,iVar28);
            if ((cVar8 == '\0') || (iVar9 = basic_game._11476_4_, basic_game._2048_8_ == 0)) {
              lVar26 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),local_308c);
              iVar9 = *(int *)(lVar26 + 0x5484 + (long)iVar28 * 0x98);
            }
            if (0 < iVar9) goto LAB_00f6cc3c;
            iVar28 = iVar28 + 1;
          } while (iVar28 != 0x10);
        }
        rglHash_vector<Party>::next((rglHash_vector<Party> *)(cur_game + 0x870),(int *)&local_308c);
        pGVar15 = cur_game;
      } while (local_308c < *(uint *)(cur_game + 0x14160));
    }
                    /* try { // try from 00f6d606 to 00f6d60a has its CatchHandler @ 00f6f165 */
    rglString::rglString((rglString *)&local_2e8);
    if (bVar7) {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),local_309c[0]);
      if (-1 < *(int *)(lVar26 + 0x5df0)) {
        pcVar21 = *(code **)(**(long **)(this + 0x158) + 0x130);
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),local_309c[0]);
        uVar10 = Tableau_manager::create_tableau_mesh
                           ((Tableau_manager *)&tableau_manager,(int *)(lVar26 + 0x5df0),
                            (int *)local_309c);
        (*pcVar21)(*(undefined8 *)(this + 0x158),0,uVar10);
        pcVar21 = *(code **)(**(long **)(this + 0x158) + 0x1c0);
        if (pcVar21 == rglWidget_base::unhide) {
          puVar1 = (uint *)((long)*(long **)(this + 0x158) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
                    /* try { // try from 00f6de46 to 00f6de47 has its CatchHandler @ 00f6da31 */
          (*pcVar21)();
        }
      }
      rgl_snprintf(local_248,0x100,"<p=%d>",local_309c[0]);
      rglString::operator=(local_2fe8,local_248);
      iVar28 = 0;
      do {
        basic_game._2048_8_ = 0;
        cVar8 = Game::run_game_script(cur_game,0x21,local_309c[0],iVar28);
        if ((cVar8 == '\0') || (basic_game._2048_8_ == 0)) {
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),local_309c[0]);
          if (0 < *(int *)(lVar26 + 0x5484 + (long)iVar28 * 0x98)) {
            bVar7 = true;
            if (0 < local_2d4) goto LAB_00f6dc3e;
LAB_00f6dc7b:
                    /* try { // try from 00f6dc8d to 00f6dd38 has its CatchHandler @ 00f6da31 */
            lVar26 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),local_309c[0]);
            lVar13 = (long)iVar28;
            rglString::append((rglString *)&local_2e8,(rglString *)(lVar26 + 0x5470 + lVar13 * 0x98)
                             );
            lVar26 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),local_309c[0]);
            if (-1 < *(int *)(lVar26 + 0x5430 + lVar13 * 4)) {
              lVar26 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),local_309c[0]);
              iVar9 = *(int *)(cur_game + 0x1449c);
              if (*(int *)(lVar26 + 0x5430 + lVar13 * 4) < iVar9) {
                lVar26 = rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),local_309c[0]);
                iVar3 = *(int *)(lVar26 + 0x5430 + lVar13 * 4);
                rglString::rglString(local_2688,"ui_report_is_value_days_old");
                    /* try { // try from 00f6dd46 to 00f6dd52 has its CatchHandler @ 00f6dde4 */
                prVar12 = (rglString *)
                          Language_Manager::get_text
                                    ((Language_Manager *)&language_manager,local_2688);
                pcVar14 = (char *)rglString::char_p(prVar12);
                rgl_snprintf(local_148,0x100,pcVar14,(ulong)(uint)(iVar9 - iVar3));
                rglString::~rglString(local_2688);
                    /* try { // try from 00f6dd8a to 00f6dd8e has its CatchHandler @ 00f6da31 */
                rglString::rglString(local_25e8,local_148);
                    /* try { // try from 00f6dd9f to 00f6dda3 has its CatchHandler @ 00f6ddbb */
                rglString::append((rglString *)&local_2e8,local_25e8);
                rglString::~rglString(local_25e8);
              }
              else {
                    /* try { // try from 00f6ddf6 to 00f6ddfa has its CatchHandler @ 00f6da31 */
                rglString::rglString(local_2548,"ui_report_is_current");
                    /* try { // try from 00f6de08 to 00f6de1c has its CatchHandler @ 00f6de41 */
                prVar12 = (rglString *)
                          Language_Manager::get_text
                                    ((Language_Manager *)&language_manager,local_2548);
                rglString::append((rglString *)&local_2e8,prVar12);
                rglString::~rglString(local_2548);
              }
            }
          }
        }
        else if (0 < (int)basic_game._11476_4_) {
          if (0 < local_2d4) {
            bVar7 = false;
LAB_00f6dc3e:
            rglString::rglString(local_2728,"\n\n");
                    /* try { // try from 00f6dc60 to 00f6dc64 has its CatchHandler @ 00f6ddb6 */
            rglString::append((rglString *)&local_2e8,local_2728);
            rglString::~rglString(local_2728);
            if (bVar7) goto LAB_00f6dc7b;
          }
          rglString::append((rglString *)&local_2e8,(rglString *)(basic_game + 0x2cc0));
        }
        iVar28 = iVar28 + 1;
      } while (iVar28 != 0x10);
    }
    if (local_2d4 < 1) {
      pcVar21 = *(code **)(**(long **)(this + 0x178) + 0x198);
      rglString::rglString(local_24a8,"ui_click_button_to_view_note");
                    /* try { // try from 00f6da8b to 00f6da9b has its CatchHandler @ 00f6dac2 */
      Language_Manager::get_text((Language_Manager *)&language_manager,local_24a8);
      (*pcVar21)(*(undefined8 *)(this + 0x178));
      rglString::~rglString(local_24a8);
      local_30b4 = extraout_XMM0_Db_07;
    }
    else {
      if (*(int *)(this + 0x1c) == 6) {
        pcVar21 = *(code **)(**(long **)(this + 0x1f0) + 0x1c0);
        if (pcVar21 == rglWidget_base::unhide) {
          puVar1 = (uint *)((long)*(long **)(this + 0x1f0) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
                    /* try { // try from 00f6dabb to 00f6dc4f has its CatchHandler @ 00f6da31 */
          (*pcVar21)();
        }
      }
      pcVar21 = *(code **)(**(long **)(this + 0x170) + 0x198);
                    /* try { // try from 00f6d651 to 00f6da7d has its CatchHandler @ 00f6da31 */
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),local_309c[0]);
      if (module_ini_options[0x1ec] == '\0') {
        lVar26 = FUN_00ebc300(lVar26);
      }
      else {
        lVar26 = lVar26 + 0xb0;
      }
      (*pcVar21)(*(undefined8 *)(this + 0x170),lVar26);
      (**(code **)(**(long **)(this + 0x178) + 0x198))();
      rglString::clear((rglString *)&local_2e8);
      local_30b4 = extraout_XMM0_Db_06;
    }
    local_30b0 = 1;
    pvVar18 = local_3088;
    lVar26 = local_3080;
    for (local_30a8 = 0; uVar27 = lVar26 - (long)pvVar18 >> 2, local_30a8 < uVar27;
        local_30a8 = local_30a8 + 1) {
      if (local_30b0 < uVar27) {
        uVar27 = (ulong)(int)local_30b0;
        lVar13 = uVar27 << 2;
        do {
          pGVar15 = cur_game;
          uVar27 = uVar27 + 1;
          uVar22 = *(uint *)((long)pvVar18 + lVar13);
          if (*(uint *)(cur_game + 0x14160) <= uVar22) {
            rgl_error("Hash vector failed at index %d");
          }
          if ((uVar22 < 0x2717) && (uVar22 == *(uint *)(pGVar15 + (ulong)uVar22 * 8 + 0x870))) {
            uVar22 = *(uint *)(pGVar15 + (ulong)uVar22 * 8 + 0x874);
LAB_00f6d7ac:
            lVar24 = (ulong)(uVar22 & 0xf) * 0x5e10;
            lVar26 = (long)((int)uVar22 >> 4) << 3;
          }
          else {
            lVar26 = (long)(int)(uVar22 % 0x2717);
            if (uVar22 == *(uint *)(pGVar15 + lVar26 * 8 + 0x870)) {
LAB_00f6d7a4:
              uVar22 = *(uint *)(pGVar15 + lVar26 * 8 + 0x874);
              goto LAB_00f6d7ac;
            }
            iVar28 = 0;
            do {
              iVar28 = iVar28 + 1;
              lVar26 = (long)(((int)lVar26 + 0x4f) % 0x2717);
              if (uVar22 == *(uint *)(pGVar15 + lVar26 * 8 + 0x870)) {
                if (iVar28 != 1000) goto LAB_00f6d7a4;
                break;
              }
            } while (iVar28 != 1000);
            lVar24 = 0x582f0;
            lVar26 = -8;
          }
          lVar24 = lVar24 + *(long *)(*(long *)(pGVar15 + 0x14148) + lVar26);
          prVar12 = (rglString *)(lVar24 + 0xb0);
          if ((module_ini_options[0x1ec] == '\0') &&
             (prVar12 = (rglString *)(lVar24 + 0x10), *(char *)(lVar24 + 0xa8) == '\0')) {
            prVar19 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,(rglString *)(lVar24 + 0xb0))
            ;
            prVar12 = (rglString *)(lVar24 + 0x10);
            if (prVar19 != (rglString *)0x0) {
              prVar12 = prVar19;
            }
          }
          pcVar14 = (char *)rglString::char_p(prVar12);
          pGVar15 = cur_game;
          uVar22 = *(uint *)((long)local_3088 + local_30a8 * 4);
          if (*(uint *)(cur_game + 0x14160) <= uVar22) {
            rgl_error("Hash vector failed at index %d");
          }
          if ((uVar22 < 0x2717) && (uVar22 == *(uint *)(pGVar15 + (ulong)uVar22 * 8 + 0x870))) {
            uVar22 = *(uint *)(pGVar15 + (ulong)uVar22 * 8 + 0x874);
LAB_00f6d89c:
            lVar24 = (ulong)(uVar22 & 0xf) * 0x5e10;
            lVar26 = (long)((int)uVar22 >> 4) << 3;
          }
          else {
            lVar26 = (long)(int)(uVar22 % 0x2717);
            if (uVar22 == *(uint *)(pGVar15 + lVar26 * 8 + 0x870)) {
LAB_00f6d894:
              uVar22 = *(uint *)(pGVar15 + lVar26 * 8 + 0x874);
              goto LAB_00f6d89c;
            }
            iVar28 = 0;
            do {
              iVar28 = iVar28 + 1;
              lVar26 = (long)(((int)lVar26 + 0x4f) % 0x2717);
              if (uVar22 == *(uint *)(pGVar15 + lVar26 * 8 + 0x870)) {
                if (iVar28 != 1000) goto LAB_00f6d894;
                break;
              }
            } while (iVar28 != 1000);
            lVar24 = 0x582f0;
            lVar26 = -8;
          }
          lVar24 = lVar24 + *(long *)(*(long *)(pGVar15 + 0x14148) + lVar26);
          prVar12 = (rglString *)(lVar24 + 0xb0);
          if ((module_ini_options[0x1ec] == '\0') &&
             (prVar12 = (rglString *)(lVar24 + 0x10), *(char *)(lVar24 + 0xa8) == '\0')) {
            prVar19 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,(rglString *)(lVar24 + 0xb0))
            ;
            prVar12 = (rglString *)(lVar24 + 0x10);
            if (prVar19 != (rglString *)0x0) {
              prVar12 = prVar19;
            }
          }
          pcVar20 = (char *)rglString::char_p(prVar12);
          iVar28 = strcmp(pcVar20,pcVar14);
          if (0 < iVar28) {
            puVar2 = (undefined4 *)((long)local_3088 + local_30a8 * 4);
            uVar5 = *puVar2;
            *puVar2 = *(undefined4 *)((long)local_3088 + lVar13);
            *(undefined4 *)((long)local_3088 + lVar13) = uVar5;
          }
          lVar13 = lVar13 + 4;
          pvVar18 = local_3088;
          lVar26 = local_3080;
        } while (uVar27 < (ulong)(local_3080 - (long)local_3088 >> 2));
      }
      local_30b0 = local_30b0 + 1;
    }
    if (uVar27 != 0) {
      uVar27 = 0;
      do {
        uVar22 = *(uint *)((long)pvVar18 + uVar27 * 4);
        if (uVar22 == local_309c[0]) {
                    /* try { // try from 00f6f244 to 00f6f2d7 has its CatchHandler @ 00f6da31 */
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),uVar22);
          if (module_ini_options[0x1ec] == '\0') {
            prVar12 = (rglString *)FUN_00ebc300(lVar26);
          }
          else {
            prVar12 = (rglString *)(lVar26 + 0xb0);
          }
          pcVar14 = (char *)rglString::char_p(prVar12);
          rgl_snprintf(local_148,0x100,"%s\n",pcVar14);
        }
        else {
                    /* try { // try from 00f6f198 to 00f6f1ea has its CatchHandler @ 00f6da31 */
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),uVar22);
          if (module_ini_options[0x1ec] == '\0') {
            prVar12 = (rglString *)FUN_00ebc300(lVar26);
          }
          else {
            prVar12 = (rglString *)(lVar26 + 0xb0);
          }
          pcVar14 = (char *)rglString::char_p(prVar12);
          rgl_snprintf(local_148,0x100,"<p=%d>%s</>\n",uVar22,pcVar14);
        }
        rglString::rglString(local_2408,local_148);
                    /* try { // try from 00f6f1fb to 00f6f1ff has its CatchHandler @ 00f6f298 */
        rglString::append((rglString *)&local_2e8,local_2408);
        uVar27 = uVar27 + 1;
        rglString::~rglString(local_2408);
        pvVar18 = local_3088;
      } while (uVar27 < (ulong)(local_3080 - (long)local_3088 >> 2));
    }
    if (0 < local_2d4) {
      rglString::delete_range((rglString *)&local_2e8,local_2d4 + -1,1);
    }
    (**(code **)(**(long **)(this + 0x168) + 0x198))(*(long **)(this + 0x168),&local_2e8);
    local_30c8._0_4_ = extraout_XMM0_Db_14;
    break;
  case 4:
    local_308c = 0;
    if (*(int *)(cur_game + 0x14220) < 1) {
      bVar7 = false;
    }
    else {
      uVar27 = 0;
      bVar7 = false;
      do {
        while (uVar22 = (uint)uVar27, module_ini_options._496_4_ == 0) {
          lVar26 = (long)(int)uVar22 * 0xda0 + *(long *)(pGVar15 + 0x14218);
          if ((*(char *)(lVar26 + 0xd64) != '\0') || ((*(byte *)(lVar26 + 0x399) & 1) != 0)) {
LAB_00f6a83e:
            if (local_309c[0] == uVar22) {
              bVar7 = true;
            }
            std::vector<int,std::allocator<int>>::push_back
                      ((vector<int,std::allocator<int>> *)&local_3088,(int *)&local_308c);
            pGVar15 = cur_game;
            uVar22 = local_308c;
          }
          local_308c = uVar22 + 1;
          uVar27 = (ulong)local_308c;
          if (*(int *)(pGVar15 + 0x14220) <= (int)local_308c) goto LAB_00f6a8ec;
        }
        iVar28 = 0;
        do {
          basic_game._2048_8_ = 0;
          cVar8 = Game::run_game_script(pGVar15,0x23,(int)uVar27,iVar28);
          uVar22 = local_308c;
          if ((cVar8 == '\0') || (basic_game._2048_8_ == 0)) {
            uVar27 = (ulong)(int)local_308c;
            if (0 < *(int *)(uVar27 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x3f4 +
                            (long)iVar28 * 0x98)) goto LAB_00f6a83e;
          }
          else {
            if (0 < (int)basic_game._11476_4_) goto LAB_00f6a83e;
            uVar27 = (ulong)local_308c;
          }
          iVar28 = iVar28 + 1;
          pGVar15 = cur_game;
        } while (iVar28 != 0x10);
        local_308c = (int)uVar27 + 1;
        uVar27 = (ulong)local_308c;
      } while ((int)local_308c < *(int *)(cur_game + 0x14220));
    }
LAB_00f6a8ec:
    rglString::rglString((rglString *)&local_2e8);
    if (bVar7) {
      lVar26 = (long)(int)local_309c[0] * 0xda0 + *(long *)(cur_game + 0x14218);
      if (-1 < *(int *)(lVar26 + 0xd60)) {
        pcVar21 = *(code **)(**(long **)(this + 0x158) + 0x130);
                    /* try { // try from 00f6a94d to 00f6a9f6 has its CatchHandler @ 00f6cbe6 */
        uVar10 = Tableau_manager::create_tableau_mesh
                           ((Tableau_manager *)&tableau_manager,(int *)(lVar26 + 0xd60),
                            (int *)local_309c);
        (*pcVar21)(*(undefined8 *)(this + 0x158),0,uVar10);
        pcVar21 = *(code **)(**(long **)(this + 0x158) + 0x1c0);
        if (pcVar21 == rglWidget_base::unhide) {
          puVar1 = (uint *)((long)*(long **)(this + 0x158) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
                    /* try { // try from 00f6cbdb to 00f6cbdc has its CatchHandler @ 00f6cbe6 */
          (*pcVar21)();
        }
      }
      rgl_snprintf(local_248,0x100,"<qst=%d>",local_309c[0]);
      rglString::operator=(local_2fe8,local_248);
      iVar28 = 0;
      do {
        while( true ) {
          basic_game._2048_8_ = 0;
          cVar8 = Game::run_game_script(cur_game,0x23,local_309c[0],iVar28);
          if ((cVar8 == '\0') || (basic_game._2048_8_ == 0)) break;
          if (0 < (int)basic_game._11476_4_) {
            if (0 < local_2d4) {
              bVar7 = false;
LAB_00f6a9e5:
              rglString::rglString(local_2368,"\n\n");
                    /* try { // try from 00f6aa07 to 00f6aa0b has its CatchHandler @ 00f6cb96 */
              rglString::append((rglString *)&local_2e8,local_2368);
              rglString::~rglString(local_2368);
              if (bVar7) {
                prVar12 = (rglString *)
                          ((long)(int)local_309c[0] * 0xda0 + *(long *)(cur_game + 0x14218) + 0x3e0
                          + (long)iVar28 * 0x98);
                goto LAB_00f6aaae;
              }
            }
                    /* try { // try from 00f6aa2e to 00f6ab07 has its CatchHandler @ 00f6cbe6 */
            rglString::append((rglString *)&local_2e8,(rglString *)(basic_game + 0x2cc0));
          }
LAB_00f6aa33:
          iVar28 = iVar28 + 1;
          if (iVar28 == 0x10) goto LAB_00f6ab8b;
        }
        prVar12 = (rglString *)
                  ((long)(int)local_309c[0] * 0xda0 + *(long *)(cur_game + 0x14218) + 0x3e0 +
                  (long)iVar28 * 0x98);
        if (*(int *)(prVar12 + 0x14) < 1) goto LAB_00f6aa33;
        if (0 < local_2d4) {
          bVar7 = true;
          goto LAB_00f6a9e5;
        }
LAB_00f6aaae:
        rglString::append((rglString *)&local_2e8,prVar12);
        iVar9 = *(int *)((long)(int)local_309c[0] * 0xda0 + *(long *)(cur_game + 0x14218) + 0x3a0 +
                        (long)iVar28 * 4);
        if (iVar9 < 0) goto LAB_00f6aa33;
        iVar3 = *(int *)(cur_game + 0x1449c);
        if (iVar3 <= iVar9) {
                    /* try { // try from 00f6cb1c to 00f6cb20 has its CatchHandler @ 00f6cbe6 */
          rglString::rglString(local_2188,"ui_report_is_current");
                    /* try { // try from 00f6cb2e to 00f6cb42 has its CatchHandler @ 00f6cb5f */
          prVar12 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_2188);
          rglString::append((rglString *)&local_2e8,prVar12);
          rglString::~rglString(local_2188);
          goto LAB_00f6aa33;
        }
        rglString::rglString(local_22c8,"ui_report_is_value_days_old");
                    /* try { // try from 00f6ab15 to 00f6ab21 has its CatchHandler @ 00f6cac4 */
        prVar12 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_22c8);
        pcVar14 = (char *)rglString::char_p(prVar12);
        rgl_snprintf(local_148,0x100,pcVar14,(ulong)(uint)(iVar3 - iVar9));
        rglString::~rglString(local_22c8);
                    /* try { // try from 00f6ab58 to 00f6ab5c has its CatchHandler @ 00f6cbe6 */
        rglString::rglString(local_2228,local_148);
                    /* try { // try from 00f6ab6d to 00f6ab71 has its CatchHandler @ 00f6cabf */
        rglString::append((rglString *)&local_2e8,local_2228);
        iVar28 = iVar28 + 1;
        rglString::~rglString(local_2228);
      } while (iVar28 != 0x10);
    }
LAB_00f6ab8b:
    if (local_2d4 < 1) {
      pcVar21 = *(code **)(**(long **)(this + 0x178) + 0x198);
      rglString::rglString(local_2048,"ui_click_button_to_view_note");
                    /* try { // try from 00f6b012 to 00f6b022 has its CatchHandler @ 00f6caec */
      Language_Manager::get_text((Language_Manager *)&language_manager,local_2048);
      (*pcVar21)(*(undefined8 *)(this + 0x178));
      rglString::~rglString(local_2048);
      local_30b4 = extraout_XMM0_Db_00;
    }
    else {
      pcVar21 = *(code **)(**(long **)(this + 0x170) + 0x198);
                    /* try { // try from 00f6abd4 to 00f6abd8 has its CatchHandler @ 00f6cbe6 */
      rglString::remove_capped_parts();
                    /* try { // try from 00f6abe8 to 00f6abe9 has its CatchHandler @ 00f6cae7 */
      (*pcVar21)(*(undefined8 *)(this + 0x170),local_20e8);
      rglString::~rglString(local_20e8);
                    /* try { // try from 00f6ac09 to 00f6b004 has its CatchHandler @ 00f6cbe6 */
      (**(code **)(**(long **)(this + 0x178) + 0x198))();
      rglString::clear((rglString *)&local_2e8);
      local_30b4 = extraout_XMM0_Db;
    }
    local_30b0 = 1;
    pvVar18 = local_3088;
    lVar26 = local_3080;
    for (local_30a8 = 0; uVar27 = lVar26 - (long)pvVar18 >> 2, local_30a8 < uVar27;
        local_30a8 = local_30a8 + 1) {
      if (local_30b0 < uVar27) {
        uVar27 = (ulong)(int)local_30b0;
        lVar13 = uVar27 << 2;
        do {
          pGVar15 = cur_game;
          uVar27 = uVar27 + 1;
          uVar22 = *(uint *)((long)pvVar18 + lVar13);
          if (*(uint *)(cur_game + 0x14160) <= uVar22) {
            rgl_error("Hash vector failed at index %d");
          }
          if ((uVar22 < 0x2717) && (uVar22 == *(uint *)(pGVar15 + (ulong)uVar22 * 8 + 0x870))) {
            uVar22 = *(uint *)(pGVar15 + (ulong)uVar22 * 8 + 0x874);
LAB_00f6ad2c:
            lVar24 = (ulong)(uVar22 & 0xf) * 0x5e10;
            lVar26 = (long)((int)uVar22 >> 4) << 3;
          }
          else {
            lVar26 = (long)(int)(uVar22 % 0x2717);
            if (*(uint *)(pGVar15 + lVar26 * 8 + 0x870) == uVar22) {
LAB_00f6ad24:
              uVar22 = *(uint *)(pGVar15 + lVar26 * 8 + 0x874);
              goto LAB_00f6ad2c;
            }
            iVar28 = 0;
            do {
              iVar28 = iVar28 + 1;
              lVar26 = (long)(((int)lVar26 + 0x4f) % 0x2717);
              if (uVar22 == *(uint *)(pGVar15 + lVar26 * 8 + 0x870)) {
                if (iVar28 != 1000) goto LAB_00f6ad24;
                break;
              }
            } while (iVar28 != 1000);
            lVar24 = 0x582f0;
            lVar26 = -8;
          }
          lVar24 = lVar24 + *(long *)(*(long *)(pGVar15 + 0x14148) + lVar26);
          prVar12 = (rglString *)(lVar24 + 0xb0);
          if ((module_ini_options[0x1ec] == '\0') &&
             (prVar12 = (rglString *)(lVar24 + 0x10), *(char *)(lVar24 + 0xa8) == '\0')) {
            prVar19 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,(rglString *)(lVar24 + 0xb0))
            ;
            prVar12 = (rglString *)(lVar24 + 0x10);
            if (prVar19 != (rglString *)0x0) {
              prVar12 = prVar19;
            }
          }
          pcVar14 = (char *)rglString::char_p(prVar12);
          pGVar15 = cur_game;
          uVar22 = *(uint *)((long)local_3088 + local_30a8 * 4);
          if (*(uint *)(cur_game + 0x14160) <= uVar22) {
            rgl_error("Hash vector failed at index %d");
          }
          if ((uVar22 < 0x2717) && (uVar22 == *(uint *)(pGVar15 + (ulong)uVar22 * 8 + 0x870))) {
            uVar22 = *(uint *)(pGVar15 + (ulong)uVar22 * 8 + 0x874);
LAB_00f6ae1c:
            lVar24 = (ulong)(uVar22 & 0xf) * 0x5e10;
            lVar26 = (long)((int)uVar22 >> 4) << 3;
          }
          else {
            lVar26 = (long)(int)(uVar22 % 0x2717);
            if (*(uint *)(pGVar15 + lVar26 * 8 + 0x870) == uVar22) {
LAB_00f6ae14:
              uVar22 = *(uint *)(pGVar15 + lVar26 * 8 + 0x874);
              goto LAB_00f6ae1c;
            }
            iVar28 = 0;
            do {
              iVar28 = iVar28 + 1;
              lVar26 = (long)(((int)lVar26 + 0x4f) % 0x2717);
              if (uVar22 == *(uint *)(pGVar15 + lVar26 * 8 + 0x870)) {
                if (iVar28 != 1000) goto LAB_00f6ae14;
                break;
              }
            } while (iVar28 != 1000);
            lVar24 = 0x582f0;
            lVar26 = -8;
          }
          lVar24 = lVar24 + *(long *)(*(long *)(pGVar15 + 0x14148) + lVar26);
          prVar12 = (rglString *)(lVar24 + 0xb0);
          if ((module_ini_options[0x1ec] == '\0') &&
             (prVar12 = (rglString *)(lVar24 + 0x10), *(char *)(lVar24 + 0xa8) == '\0')) {
            prVar19 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,(rglString *)(lVar24 + 0xb0))
            ;
            prVar12 = (rglString *)(lVar24 + 0x10);
            if (prVar19 != (rglString *)0x0) {
              prVar12 = prVar19;
            }
          }
          pcVar20 = (char *)rglString::char_p(prVar12);
          iVar28 = strcmp(pcVar20,pcVar14);
          if (0 < iVar28) {
            puVar2 = (undefined4 *)((long)local_3088 + local_30a8 * 4);
            uVar5 = *puVar2;
            *puVar2 = *(undefined4 *)((long)local_3088 + lVar13);
            *(undefined4 *)((long)local_3088 + lVar13) = uVar5;
          }
          lVar13 = lVar13 + 4;
          pvVar18 = local_3088;
          lVar26 = local_3080;
        } while (uVar27 < (ulong)(local_3080 - (long)local_3088 >> 2));
      }
      local_30b0 = local_30b0 + 1;
    }
    if (uVar27 != 0) {
      uVar27 = 0;
      do {
        uVar22 = *(uint *)((long)pvVar18 + uVar27 * 4);
        if (uVar22 == local_309c[0]) {
                    /* try { // try from 00f6b122 to 00f6b126 has its CatchHandler @ 00f6cbe6 */
          rglString::remove_capped_parts();
                    /* try { // try from 00f6b12f to 00f6b133 has its CatchHandler @ 00f6ca73 */
          pcVar14 = (char *)rglString::char_p(local_1fa8);
          rgl_snprintf(local_148,0x100,"%s\n",pcVar14);
          rglString::~rglString(local_1fa8);
        }
        else {
                    /* try { // try from 00f6b060 to 00f6b064 has its CatchHandler @ 00f6cbe6 */
          rglString::remove_capped_parts();
                    /* try { // try from 00f6b06d to 00f6b071 has its CatchHandler @ 00f6ca7d */
          pcVar14 = (char *)rglString::char_p(local_1f08);
          rgl_snprintf(local_148,0x100,"<qst=%d>%s</>\n",uVar22,pcVar14);
          rglString::~rglString(local_1f08);
        }
                    /* try { // try from 00f6b0ad to 00f6b0b1 has its CatchHandler @ 00f6cbe6 */
        rglString::rglString(local_1e68,local_148);
                    /* try { // try from 00f6b0c2 to 00f6b0c6 has its CatchHandler @ 00f6ca78 */
        rglString::append((rglString *)&local_2e8,local_1e68);
        uVar27 = uVar27 + 1;
        rglString::~rglString(local_1e68);
        pvVar18 = local_3088;
      } while (uVar27 < (ulong)(local_3080 - (long)local_3088 >> 2));
    }
    if (0 < local_2d4) {
                    /* try { // try from 00f6b17d to 00f6b199 has its CatchHandler @ 00f6cbe6 */
      rglString::delete_range((rglString *)&local_2e8,local_2d4 + -1,1);
    }
    (**(code **)(**(long **)(this + 0x168) + 0x198))(*(long **)(this + 0x168),&local_2e8);
    local_30c8._0_4_ = extraout_XMM0_Db_01;
    break;
  case 5:
    local_308c = 0;
    if (*(int *)(cur_game + 0x14230) < 1) {
      bVar7 = false;
    }
    else {
      bVar7 = false;
      do {
        if (local_309c[0] == local_308c) {
          bVar7 = true;
        }
                    /* try { // try from 00f6df1d to 00f6df48 has its CatchHandler @ 00f6f165 */
        std::vector<int,std::allocator<int>>::push_back
                  ((vector<int,std::allocator<int>> *)&local_3088,(int *)&local_308c);
        local_308c = local_308c + 1;
      } while ((int)local_308c < *(int *)(cur_game + 0x14230));
    }
    rglString::rglString((rglString *)&local_2e8);
    if (bVar7) {
      lVar26 = (long)(int)local_309c[0] * 0xb90 + *(long *)(cur_game + 0x14228);
      if (-1 < *(int *)(lVar26 + 0xb88)) {
        pcVar21 = *(code **)(**(long **)(this + 0x158) + 0x130);
                    /* try { // try from 00f6df9a to 00f6e0ef has its CatchHandler @ 00f6f17f */
        uVar10 = Tableau_manager::create_tableau_mesh
                           ((Tableau_manager *)&tableau_manager,(int *)(lVar26 + 0xb88),
                            (int *)local_309c);
        (*pcVar21)(*(undefined8 *)(this + 0x158),0,uVar10);
        pcVar21 = *(code **)(**(long **)(this + 0x158) + 0x1c0);
        if (pcVar21 == rglWidget_base::unhide) {
          puVar1 = (uint *)((long)*(long **)(this + 0x158) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
                    /* try { // try from 00f6f174 to 00f6f175 has its CatchHandler @ 00f6f17f */
          (*pcVar21)();
        }
      }
      rgl_snprintf(local_248,0x100,"<ip=%d>",local_309c[0]);
      rglString::operator=(local_2fe8,local_248);
      iVar9 = 1;
      iVar28 = 0;
      do {
        basic_game._2048_8_ = 0;
        cVar8 = Game::run_game_script(cur_game,0x24,local_309c[0],iVar28);
        if ((cVar8 == '\0') || (basic_game._2048_8_ == 0)) {
          bVar7 = true;
          prVar12 = (rglString *)
                    ((long)(int)local_309c[0] * 0xb90 + *(long *)(cur_game + 0x14228) + 0x208 +
                    (long)iVar28 * 0x98);
          if (*(int *)(prVar12 + 0x14) < 1) goto LAB_00f6e5a0;
          if (0 < local_2d4) goto LAB_00f6e0de;
LAB_00f6e155:
                    /* try { // try from 00f6e15d to 00f6e1b0 has its CatchHandler @ 00f6f17f */
          rglString::append((rglString *)&local_2e8,prVar12);
          iVar3 = *(int *)((long)(int)local_309c[0] * 0xb90 + *(long *)(cur_game + 0x14228) + 0x1c8
                          + (long)iVar28 * 4);
          if (-1 < iVar3) {
            iVar4 = *(int *)(cur_game + 0x1449c);
            if (iVar3 < iVar4) {
              rglString::rglString(local_1d28,"ui_report_is_value_days_old");
                    /* try { // try from 00f6e1be to 00f6e1ca has its CatchHandler @ 00f6e5e8 */
              prVar12 = (rglString *)
                        Language_Manager::get_text((Language_Manager *)&language_manager,local_1d28)
              ;
              pcVar14 = (char *)rglString::char_p(prVar12);
              rgl_snprintf(local_148,0x100,pcVar14,(ulong)(uint)(iVar4 - iVar3));
              rglString::~rglString(local_1d28);
                    /* try { // try from 00f6e202 to 00f6e206 has its CatchHandler @ 00f6f17f */
              rglString::rglString(local_1c88,local_148);
                    /* try { // try from 00f6e217 to 00f6e21b has its CatchHandler @ 00f6f0c8 */
              rglString::append((rglString *)&local_2e8,local_1c88);
              rglString::~rglString(local_1c88);
            }
            else {
                    /* try { // try from 00f6f0da to 00f6f0de has its CatchHandler @ 00f6f17f */
              rglString::rglString(local_1be8,"ui_report_is_current");
                    /* try { // try from 00f6f0ec to 00f6f100 has its CatchHandler @ 00f6f12a */
              prVar12 = (rglString *)
                        Language_Manager::get_text((Language_Manager *)&language_manager,local_1be8)
              ;
              rglString::append((rglString *)&local_2e8,prVar12);
              rglString::~rglString(local_1be8);
            }
          }
joined_r0x00f6e22c:
          if (iVar9 == 0x10) break;
        }
        else {
          bVar7 = false;
          if (0 < (int)basic_game._11476_4_) {
            if (local_2d4 < 1) {
LAB_00f6e03a:
              if (0 < (int)basic_game._11476_4_) {
                rglString::append((rglString *)&local_2e8,(rglString *)(basic_game + 0x2cc0));
                goto joined_r0x00f6e22c;
              }
              this_01 = (Info_page *)
                        ((long)(int)local_309c[0] * 0xb90 + *(long *)(cur_game + 0x14228));
            }
            else {
LAB_00f6e0de:
              rglString::rglString(local_1dc8,"\n\n");
                    /* try { // try from 00f6e100 to 00f6e104 has its CatchHandler @ 00f6eff3 */
              rglString::append((rglString *)&local_2e8,local_1dc8);
              rglString::~rglString(local_1dc8);
LAB_00f6e112:
              if (!bVar7) goto LAB_00f6e03a;
              this_01 = (Info_page *)
                        ((long)(int)local_309c[0] * 0xb90 + *(long *)(cur_game + 0x14228));
              prVar12 = (rglString *)(this_01 + (long)iVar28 * 0x98 + 0x208);
              if (0 < *(int *)(prVar12 + 0x14)) goto LAB_00f6e155;
            }
            local_308c = local_308c & 0xffffff00;
            Info_page::get_text(this_01);
            Basic_game::process_text(local_1b48,(bool *)basic_game);
                    /* try { // try from 00f6e583 to 00f6e587 has its CatchHandler @ 00f6f113 */
            rglString::append((rglString *)&local_2e8,local_1b48);
            rglString::~rglString(local_1b48);
            goto joined_r0x00f6e22c;
          }
LAB_00f6e5a0:
          if (iVar28 != 0) goto joined_r0x00f6e22c;
                    /* try { // try from 00f6e5c2 to 00f6e5c6 has its CatchHandler @ 00f6f17f */
          lVar26 = Info_page::get_text((Info_page *)
                                       ((long)(int)local_309c[0] * 0xb90 +
                                       *(long *)(cur_game + 0x14228)));
          if (0 < *(int *)(lVar26 + 0x14)) {
            if (0 < local_2d4) goto LAB_00f6e0de;
            goto LAB_00f6e112;
          }
        }
        iVar28 = iVar28 + 1;
        iVar9 = iVar9 + 1;
      } while( true );
    }
    if (local_2d4 < 1) {
      pcVar21 = *(code **)(**(long **)(this + 0x178) + 0x198);
      rglString::rglString(local_1aa8,"ui_click_button_to_view_note");
                    /* try { // try from 00f6f07a to 00f6f08a has its CatchHandler @ 00f6f0c3 */
      uVar10 = Language_Manager::get_text((Language_Manager *)&language_manager,local_1aa8);
      (*pcVar21)(*(undefined8 *)(this + 0x178),uVar10);
      rglString::~rglString(local_1aa8);
      local_30b4 = extraout_XMM0_Db_13;
    }
    else {
      pcVar21 = *(code **)(**(long **)(this + 0x170) + 0x198);
      lVar26 = (long)(int)local_309c[0] * 0xb90 + *(long *)(cur_game + 0x14228);
                    /* try { // try from 00f6e278 to 00f6e473 has its CatchHandler @ 00f6f17f */
      lVar13 = Language_Manager::get_data_text
                         ((Language_Manager *)&language_manager,(rglString *)(lVar26 + 0x130));
      if (lVar13 != 0) {
        lVar26 = lVar13;
      }
      (*pcVar21)(*(undefined8 *)(this + 0x170),lVar26);
      (**(code **)(**(long **)(this + 0x178) + 0x198))(*(long **)(this + 0x178),&local_2e8);
      rglString::clear((rglString *)&local_2e8);
      local_30b4 = extraout_XMM0_Db_08;
    }
    local_30c8 = 0;
    local_30c0 = 1;
    uVar23 = local_3080 - (long)local_3088 >> 2;
    pvVar18 = local_3088;
    lVar26 = local_3080;
    uVar27 = 0;
    if (uVar23 != 0) {
      do {
        if (local_30c0 < uVar23) {
          lVar13 = (long)(int)local_30c0 << 2;
          uVar27 = local_30c0;
          do {
            prVar12 = (rglString *)
                      ((long)*(int *)((long)pvVar18 + lVar13) * 0xb90 +
                      *(long *)(cur_game + 0x14228));
            prVar19 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,prVar12 + 0x130);
            if (prVar19 != (rglString *)0x0) {
              prVar12 = prVar19;
            }
            pcVar14 = (char *)rglString::char_p(prVar12);
            prVar12 = (rglString *)
                      ((long)*(int *)((long)local_3088 + local_30c8 * 4) * 0xb90 +
                      *(long *)(cur_game + 0x14228));
            prVar19 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,prVar12 + 0x130);
            if (prVar19 != (rglString *)0x0) {
              prVar12 = prVar19;
            }
            pcVar20 = (char *)rglString::char_p(prVar12);
            iVar28 = strcmp(pcVar20,pcVar14);
            if (0 < iVar28) {
              puVar2 = (undefined4 *)((long)local_3088 + local_30c8 * 4);
              uVar5 = *puVar2;
              *puVar2 = *(undefined4 *)((long)local_3088 + lVar13);
              *(undefined4 *)((long)local_3088 + lVar13) = uVar5;
            }
            uVar27 = uVar27 + 1;
            lVar13 = lVar13 + 4;
            pvVar18 = local_3088;
            lVar26 = local_3080;
          } while (uVar27 < (ulong)(local_3080 - (long)local_3088 >> 2));
        }
        local_30c8 = local_30c8 + 1;
        local_30c0 = local_30c0 + 1;
        uVar23 = lVar26 - (long)pvVar18 >> 2;
        uVar27 = uVar23;
      } while (local_30c8 < uVar23);
    }
    if (uVar27 != 0) {
      uVar27 = 0;
      do {
        uVar22 = *(uint *)((long)pvVar18 + uVar27 * 4);
        if (uVar22 == local_309c[0]) {
          prVar12 = (rglString *)((long)(int)uVar22 * 0xb90 + *(long *)(cur_game + 0x14228));
                    /* try { // try from 00f6e4e8 to 00f6e572 has its CatchHandler @ 00f6f17f */
          prVar19 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,prVar12 + 0x130);
          if (prVar19 != (rglString *)0x0) {
            prVar12 = prVar19;
          }
          pcVar14 = (char *)rglString::char_p(prVar12);
          rgl_snprintf(local_148,0x100,"%s\n",pcVar14);
        }
        else {
          prVar12 = (rglString *)((long)(int)uVar22 * 0xb90 + *(long *)(cur_game + 0x14228));
          prVar19 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,prVar12 + 0x130);
          if (prVar19 != (rglString *)0x0) {
            prVar12 = prVar19;
          }
          pcVar14 = (char *)rglString::char_p(prVar12);
          rgl_snprintf(local_148,0x100,"<ip=%d>%s</>\n",uVar22,pcVar14);
        }
        rglString::rglString(local_1968,local_148);
                    /* try { // try from 00f6e484 to 00f6e488 has its CatchHandler @ 00f6f045 */
        rglString::append((rglString *)&local_2e8,local_1968);
        uVar27 = uVar27 + 1;
        rglString::~rglString(local_1968);
        pvVar18 = local_3088;
      } while (uVar27 < (ulong)(local_3080 - (long)local_3088 >> 2));
    }
    if (0 < local_2d4) {
                    /* try { // try from 00f6f023 to 00f6f06c has its CatchHandler @ 00f6f17f */
      rglString::delete_range((rglString *)&local_2e8,local_2d4 + -1,1);
    }
    (**(code **)(**(long **)(this + 0x168) + 0x198))(*(long **)(this + 0x168),&local_2e8);
    local_30c8._0_4_ = extraout_XMM0_Db_12;
    break;
  default:
    local_30c8._0_4_ = 0.1;
    local_30b4 = 0.1;
    goto LAB_00f6b1b3;
  }
  rglString::~rglString((rglString *)&local_2e8);
LAB_00f6b1b3:
                    /* try { // try from 00f6b1bb to 00f6b1bf has its CatchHandler @ 00f6f165 */
  rglString::rglString(local_1a08);
                    /* try { // try from 00f6b1c8 to 00f6b1cc has its CatchHandler @ 00f6ca6b */
  rglString::rglString(local_1968);
  plVar25 = *(long **)(this + 0x178);
  if (*(code **)(*plVar25 + 0x1a0) == rglWidget_base::get_text) {
                    /* try { // try from 00f6b1f9 to 00f6b1fd has its CatchHandler @ 00f6c4d4 */
    rglString::operator=(local_1968,(rglString *)(plVar25 + 0x46));
  }
  else {
                    /* try { // try from 00f6c611 to 00f6c695 has its CatchHandler @ 00f6c4d4 */
    (**(code **)(*plVar25 + 0x1a0))(plVar25,local_1968);
  }
  if ((0 < local_2fd4) && (0 < *(int *)(cur_game + 0x14220))) {
    lVar26 = 0;
    lVar13 = 0;
    iVar28 = 0;
    pGVar15 = cur_game;
    do {
      if ((*(char *)(lVar26 + *(long *)(pGVar15 + 0x14218) + 0xd64) != '\0') ||
         ((*(byte *)(lVar26 + *(long *)(pGVar15 + 0x14218) + 0x399) & 1) != 0)) {
        lVar24 = 0;
        do {
                    /* try { // try from 00f6b334 to 00f6b338 has its CatchHandler @ 00f6c4d4 */
          rglString::rglString
                    ((rglString *)&local_2e8,
                     (rglString *)
                     (lVar26 + *(long *)(pGVar15 + 0x14218) + 0x3e0 + (long)(int)lVar24 * 0x98));
          basic_game._2048_8_ = 0;
          local_3068 = lVar13;
          local_3060 = lVar24;
          if (*(int *)(cur_game + 0x194f4) != 0) {
                    /* try { // try from 00f6b37a to 00f6b3be has its CatchHandler @ 00f6c583 */
            rglString::same_as((rglString *)(script_manager + 0x2df8),
                               (rglString *)(cur_game + 0x194f8));
          }
          local_308c = 2;
                    /* try { // try from 00f6b29c to 00f6b2e4 has its CatchHandler @ 00f6c583 */
          if (((-1 < DAT_040f3e3c) &&
              (cVar8 = Statement_block::run_aux
                                 (DAT_040f3e3c * 0x150 + (int)script_manager + 0xa8,0x200000,
                                  (int *)0x0,(longlong *)&local_308c,(int)&local_3068),
              cVar8 != '\0')) && (basic_game._2048_8_ != 0)) {
            rglString::operator=((rglString *)&local_2e8,(rglString *)(basic_game + 0x2cc0));
          }
          if ((0 < local_2d4) &&
             (iVar9 = rglString::search_string((rglString *)&local_2e8,local_2fe8,0), -1 < iVar9)) {
            rglString::remove_capped_parts();
                    /* try { // try from 00f6b3c7 to 00f6b3cb has its CatchHandler @ 00f6c8fb */
            pcVar14 = (char *)rglString::char_p(local_18c8);
            rgl_snprintf(local_148,0x100,"<qst=%d>%s</>",iVar28,pcVar14);
            rglString::~rglString(local_18c8);
                    /* try { // try from 00f6b408 to 00f6b40c has its CatchHandler @ 00f6c583 */
            rglString::rglString(local_1828,local_148);
                    /* try { // try from 00f6b41f to 00f6b423 has its CatchHandler @ 00f6c433 */
            iVar9 = rglString::search_string(local_1968,local_1828,0);
            rglString::~rglString(local_1828);
            if (iVar9 < 0) {
              if (0 < local_19f4) {
                    /* try { // try from 00f6c2b1 to 00f6c2b5 has its CatchHandler @ 00f6c583 */
                rglString::rglString(local_1788,", ");
                    /* try { // try from 00f6c2c6 to 00f6c2ca has its CatchHandler @ 00f6c438 */
                rglString::append(local_1a08,local_1788);
                rglString::~rglString(local_1788);
              }
                    /* try { // try from 00f6c2e8 to 00f6c2ec has its CatchHandler @ 00f6c583 */
              rglString::rglString(local_16e8,local_148);
                    /* try { // try from 00f6c2fd to 00f6c301 has its CatchHandler @ 00f6ca42 */
              rglString::append(local_1a08,local_16e8);
              rglString::~rglString(local_16e8);
            }
            rglString::~rglString((rglString *)&local_2e8);
            pGVar15 = cur_game;
            break;
          }
          lVar24 = lVar24 + 1;
          rglString::~rglString((rglString *)&local_2e8);
          pGVar15 = cur_game;
        } while (lVar24 != 0x10);
      }
      iVar28 = iVar28 + 1;
      lVar13 = lVar13 + 1;
      lVar26 = lVar26 + 0xda0;
    } while (iVar28 < *(int *)(pGVar15 + 0x14220));
  }
  if (0 < local_19f4) {
                    /* try { // try from 00f6b484 to 00f6b488 has its CatchHandler @ 00f6c4d4 */
    rglString::rglString((rglString *)&local_2e8);
    plVar25 = *(long **)(this + 0x178);
    if (*(code **)(*plVar25 + 0x1a0) == rglWidget_base::get_text) {
                    /* try { // try from 00f6b4b5 to 00f6b4cb has its CatchHandler @ 00f6c4a9 */
      rglString::operator=((rglString *)&local_2e8,(rglString *)(plVar25 + 0x46));
    }
    else {
                    /* try { // try from 00f6c81e to 00f6c81f has its CatchHandler @ 00f6c4a9 */
      (**(code **)(*plVar25 + 0x1a0))(plVar25,&local_2e8);
    }
    rglString::rglString(local_1648,"ui_click_button_to_view_note");
                    /* try { // try from 00f6b4d9 to 00f6b4ed has its CatchHandler @ 00f6c4a4 */
    prVar12 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_1648);
    cVar8 = rglString::same_as((rglString *)&local_2e8,prVar12);
    rglString::~rglString(local_1648);
    if (cVar8 != '\0') {
      pcVar21 = *(code **)(**(long **)(this + 0x178) + 0x198);
                    /* try { // try from 00f6b51f to 00f6b523 has its CatchHandler @ 00f6c4a9 */
      rglString::rglString(local_15a8,"ui_this_page_contains_no_information");
                    /* try { // try from 00f6b531 to 00f6b541 has its CatchHandler @ 00f6c4cc */
      uVar10 = Language_Manager::get_text((Language_Manager *)&language_manager,local_15a8);
      (*pcVar21)(*(undefined8 *)(this + 0x178),uVar10);
      rglString::~rglString(local_15a8);
      plVar25 = *(long **)(this + 0x178);
      if (*(code **)(*plVar25 + 0x1a0) == rglWidget_base::get_text) {
                    /* try { // try from 00f6b57b to 00f6b591 has its CatchHandler @ 00f6c4a9 */
        rglString::operator=((rglString *)&local_2e8,(rglString *)(plVar25 + 0x46));
      }
      else {
                    /* try { // try from 00f6c4c5 to 00f6c4c6 has its CatchHandler @ 00f6c4a9 */
        (**(code **)(*plVar25 + 0x1a0))(plVar25,&local_2e8);
      }
    }
    rglString::rglString(local_1508,"\n\n");
                    /* try { // try from 00f6b5a2 to 00f6b5a6 has its CatchHandler @ 00f6c811 */
    rglString::append((rglString *)&local_2e8,local_1508);
    rglString::~rglString(local_1508);
                    /* try { // try from 00f6b5c1 to 00f6b5c5 has its CatchHandler @ 00f6c4a9 */
    rglString::rglString(local_1468,"ui_other_pages_that_link_here");
                    /* try { // try from 00f6b5d3 to 00f6b5e7 has its CatchHandler @ 00f6c7d3 */
    prVar12 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_1468);
    rglString::append((rglString *)&local_2e8,prVar12);
    rglString::~rglString(local_1468);
                    /* try { // try from 00f6b605 to 00f6b621 has its CatchHandler @ 00f6c4a9 */
    rglString::append((rglString *)&local_2e8,local_1a08);
    (**(code **)(**(long **)(this + 0x178) + 0x198))(*(long **)(this + 0x178),&local_2e8);
    rglString::~rglString((rglString *)&local_2e8);
    local_30b4 = extraout_XMM0_Db_02;
  }
  local_30b4 = local_30b4 + 0.001;
  local_30c8._0_4_ = (float)local_30c8 + 0.001;
                    /* try { // try from 00f6b66b to 00f6b66f has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_13c8,"_key_collection");
                    /* try { // try from 00f6b68e to 00f6b692 has its CatchHandler @ 00f6c7ce */
  rglString::operator+(local_1328,(rglString *)(*(long *)(this + 0x150) + 0x318));
                    /* try { // try from 00f6b698 to 00f6b69c has its CatchHandler @ 00f6c83c */
  prVar16 = ::operator_new(0x3d0);
                    /* try { // try from 00f6b6ab to 00f6b6af has its CatchHandler @ 00f6c837 */
  rglContainer_widget::rglContainer_widget(prVar16,local_1328);
  *(undefined ***)prVar16 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x180) = prVar16;
  rglString::~rglString(local_1328);
  rglString::~rglString(local_13c8);
                    /* try { // try from 00f6b6e6 to 00f6b6ea has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_1288,"note_bo_keys");
                    /* try { // try from 00f6b6fa to 00f6b6fe has its CatchHandler @ 00f6c841 */
  FUN_00ebb570(*(undefined8 *)(this + 0x180),local_1288);
  rglString::~rglString(local_1288);
  plVar25 = *(long **)(this + 0x180);
  local_2e4 = (float)local_30c8 + *(float *)(plVar25 + 0x37);
  local_2e8 = *(float *)((long)plVar25 + 0x1b4);
                    /* try { // try from 00f6b74c to 00f6b80b has its CatchHandler @ 00f6c4d4 */
  (**(code **)(*plVar25 + 0xf0))(plVar25,&local_2e8);
  if ((DAT_020b5080 != '\0') && ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
    fVar29 = (float)DAT_020b0e18 / ((float)DAT_020b0e1c / DAT_020b0de0);
    auVar32 = ZEXT812(0x3f800000);
    if (auVar32._0_4_ <= fVar29) {
      auVar32._4_8_ = auVar32._4_8_;
      auVar32._0_4_ = fVar29;
    }
    *(float *)(*(long *)(this + 0x168) + 0x1a4) =
         (*(float *)(*(long *)(this + 0x168) + 0x1a4) - 0.5) / auVar32._0_4_ + 0.5;
    *(float *)(*(long *)(this + 0x168) + 0x1a4) =
         *(float *)(*(long *)(this + 0x168) + 0x1a4) / auVar32._0_4_;
    rglWidget_base::set_position
              (*(rglWidget_base **)(this + 0x168),
               (rglVec2 *)(*(rglWidget_base **)(this + 0x168) + 0x1a4));
  }
  rglString::rglString(local_11e8,"_data_collection");
                    /* try { // try from 00f6b82a to 00f6b82e has its CatchHandler @ 00f6c8b7 */
  rglString::operator+(local_1148,(rglString *)(*(long *)(this + 0x150) + 0x318));
                    /* try { // try from 00f6b834 to 00f6b838 has its CatchHandler @ 00f6c8b2 */
  prVar16 = ::operator_new(0x3d0);
                    /* try { // try from 00f6b847 to 00f6b84b has its CatchHandler @ 00f6c874 */
  rglContainer_widget::rglContainer_widget(prVar16,local_1148);
  *(undefined ***)prVar16 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x188) = prVar16;
  rglString::~rglString(local_1148);
  rglString::~rglString(local_11e8);
                    /* try { // try from 00f6b882 to 00f6b886 has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_10a8,"note_bo_data");
                    /* try { // try from 00f6b896 to 00f6b89a has its CatchHandler @ 00f6c86f */
  FUN_00ebb570(*(undefined8 *)(this + 0x188),local_10a8);
  rglString::~rglString(local_10a8);
  if ((*(byte *)(*(long *)(this + 0x158) + 0x1c4) & 1) == 0) {
    rglMesh::compute_bounding_box
              (*(rglMesh **)(*(long *)(this + 0x158) + 0x1c8),(rglVec3 *)&local_388,
               (rglVec3 *)&local_2e8,false);
    fVar29 = local_2e4 - local_384;
    fVar34 = local_2e8 - local_388;
                    /* try { // try from 00f6b91a to 00f6b91e has its CatchHandler @ 00f6c4d4 */
    rglString::rglString(local_1008,"note_image_border");
                    /* try { // try from 00f6b92c to 00f6b930 has its CatchHandler @ 00f6c846 */
    fVar30 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,local_1008);
    local_30b4 = fVar30 + fVar29 + local_30b4;
    rglString::~rglString(local_1008);
    local_424 = local_30b4 - local_2e4;
    local_428 = (*(float *)(*(long *)(this + 0x188) + 0x1b4) - fVar34) * 0.5 - local_388;
                    /* try { // try from 00f6b9a6 to 00f6ba44 has its CatchHandler @ 00f6c4d4 */
    rglWidget_base::set_position(*(rglWidget_base **)(this + 0x158),(rglVec2 *)&local_428);
  }
  plVar25 = *(long **)(this + 0x188);
  local_2e4 = local_30b4 + *(float *)(plVar25 + 0x37);
  local_2e8 = *(float *)((long)plVar25 + 0x1b4);
  (**(code **)(*plVar25 + 0xf0))(plVar25,&local_2e8);
  (**(code **)(**(long **)(this + 0x180) + 0x1e8))
            (*(long **)(this + 0x180),*(undefined8 *)(this + 0x168));
  (**(code **)(**(long **)(this + 0x188) + 0x1e8))
            (*(long **)(this + 0x188),*(undefined8 *)(this + 0x158));
  (**(code **)(**(long **)(this + 0x188) + 0x1e8))
            (*(long **)(this + 0x188),*(undefined8 *)(this + 0x178));
  rglString::rglString(local_f68,"note_s_keys");
                    /* try { // try from 00f6ba54 to 00f6ba58 has its CatchHandler @ 00f6c8c1 */
  prVar17 = (rglScrollbar_widget *)
            create_scrollbar(*(rglContainer_widget **)(this + 0x150),local_f68);
  rglString::~rglString(local_f68);
                    /* try { // try from 00f6ba76 to 00f6ba7a has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_ec8,"note_sc_keys");
                    /* try { // try from 00f6ba8d to 00f6ba91 has its CatchHandler @ 00f6c8bc */
  uVar10 = create_scrollable_widget(*(rglContainer_widget **)(this + 0x180),local_ec8,prVar17);
  *(undefined8 *)(this + 400) = uVar10;
  rglString::~rglString(local_ec8);
  plVar25 = *(long **)(this + 400);
  plVar6 = (long *)plVar25[0x5d];
  *(undefined4 *)((long)plVar25 + 0x1ac) = *(undefined4 *)((long)plVar25 + 0x1a4);
  *(float *)(plVar25 + 0x36) =
       (float)((uint)(*(float *)(plVar25 + 0x37) - (float)local_30c8) &
              -(uint)(0.0 < *(float *)(plVar25 + 0x37) - (float)local_30c8)) +
       *(float *)(plVar25 + 0x35);
  if (plVar6 == (long *)0x0) {
    *(undefined8 *)((long)plVar25 + 0x1a4) = *(undefined8 *)((long)plVar25 + 0x1ac);
  }
  else {
                    /* try { // try from 00f6bb00 to 00f6bcc4 has its CatchHandler @ 00f6c4d4 */
    (**(code **)(*plVar6 + 0xe0))(plVar6,plVar25);
  }
  (**(code **)(*plVar25 + 0xe8))(plVar25);
  plVar25 = *(long **)(this + 400);
  local_2e4 = (float)local_30c8;
  if (*(float *)(plVar25 + 0x37) <= (float)local_30c8) {
    local_2e4 = *(float *)(plVar25 + 0x37);
  }
  local_2e8 = *(float *)((long)plVar25 + 0x1b4);
  (**(code **)(*plVar25 + 0xf0))(plVar25,&local_2e8);
  if ((DAT_020b5080 != '\0') && ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
    fVar29 = (float)DAT_020b0e18 / ((float)DAT_020b0e1c / DAT_020b0de0);
    auVar33 = ZEXT812(0x3f800000);
    if (auVar33._0_4_ <= fVar29) {
      auVar33._4_8_ = auVar33._4_8_;
      auVar33._0_4_ = fVar29;
    }
    *(float *)(*(long *)(this + 400) + 0x1a4) =
         (*(float *)(*(long *)(this + 400) + 0x1a4) - 0.5) / auVar33._0_4_ + 0.5;
    plVar25 = *(long **)(this + 400);
    plVar6 = (long *)plVar25[0x5d];
    *(undefined8 *)((long)plVar25 + 0x1ac) = *(undefined8 *)((long)plVar25 + 0x1a4);
    if (plVar6 == (long *)0x0) {
      *(undefined8 *)((long)plVar25 + 0x1a4) = *(undefined8 *)((long)plVar25 + 0x1a4);
    }
    else {
      (**(code **)(*plVar6 + 0xe0))(plVar6,plVar25);
    }
    (**(code **)(*plVar25 + 0xe8))(plVar25);
  }
  rglScrollable_widget::update_sliders(*(rglScrollable_widget **)(this + 400));
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 400));
  if (-0.0001 <= *(float *)(this + 0x240)) {
    lVar26 = *(long *)(*(long *)(this + 400) + 0x820);
    fVar29 = *(float *)(lVar26 + 0x30c);
    fVar30 = *(float *)(lVar26 + 0x308);
    fVar34 = (fVar29 - fVar30) *
             (*(float *)(this + 0x240) /
             (*(float *)(lVar26 + 0x1b4 + (ulong)*(uint *)(lVar26 + 0x6a8) * 4) -
             *(float *)(lVar26 + 0x6ac))) + fVar30;
    *(float *)(lVar26 + 0x304) = fVar34;
    if (fVar30 <= fVar34) {
      if (fVar29 < fVar34) {
        *(float *)(lVar26 + 0x304) = fVar29;
      }
    }
    else {
      *(float *)(lVar26 + 0x304) = fVar30;
    }
    *(undefined4 *)(this + 0x240) = 0xbf800000;
  }
  rglString::rglString(local_e28,"note_s_data");
                    /* try { // try from 00f6bcd4 to 00f6bcd8 has its CatchHandler @ 00f6c92e */
  prVar17 = (rglScrollbar_widget *)
            create_scrollbar(*(rglContainer_widget **)(this + 0x150),local_e28);
  rglString::~rglString(local_e28);
                    /* try { // try from 00f6bcf6 to 00f6bcfa has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_d88,"note_sc_data");
                    /* try { // try from 00f6bd0d to 00f6bd11 has its CatchHandler @ 00f6c929 */
  uVar10 = create_scrollable_widget(*(rglContainer_widget **)(this + 0x188),local_d88,prVar17);
  *(undefined8 *)(this + 0x198) = uVar10;
  rglString::~rglString(local_d88);
  plVar25 = *(long **)(this + 0x198);
  plVar6 = (long *)plVar25[0x5d];
  fVar29 = *(float *)(plVar25 + 0x37) - local_30b4;
  *(undefined4 *)((long)plVar25 + 0x1ac) = *(undefined4 *)((long)plVar25 + 0x1a4);
  if (fVar29 <= 0.0) {
    fVar29 = 0.0;
  }
  *(float *)(plVar25 + 0x36) = fVar29 + *(float *)(plVar25 + 0x35);
  if (plVar6 == (long *)0x0) {
    *(undefined8 *)((long)plVar25 + 0x1a4) = *(undefined8 *)((long)plVar25 + 0x1ac);
  }
  else {
                    /* try { // try from 00f6bd7d to 00f6be06 has its CatchHandler @ 00f6c4d4 */
    (**(code **)(*plVar6 + 0xe0))(plVar6,plVar25);
  }
  (**(code **)(*plVar25 + 0xe8))(plVar25);
  plVar25 = *(long **)(this + 0x198);
  local_2e4 = local_30b4;
  if (*(float *)(plVar25 + 0x37) <= local_30b4) {
    local_2e4 = *(float *)(plVar25 + 0x37);
  }
  local_2e8 = *(float *)((long)plVar25 + 0x1b4);
  (**(code **)(*plVar25 + 0xf0))(plVar25,&local_2e8);
  rglScrollable_widget::update_sliders(*(rglScrollable_widget **)(this + 0x198));
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x198));
  rglString::rglString(local_ce8,"note_button_x");
                    /* try { // try from 00f6be14 to 00f6be18 has its CatchHandler @ 00f6c900 */
  fVar29 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_ce8)
  ;
  rglString::~rglString(local_ce8);
                    /* try { // try from 00f6be39 to 00f6be3d has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_c48,"note_button_y");
                    /* try { // try from 00f6be4b to 00f6be4f has its CatchHandler @ 00f6c98a */
  fVar30 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_c48)
  ;
  rglString::~rglString(local_c48);
                    /* try { // try from 00f6be6f to 00f6be73 has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_ba8,"note_button_h");
                    /* try { // try from 00f6be81 to 00f6be85 has its CatchHandler @ 00f6c985 */
  fVar34 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_ba8)
  ;
  rglString::~rglString(local_ba8);
                    /* try { // try from 00f6bea6 to 00f6beaa has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_b08,"note_button_x_a");
                    /* try { // try from 00f6beb8 to 00f6bebc has its CatchHandler @ 00f6c95c */
  fVar31 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_b08)
  ;
  rglString::~rglString(local_b08);
                    /* try { // try from 00f6bedd to 00f6bee1 has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_a68,"ui_game_log");
                    /* try { // try from 00f6beef to 00f6bf13 has its CatchHandler @ 00f6c957 */
  prVar12 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_a68)
  ;
  uVar10 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar12,fVar29,fVar30,fVar34)
  ;
  *(undefined8 *)(this + 0x1a0) = uVar10;
  rglString::~rglString(local_a68);
  *(undefined4 *)(*(long *)(this + 0x1a0) + 0x31c) = 1;
                    /* try { // try from 00f6bf58 to 00f6bf5c has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_9c8,"ui_recent_messages");
                    /* try { // try from 00f6bf6a to 00f6bf8e has its CatchHandler @ 00f6c9e6 */
  prVar12 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_9c8)
  ;
  uVar10 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar12,fVar29 + fVar31,
                               fVar30,fVar34);
  *(undefined8 *)(this + 0x1a8) = uVar10;
  rglString::~rglString(local_9c8);
  fVar29 = fVar29 + fVar31 + fVar31;
  *(undefined4 *)(*(long *)(this + 0x1a8) + 0x31c) = 1;
                    /* try { // try from 00f6bfd3 to 00f6bfd7 has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_928,"ui_quests");
                    /* try { // try from 00f6bfe5 to 00f6c009 has its CatchHandler @ 00f6c9e1 */
  prVar12 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_928)
  ;
  uVar10 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar12,fVar29,fVar30,fVar34)
  ;
  *(undefined8 *)(this + 0x1b8) = uVar10;
  rglString::~rglString(local_928);
  fVar29 = fVar29 + fVar31;
  *(undefined4 *)(*(long *)(this + 0x1b8) + 0x31c) = 1;
                    /* try { // try from 00f6c04e to 00f6c052 has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_888,"ui_info_pages");
                    /* try { // try from 00f6c060 to 00f6c084 has its CatchHandler @ 00f6c9b8 */
  prVar12 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_888)
  ;
  uVar10 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar12,fVar29,fVar30,fVar34)
  ;
  *(undefined8 *)(this + 0x1c0) = uVar10;
  rglString::~rglString(local_888);
  fVar29 = fVar29 + fVar31;
  *(undefined4 *)(*(long *)(this + 0x1c0) + 0x31c) = 1;
                    /* try { // try from 00f6c0c9 to 00f6c0cd has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_7e8,"ui_troops2");
                    /* try { // try from 00f6c0db to 00f6c0ff has its CatchHandler @ 00f6c9b3 */
  prVar12 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_7e8)
  ;
  uVar10 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar12,fVar29,fVar30,fVar34)
  ;
  *(undefined8 *)(this + 0x1b0) = uVar10;
  rglString::~rglString(local_7e8);
  fVar29 = fVar29 + fVar31;
  *(undefined4 *)(*(long *)(this + 0x1b0) + 0x31c) = 1;
                    /* try { // try from 00f6c144 to 00f6c148 has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_748,"ui_locations");
                    /* try { // try from 00f6c156 to 00f6c17a has its CatchHandler @ 00f6ca14 */
  prVar12 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_748)
  ;
  uVar10 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar12,fVar29,fVar30,fVar34)
  ;
  *(undefined8 *)(this + 0x1d0) = uVar10;
  rglString::~rglString(local_748);
  fVar29 = fVar29 + fVar31;
  *(undefined4 *)(*(long *)(this + 0x1d0) + 0x31c) = 1;
                    /* try { // try from 00f6c1bf to 00f6c1c3 has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_6a8,"ui_factions");
                    /* try { // try from 00f6c1d1 to 00f6c1f5 has its CatchHandler @ 00f6ca0f */
  prVar12 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_6a8)
  ;
  uVar10 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar12,fVar29,fVar30,fVar34)
  ;
  *(undefined8 *)(this + 0x1c8) = uVar10;
  rglString::~rglString(local_6a8);
  *(undefined4 *)(*(long *)(this + 0x1c8) + 0x31c) = 1;
                    /* try { // try from 00f6c23a to 00f6c23e has its CatchHandler @ 00f6c4d4 */
  rglString::rglString(local_608,"ui_return");
                    /* try { // try from 00f6c24c to 00f6c270 has its CatchHandler @ 00f6ca3d */
  prVar12 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_608)
  ;
  uVar10 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar12,fVar31 + fVar29,
                               fVar30,fVar34);
  *(undefined8 *)(this + 0x1d8) = uVar10;
  rglString::~rglString(local_608);
  switch(param_1) {
  case 1:
    plVar25 = *(long **)(this + 0x1b0);
    lVar26 = *plVar25;
    if (*(code **)(lVar26 + 0x88) == rglWidget_base::set_value_i) {
      *(undefined4 *)(plVar25 + 0x5f) = 1;
    }
    else {
      (**(code **)(lVar26 + 0x88))(plVar25,1);
      lVar26 = **(long **)(this + 0x1b0);
    }
                    /* try { // try from 00f6c6ee to 00f6c716 has its CatchHandler @ 00f6c4d4 */
    (**(code **)(lVar26 + 0x1c8))();
    pcVar21 = *(code **)(**(long **)(this + 0x160) + 0x198);
    rglString::rglString(local_568,"ui_troops2");
                    /* try { // try from 00f6c724 to 00f6c734 has its CatchHandler @ 00f6c7a1 */
    uVar10 = Language_Manager::get_text((Language_Manager *)&language_manager,local_568);
    (*pcVar21)(*(undefined8 *)(this + 0x160),uVar10);
    rglString::~rglString(local_568);
    break;
  case 2:
    plVar25 = *(long **)(this + 0x1c8);
    lVar26 = *plVar25;
    if (*(code **)(lVar26 + 0x88) == rglWidget_base::set_value_i) {
      *(undefined4 *)(plVar25 + 0x5f) = 1;
    }
    else {
                    /* try { // try from 00f6c751 to 00f6c7ac has its CatchHandler @ 00f6c4d4 */
      (**(code **)(lVar26 + 0x88))(plVar25,1);
      lVar26 = **(long **)(this + 0x1c8);
    }
    (**(code **)(lVar26 + 0x1c8))();
    pcVar21 = *(code **)(**(long **)(this + 0x160) + 0x198);
    rglString::rglString(local_4c8,"ui_factions");
                    /* try { // try from 00f6c6a3 to 00f6c6b3 has its CatchHandler @ 00f6c747 */
    uVar10 = Language_Manager::get_text((Language_Manager *)&language_manager,local_4c8);
    (*pcVar21)(*(undefined8 *)(this + 0x160),uVar10);
    rglString::~rglString(local_4c8);
    break;
  case 3:
    plVar25 = *(long **)(this + 0x1d0);
    lVar26 = *plVar25;
    if (*(code **)(lVar26 + 0x88) == rglWidget_base::set_value_i) {
      *(undefined4 *)(plVar25 + 0x5f) = 1;
    }
    else {
      (**(code **)(lVar26 + 0x88))(plVar25,1);
      lVar26 = **(long **)(this + 0x1d0);
    }
                    /* try { // try from 00f6c33c to 00f6c364 has its CatchHandler @ 00f6c4d4 */
    (**(code **)(lVar26 + 0x1c8))();
    pcVar21 = *(code **)(**(long **)(this + 0x160) + 0x198);
    rglString::rglString((rglString *)&local_428,"ui_locations");
                    /* try { // try from 00f6c372 to 00f6c382 has its CatchHandler @ 00f6c774 */
    uVar10 = Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_428);
    (*pcVar21)(*(undefined8 *)(this + 0x160),uVar10);
    rglString::~rglString((rglString *)&local_428);
    break;
  case 4:
    plVar25 = *(long **)(this + 0x1b8);
    lVar26 = *plVar25;
    if (*(code **)(lVar26 + 0x88) == rglWidget_base::set_value_i) {
      *(undefined4 *)(plVar25 + 0x5f) = 1;
    }
    else {
                    /* try { // try from 00f6c563 to 00f6c5d8 has its CatchHandler @ 00f6c4d4 */
      (**(code **)(lVar26 + 0x88))(plVar25,1);
      lVar26 = **(long **)(this + 0x1b8);
    }
                    /* try { // try from 00f6c500 to 00f6c528 has its CatchHandler @ 00f6c4d4 */
    (**(code **)(lVar26 + 0x1c8))();
    pcVar21 = *(code **)(**(long **)(this + 0x160) + 0x198);
    rglString::rglString((rglString *)&local_388,"ui_quests");
                    /* try { // try from 00f6c536 to 00f6c546 has its CatchHandler @ 00f6c559 */
    uVar10 = Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_388);
    (*pcVar21)(*(undefined8 *)(this + 0x160),uVar10);
    rglString::~rglString((rglString *)&local_388);
    break;
  case 5:
    plVar25 = *(long **)(this + 0x1c0);
    lVar26 = *plVar25;
    if (*(code **)(lVar26 + 0x88) == rglWidget_base::set_value_i) {
      *(undefined4 *)(plVar25 + 0x5f) = 1;
    }
    else {
      (**(code **)(lVar26 + 0x88))(plVar25,1);
      lVar26 = **(long **)(this + 0x1c0);
    }
    (**(code **)(lVar26 + 0x1c8))();
    pcVar21 = *(code **)(**(long **)(this + 0x160) + 0x198);
    rglString::rglString((rglString *)&local_2e8,"ui_info_pages");
                    /* try { // try from 00f6c5e6 to 00f6c5f6 has its CatchHandler @ 00f6c62a */
    uVar10 = Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
    (*pcVar21)(*(undefined8 *)(this + 0x160),uVar10);
    rglString::~rglString((rglString *)&local_2e8);
  }
  rglString::~rglString(local_1968);
  rglString::~rglString(local_1a08);
  if (local_3088 != (void *)0x0) {
    ::operator_delete(local_3088);
  }
  rglString::~rglString(local_2fe8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

