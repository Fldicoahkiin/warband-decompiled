// Party_window::activate()  Linux 0xf7f560

/* Party_window::activate() */

void __thiscall Party_window::activate(Party_window *this)

{
  uint uVar1;
  code *pcVar2;
  Game *pGVar3;
  Game *pGVar4;
  uint uVar5;
  undefined8 uVar6;
  rglMesh *this_00;
  rglWidget_base *prVar7;
  rglString *prVar8;
  rglContainer_widget *this_01;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  Party_window *pPVar18;
  long in_FS_OFFSET;
  undefined4 uVar19;
  float fVar20;
  rglWidget_base *local_180;
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  *(undefined8 *)(this + 600) = 0;
  *(undefined8 *)(this + 0xf2f8) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  rglString::rglString(local_d8,"party_bo_member1_h");
                    /* try { // try from 00f7f5d1 to 00f7f5d5 has its CatchHandler @ 00f807e0 */
  uVar19 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  *(undefined4 *)(this + 0x42a0) = uVar19;
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_bo_member2_h");
                    /* try { // try from 00f7f60b to 00f7f60f has its CatchHandler @ 00f807e5 */
  uVar19 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  *(undefined4 *)(this + 0x42a4) = uVar19;
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_bo_member1_y");
                    /* try { // try from 00f7f645 to 00f7f649 has its CatchHandler @ 00f80806 */
  uVar19 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  *(undefined4 *)(this + 0x42a8) = uVar19;
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_bo_member2_y");
                    /* try { // try from 00f7f67f to 00f7f683 has its CatchHandler @ 00f80808 */
  uVar19 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  *(undefined4 *)(this + 0x42ac) = uVar19;
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party");
                    /* try { // try from 00f7f6b6 to 00f7f6ba has its CatchHandler @ 00f8080a */
  uVar6 = widget_create_root_window(local_d8,false);
  *(undefined8 *)(this + 0x150) = uVar6;
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_window_b");
                    /* try { // try from 00f7f6ee to 00f7f6fa has its CatchHandler @ 00f8080c */
  this_00 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_d8);
  uVar6 = rglMesh::create_copy(this_00);
  rglString::~rglString(local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x120))(*(long **)(this + 0x150),0,uVar6);
  prVar7 = ::operator_new(0x318);
                    /* try { // try from 00f7f730 to 00f7f734 has its CatchHandler @ 00f8080e */
  rglWidget_base::rglWidget_base(prVar7);
  *(rglWidget_base **)(this + 0x218) = prVar7;
  rglString::rglString(local_d8,"party_b_group_header");
                    /* try { // try from 00f7f75d to 00f7f761 has its CatchHandler @ 00f80813 */
  FUN_00ebb570(*(undefined8 *)(this + 0x218),local_d8);
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x218) + 0x198);
  rglString::rglString(local_d8,"ui_group_header");
                    /* try { // try from 00f7f79f to 00f7f7af has its CatchHandler @ 00f80825 */
  uVar6 = Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
  (*pcVar2)(*(undefined8 *)(this + 0x218),uVar6);
  rglString::~rglString(local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x218));
  prVar7 = ::operator_new(0x318);
                    /* try { // try from 00f7f7e4 to 00f7f7e8 has its CatchHandler @ 00f80827 */
  rglWidget_base::rglWidget_base(prVar7);
  *(rglWidget_base **)(this + 0x220) = prVar7;
  rglString::rglString(local_d8,"party_b_morale_text");
                    /* try { // try from 00f7f811 to 00f7f815 has its CatchHandler @ 00f80829 */
  FUN_00ebb570(*(undefined8 *)(this + 0x220),local_d8);
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x220) + 0x198);
  rglString::rglString(local_d8,"ui_group_header");
                    /* try { // try from 00f7f853 to 00f7f863 has its CatchHandler @ 00f8082b */
  uVar6 = Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
  (*pcVar2)(*(undefined8 *)(this + 0x220),uVar6);
  rglString::~rglString(local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x220));
  rglString::rglString(local_178,"party_b_group_h");
                    /* try { // try from 00f7f8a1 to 00f7f8bc has its CatchHandler @ 00f8082d */
  fVar20 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_178)
  ;
  rglString::rglString(local_d8,"");
                    /* try { // try from 00f7f8d8 to 00f7f8dc has its CatchHandler @ 00f80832 */
  uVar6 = create_medium_button(*(rglContainer_widget **)(this + 0x150),local_d8,0.0,0.0,fVar20);
  *(undefined8 *)(this + 0x228) = uVar6;
  rglString::~rglString(local_d8);
  rglString::~rglString(local_178);
  rglString::rglString(local_d8,"party_b_group");
                    /* try { // try from 00f7f91c to 00f7f920 has its CatchHandler @ 00f8085e */
  FUN_00ebb570(*(undefined8 *)(this + 0x228),local_d8);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_b_done_h");
                    /* try { // try from 00f7f94d to 00f7f965 has its CatchHandler @ 00f80860 */
  fVar20 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  rglString::rglString(local_178,"ui_done");
                    /* try { // try from 00f7f970 to 00f7f98f has its CatchHandler @ 00f80865 */
  prVar8 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  uVar6 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar8,0.0,0.0,fVar20);
  *(undefined8 *)(this + 0x170) = uVar6;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_b_done");
                    /* try { // try from 00f7f9cf to 00f7f9d3 has its CatchHandler @ 00f8086d */
  FUN_00ebb570(*(undefined8 *)(this + 0x170),local_d8);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_b_reset_h");
                    /* try { // try from 00f7fa00 to 00f7fa18 has its CatchHandler @ 00f80872 */
  fVar20 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  rglString::rglString(local_178,"ui_reset");
                    /* try { // try from 00f7fa23 to 00f7fa42 has its CatchHandler @ 00f80877 */
  prVar8 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  uVar6 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar8,0.0,0.0,fVar20);
  *(undefined8 *)(this + 0x178) = uVar6;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_b_reset");
                    /* try { // try from 00f7fa82 to 00f7fa86 has its CatchHandler @ 00f80879 */
  FUN_00ebb570(*(undefined8 *)(this + 0x178),local_d8);
  rglString::~rglString(local_d8);
  rglString::rglString(local_178,"_info");
                    /* try { // try from 00f7fabe to 00f7fac2 has its CatchHandler @ 00f8087e */
  rglString::operator+(local_d8,(rglString *)(*(long *)(this + 0x150) + 0x318),local_178);
                    /* try { // try from 00f7fac8 to 00f7facc has its CatchHandler @ 00f80880 */
  this_01 = ::operator_new(0x3d0);
                    /* try { // try from 00f7fadb to 00f7fadf has its CatchHandler @ 00f80882 */
  rglContainer_widget::rglContainer_widget(this_01,local_d8);
  *(undefined ***)this_01 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x238) = this_01;
  rglString::~rglString(local_d8);
  rglString::~rglString(local_178);
  rglString::rglString(local_d8,"party_bo_info");
                    /* try { // try from 00f7fb27 to 00f7fb2b has its CatchHandler @ 00f80887 */
  FUN_00ebb570(*(undefined8 *)(this + 0x238),local_d8);
  rglString::~rglString(local_d8);
  local_180 = *(rglWidget_base **)(this + 0x238);
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
             (*(long *)(this + 0x150) + 0x3b0),&local_180);
  prVar7 = ::operator_new(0x318);
                    /* try { // try from 00f7fb6d to 00f7fb71 has its CatchHandler @ 00f8088c */
  rglWidget_base::rglWidget_base(prVar7);
  *(rglWidget_base **)(this + 0x210) = prVar7;
  rglString::rglString(local_d8,"party_t_selected_troop_name");
                    /* try { // try from 00f7fb9a to 00f7fb9e has its CatchHandler @ 00f8088e */
  FUN_00ebb570(*(undefined8 *)(this + 0x210),local_d8);
  rglString::~rglString(local_d8);
  (**(code **)(**(long **)(this + 0x238) + 0x1e8))
            (*(long **)(this + 0x238),*(undefined8 *)(this + 0x210));
  prVar7 = ::operator_new(0x318);
                    /* try { // try from 00f7fbd3 to 00f7fbd7 has its CatchHandler @ 00f80893 */
  rglWidget_base::rglWidget_base(prVar7);
  *(rglWidget_base **)(this + 0x188) = prVar7;
  rglString::rglString(local_d8,"party_t_troop_cost");
                    /* try { // try from 00f7fc00 to 00f7fc04 has its CatchHandler @ 00f80898 */
  FUN_00ebb570(*(undefined8 *)(this + 0x188),local_d8);
  rglString::~rglString(local_d8);
  (**(code **)(**(long **)(this + 0x238) + 0x1e8))
            (*(long **)(this + 0x238),*(undefined8 *)(this + 0x188));
  rglString::rglString(local_d8,"party_b_talk_h");
                    /* try { // try from 00f7fc48 to 00f7fc60 has its CatchHandler @ 00f8089d */
  fVar20 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  rglString::rglString(local_178,"ui_talk");
                    /* try { // try from 00f7fc6b to 00f7fc8a has its CatchHandler @ 00f808a2 */
  prVar8 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  uVar6 = create_short_button(*(rglContainer_widget **)(this + 0x238),prVar8,0.0,0.0,fVar20);
  *(undefined8 *)(this + 0x198) = uVar6;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_b_talk");
                    /* try { // try from 00f7fcca to 00f7fcce has its CatchHandler @ 00f808a4 */
  FUN_00ebb570(*(undefined8 *)(this + 0x198),local_d8);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_b_release_h");
                    /* try { // try from 00f7fcfb to 00f7fd13 has its CatchHandler @ 00f808a9 */
  fVar20 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  rglString::rglString(local_178,"ui_release_one");
                    /* try { // try from 00f7fd1e to 00f7fd3d has its CatchHandler @ 00f808ae */
  prVar8 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  uVar6 = create_medium_button(*(rglContainer_widget **)(this + 0x238),prVar8,0.0,0.0,fVar20);
  *(undefined8 *)(this + 0x1b8) = uVar6;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_b_release");
                    /* try { // try from 00f7fd7d to 00f7fd81 has its CatchHandler @ 00f808b0 */
  FUN_00ebb570(*(undefined8 *)(this + 0x1b8),local_d8);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_b_move_up_h");
                    /* try { // try from 00f7fdae to 00f7fdc6 has its CatchHandler @ 00f808b5 */
  fVar20 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  rglString::rglString(local_178,"ui_move_up");
                    /* try { // try from 00f7fdd1 to 00f7fdf0 has its CatchHandler @ 00f808ba */
  prVar8 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  uVar6 = create_short_button(*(rglContainer_widget **)(this + 0x238),prVar8,0.0,0.0,fVar20);
  *(undefined8 *)(this + 0x1c0) = uVar6;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_b_move_up");
                    /* try { // try from 00f7fe30 to 00f7fe34 has its CatchHandler @ 00f808bc */
  FUN_00ebb570(*(undefined8 *)(this + 0x1c0),local_d8);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_b_move_down_h");
                    /* try { // try from 00f7fe61 to 00f7fe79 has its CatchHandler @ 00f808c1 */
  fVar20 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  rglString::rglString(local_178,"ui_move_down");
                    /* try { // try from 00f7fe84 to 00f7fea3 has its CatchHandler @ 00f808c6 */
  prVar8 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  uVar6 = create_short_button(*(rglContainer_widget **)(this + 0x238),prVar8,0.0,0.0,fVar20);
  *(undefined8 *)(this + 0x1c8) = uVar6;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_b_move_down");
                    /* try { // try from 00f7fee3 to 00f7fee7 has its CatchHandler @ 00f808c8 */
  FUN_00ebb570(*(undefined8 *)(this + 0x1c8),local_d8);
  rglString::~rglString(local_d8);
  *(undefined4 *)(this + 0x62bc) = 0;
  *(undefined4 *)(this + 0x62b8) = 0;
  prVar7 = ::operator_new(0x318);
                    /* try { // try from 00f7ff1b to 00f7ff1f has its CatchHandler @ 00f808cd */
  rglWidget_base::rglWidget_base(prVar7);
  *(rglWidget_base **)(this + 0x180) = prVar7;
  rglString::rglString(local_d8,"party_t_upgrade");
                    /* try { // try from 00f7ff48 to 00f7ff4c has its CatchHandler @ 00f808d2 */
  FUN_00ebb570(*(undefined8 *)(this + 0x180),local_d8);
  rglString::~rglString(local_d8);
  (**(code **)(**(long **)(this + 0x238) + 0x1e8))
            (*(long **)(this + 0x238),*(undefined8 *)(this + 0x180));
  rglString::rglString(local_d8,"party_b_upgrade1_h");
                    /* try { // try from 00f7ff90 to 00f7ffa8 has its CatchHandler @ 00f808d7 */
  fVar20 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  rglString::rglString(local_178,"ui_upgrade_one");
                    /* try { // try from 00f7ffb3 to 00f7ffd2 has its CatchHandler @ 00f808dc */
  prVar8 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  uVar6 = create_longer_button(*(rglContainer_widget **)(this + 0x238),prVar8,0.0,0.0,fVar20);
  *(undefined8 *)(this + 0x1a0) = uVar6;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_b_upgrade1");
                    /* try { // try from 00f80012 to 00f80016 has its CatchHandler @ 00f808de */
  FUN_00ebb570(*(undefined8 *)(this + 0x1a0),local_d8);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_b_upgrade2_h");
                    /* try { // try from 00f80043 to 00f8005b has its CatchHandler @ 00f808e3 */
  fVar20 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  rglString::rglString(local_178,"ui_upgrade_one");
                    /* try { // try from 00f80066 to 00f80085 has its CatchHandler @ 00f808e8 */
  prVar8 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  uVar6 = create_longer_button(*(rglContainer_widget **)(this + 0x238),prVar8,0.0,0.0,fVar20);
  *(undefined8 *)(this + 0x1a8) = uVar6;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"party_b_upgrade2");
                    /* try { // try from 00f800c5 to 00f800c9 has its CatchHandler @ 00f80952 */
  FUN_00ebb570(*(undefined8 *)(this + 0x1a8));
  rglString::~rglString(local_d8);
  if (module_ini_options._596_4_ == 0) {
    *(undefined8 *)(this + 0x1b0) = 0;
  }
  else {
    rglString::rglString(local_d8,"party_b_troop_upgrades_h");
                    /* try { // try from 00f806cb to 00f806e3 has its CatchHandler @ 00f80961 */
    fVar20 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,local_d8);
    rglString::rglString(local_178,"ui_troop_upgrades");
                    /* try { // try from 00f806ee to 00f8070d has its CatchHandler @ 00f8095c */
    prVar8 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
    uVar6 = create_medium_button(*(rglContainer_widget **)(this + 0x238),prVar8,0.0,0.0,fVar20);
    *(undefined8 *)(this + 0x1b0) = uVar6;
    rglString::~rglString(local_178);
    rglString::~rglString(local_d8);
    rglString::rglString(local_d8,"party_b_troop_upgrades");
                    /* try { // try from 00f8074d to 00f80751 has its CatchHandler @ 00f80957 */
    FUN_00ebb570(*(undefined8 *)(this + 0x1b0));
    rglString::~rglString(local_d8);
  }
  iVar16 = *(int *)(this + 8);
  *(undefined4 *)(this + 0x62b4) = 0;
  *(undefined4 *)(this + 0x62cc) = 0xffffffff;
  *(undefined4 *)(this + 0x62c4) = 0xffffffff;
  *(undefined4 *)(this + 0x62c8) = 0xffffffff;
  pGVar3 = cur_game;
  if ((iVar16 == 0) || (iVar16 == 5)) {
    this[0x62c0] = (Party_window)0x1;
    this[0x62c2] = (Party_window)0x1;
    this[0x62c1] = (Party_window)0x0;
    this[0x62c3] = (Party_window)0x0;
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(pGVar3 + 0x73c);
  }
  else if ((iVar16 - 6U < 2) || (iVar16 == 1)) {
    this[0x62c0] = (Party_window)0x1;
    this[0x62c2] = (Party_window)0x1;
    this[0x62c1] = (Party_window)0x1;
    this[0x62c3] = (Party_window)0x1;
    if (*(int *)(pGVar3 + 0x14478) < 1) {
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(pGVar3 + 0x73c);
    }
    else {
      *(int *)(this + 0x14) = *(int *)(pGVar3 + 0x14478);
    }
  }
  else if (iVar16 == 2) {
    this[0x62c0] = (Party_window)0x1;
    this[0x62c2] = (Party_window)0x1;
    this[0x62c1] = (Party_window)0x0;
    this[0x62c3] = (Party_window)0x0;
    uVar1 = *(uint *)(pGVar3 + 0x73c);
    *(uint *)(this + 0x14) = uVar1;
    lVar9 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(pGVar3 + 0x870),uVar1);
    std::vector<Party_stack,std::allocator<Party_stack>>::resize
              ((vector<Party_stack,std::allocator<Party_stack>> *)(lVar9 + 0x260),0x20);
    *(undefined4 *)(lVar9 + 0x278) = 0;
  }
  else if (iVar16 == 3) {
    this[0x62c0] = (Party_window)0x1;
    this[0x62c2] = (Party_window)0x1;
    this[0x62c1] = (Party_window)0x1;
    this[0x62c3] = (Party_window)0x0;
    uVar5 = *(uint *)(pGVar3 + 0x141dc);
    uVar1 = *(uint *)(pGVar3 + 0x14160);
    *(uint *)(this + 0x14) = uVar5;
    if ((uVar1 <= uVar5) || (iVar16 = FUN_00ebaf00(pGVar3 + 0x870), iVar16 == 0)) {
      rgl_error("mercenary_source_party not set");
    }
  }
  else if (iVar16 == 4) {
    this[0x62c0] = (Party_window)0x1;
    this[0x62c2] = (Party_window)0x1;
    this[0x62c1] = (Party_window)0x1;
    this[0x62c3] = (Party_window)0x1;
    if (*(int *)(pGVar3 + 0x14478) < 1) {
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(pGVar3 + 0x73c);
    }
    else {
      *(int *)(this + 0x14) = *(int *)(pGVar3 + 0x14478);
    }
  }
  build_party_board(this,0);
  if ((*(int *)(this + 8) == 0) || (*(int *)(this + 8) == 5)) {
    *(undefined4 *)(this + 0x62b0) = 1;
    build_party_skills_board(this);
  }
  else {
    *(undefined4 *)(this + 0x62b0) = 2;
    build_party_board(this,1);
  }
  Game::process_dead(cur_game,*(int *)(cur_game + 0x738));
  reset_party_board(this,0);
  reset_party_board(this,1);
  update_info_board(this);
  update_food_morale(this);
  store_original(this,0);
  uVar1 = *(uint *)(this + 0x14);
  if (*(int *)(this + 8) - 2U < 2) {
    iVar16 = *(int *)(this + 0x18);
  }
  else {
    lVar9 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar1);
    iVar16 = *(int *)(*(long *)(lVar9 + 0x260) + 4);
  }
  pGVar3 = cur_game;
  if (-1 < iVar16) {
    *(undefined4 *)(this + 0xe2dc) =
         *(undefined4 *)((long)iVar16 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x5f0);
  }
  lVar9 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(pGVar3 + 0x870),uVar1);
  pGVar3 = cur_game;
  *(undefined4 *)(this + 0xe2e4) = *(undefined4 *)(lVar9 + 0x224);
  lVar9 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(pGVar3 + 0x870),uVar1);
  pGVar3 = cur_game;
  *(undefined4 *)(this + 0xe2ec) = *(undefined4 *)(lVar9 + 0x228);
  lVar9 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(pGVar3 + 0x870),uVar1);
  iVar16 = *(int *)(lVar9 + 0x278);
  *(int *)(this + 0xe2d4) = iVar16;
  if (0 < iVar16) {
    lVar9 = 0;
    uVar5 = uVar1 % 0x2717;
    uVar17 = (ulong)(int)uVar5;
    uVar10 = (ulong)uVar1;
    pPVar18 = this + 0xa2d0;
    do {
      pGVar3 = cur_game;
      uVar15 = *(uint *)(cur_game + 0x14160);
      if (uVar15 <= uVar1) {
        rgl_error("Hash vector failed at index %d",(ulong)uVar1);
        uVar15 = *(uint *)(cur_game + 0x14160);
      }
      pGVar4 = cur_game;
      if ((uVar1 < 0x2717) && (*(uint *)(pGVar3 + uVar10 * 8 + 0x870) == uVar1)) {
        *(undefined4 *)
         (*(long *)((ulong)(*(uint *)(pGVar3 + uVar10 * 8 + 0x874) & 0xf) * 0x5e10 +
                    *(long *)(*(long *)(pGVar3 + 0x14148) +
                             (long)((int)*(uint *)(pGVar3 + uVar10 * 8 + 0x874) >> 4) * 8) + 0x260)
          + 0xc + lVar9 * 0x20) = 0;
        if (uVar15 <= uVar1) {
LAB_00f805d0:
          rgl_error("Hash vector failed at index %d",(ulong)uVar1);
          goto LAB_00f8042d;
        }
LAB_00f80578:
        if (*(uint *)(pGVar4 + uVar10 * 8 + 0x870) != uVar1) goto LAB_00f80439;
        uVar15 = *(uint *)(pGVar4 + uVar10 * 8 + 0x874);
LAB_00f8049c:
        lVar12 = (ulong)(uVar15 & 0xf) * 0x5e10;
        lVar14 = (long)((int)uVar15 >> 4) << 3;
      }
      else {
        if (*(uint *)(pGVar3 + uVar17 * 8 + 0x870) == uVar1) {
          uVar11 = uVar17;
LAB_00f803e4:
          lVar12 = (ulong)(*(uint *)(pGVar3 + uVar11 * 8 + 0x874) & 0xf) * 0x5e10;
          lVar14 = (long)((int)*(uint *)(pGVar3 + uVar11 * 8 + 0x874) >> 4) << 3;
        }
        else {
          uVar11 = (ulong)uVar5;
          iVar16 = 0;
          do {
            iVar16 = iVar16 + 1;
            uVar11 = (ulong)(((int)uVar11 + 0x4f) % 0x2717);
            if (*(uint *)(pGVar3 + uVar11 * 8 + 0x870) == uVar1) {
              if (iVar16 != 1000) goto LAB_00f803e4;
              break;
            }
          } while (iVar16 != 1000);
          lVar12 = 0x582f0;
          lVar14 = -8;
        }
        *(undefined4 *)
         (*(long *)(*(long *)(*(long *)(pGVar3 + 0x14148) + lVar14) + 0x260 + lVar12) + 0xc +
         lVar9 * 0x20) = 0;
        if (uVar15 <= uVar1) goto LAB_00f805d0;
LAB_00f8042d:
        if (uVar1 < 0x2717) goto LAB_00f80578;
LAB_00f80439:
        if (*(uint *)(pGVar4 + uVar17 * 8 + 0x870) == uVar1) {
          uVar11 = uVar17;
LAB_00f80494:
          uVar15 = *(uint *)(pGVar4 + uVar11 * 8 + 0x874);
          goto LAB_00f8049c;
        }
        uVar11 = (ulong)uVar5;
        iVar16 = 0;
        do {
          iVar16 = iVar16 + 1;
          uVar11 = (ulong)(((int)uVar11 + 0x4f) % 0x2717);
          if (*(uint *)(pGVar4 + uVar11 * 8 + 0x870) == uVar1) {
            if (iVar16 != 1000) goto LAB_00f80494;
            break;
          }
        } while (iVar16 != 1000);
        lVar12 = 0x582f0;
        lVar14 = -8;
      }
      lVar13 = lVar9 * 0x20;
      lVar12 = *(long *)(*(long *)(*(long *)(pGVar4 + 0x14148) + lVar14) + 0x260 + lVar12);
      *(undefined8 *)pPVar18 = *(undefined8 *)(lVar12 + lVar13);
      *(undefined8 *)(pPVar18 + 8) = *(undefined8 *)(lVar12 + 8 + lVar13);
      *(undefined8 *)(pPVar18 + 0x10) = *(undefined8 *)(lVar12 + 0x10 + lVar13);
      *(undefined8 *)(pPVar18 + 0x18) = *(undefined8 *)(lVar12 + 0x18 + lVar13);
      iVar16 = (int)lVar9;
      lVar9 = lVar9 + 1;
      pPVar18 = pPVar18 + 0x20;
    } while (iVar16 + 1 < *(int *)(this + 0xe2d4));
  }
  Mission::use_true_random_faces = 1;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

