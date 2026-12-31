// Map_window::activate()  Linux 0xf70d50

/* Map_window::activate() */

void __thiscall Map_window::activate(Map_window *this)

{
  uint *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  long *plVar15;
  long *plVar16;
  code *pcVar17;
  undefined8 *puVar18;
  undefined4 uVar19;
  rglContainer_widget *prVar20;
  rglMesh *this_00;
  undefined8 uVar21;
  rglString *prVar22;
  rglWidget_base *this_01;
  rglWidget_base *prVar23;
  long lVar24;
  long lVar25;
  Map_window *pMVar26;
  long lVar27;
  ulong uVar28;
  long in_FS_OFFSET;
  bool bVar29;
  byte bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  rglWidget_base *local_c8;
  rglPopup *local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  long local_20;
  
  bVar30 = 0;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (cur_mission != (Mission *)0x0) {
    Mission::clear_mission_physics(cur_mission);
  }
  rglPhysicsManager::end_physics_world(false);
  lVar27 = cur_game;
  lVar24 = DAT_040f4030;
  lVar25 = *(long *)(cur_game + 0x820);
  if ((lVar25 - *(long *)(cur_game + 0x818) >> 3 != 0) && (*(int *)(lVar25 + -8) == 0xf)) {
    *(undefined4 *)(DAT_040f4030 + 8) = *(undefined4 *)(lVar25 + -4);
    *(undefined4 *)(lVar24 + 0x1c) = 6;
    *(long *)(lVar27 + 0x820) = lVar25 + -8;
    Game_screen::set_active_window((Game_screen *)&game_screen,0x16);
    goto LAB_00f70de4;
  }
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  DAT_020c011c = 1;
  DAT_020c011d = 0;
  *(undefined4 *)(cur_game + 0x19634) = 0;
  rglSound_manager::stop_all_sounds((rglSound_manager *)rgl_sound_manager,false);
  *(undefined1 *)(cur_game + 0x748) = 1;
  this[0x480] = (Map_window)0x0;
  *(undefined4 *)(this + 0x484) = 0xffffffff;
  rglString::rglString((rglString *)&local_b8,"map");
                    /* try { // try from 00f70e70 to 00f70e74 has its CatchHandler @ 00f71c84 */
  prVar20 = ::operator_new(0x3d0);
                    /* try { // try from 00f70e80 to 00f70e84 has its CatchHandler @ 00f71c82 */
  rglContainer_widget::rglContainer_widget(prVar20,(rglString *)&local_b8);
  *(undefined ***)prVar20 = &PTR__rglPopup_01418348;
  prVar20[0x3cc] = (rglContainer_widget)0x0;
  *(rglContainer_widget **)(this + 0x150) = prVar20;
  rglString::~rglString((rglString *)&local_b8);
  plVar15 = *(long **)(this + 0x150);
  plVar16 = (long *)plVar15[0x5d];
  *(undefined4 *)((long)plVar15 + 0x1ac) = 0;
  *(undefined4 *)(plVar15 + 0x36) = 0;
  if (plVar16 == (long *)0x0) {
    *(undefined8 *)((long)plVar15 + 0x1a4) = *(undefined8 *)((long)plVar15 + 0x1ac);
  }
  else {
    (**(code **)(*plVar16 + 0xe0))(plVar16,plVar15);
  }
  (**(code **)(*plVar15 + 0xe8))(plVar15);
  local_b8 = 0x3f800000;
  local_b4 = 0x3f400000;
  (**(code **)(**(long **)(this + 0x150) + 0xf0))(*(long **)(this + 0x150),&local_b8);
  local_c0 = *(rglPopup **)(this + 0x150);
  DAT_020b5078 = 1;
  if (DAT_020b01e8 == DAT_020b01f0) {
    std::vector<rglPopup*,std::allocator<rglPopup*>>::_M_emplace_back_aux<rglPopup*const&>
              ((vector<rglPopup*,std::allocator<rglPopup*>> *)&rgl_window_manager,&local_c0);
  }
  else {
    if (DAT_020b01e8 != (undefined8 *)0x0) {
      *DAT_020b01e8 = local_c0;
    }
    DAT_020b01e8 = DAT_020b01e8 + 1;
  }
  rglString::rglString((rglString *)&local_b8,"bar");
                    /* try { // try from 00f70f66 to 00f70f6a has its CatchHandler @ 00f71c86 */
  prVar20 = ::operator_new(0x3d0);
                    /* try { // try from 00f70f76 to 00f70f7a has its CatchHandler @ 00f71c75 */
  rglContainer_widget::rglContainer_widget(prVar20,(rglString *)&local_b8);
  *(undefined ***)prVar20 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x160) = prVar20;
  rglString::~rglString((rglString *)&local_b8);
  plVar15 = *(long **)(this + 0x160);
  plVar16 = (long *)plVar15[0x5d];
  *(undefined4 *)((long)plVar15 + 0x1ac) = 0;
  *(undefined4 *)(plVar15 + 0x36) = 0;
  if (plVar16 == (long *)0x0) {
    *(undefined8 *)((long)plVar15 + 0x1a4) = *(undefined8 *)((long)plVar15 + 0x1ac);
  }
  else {
    (**(code **)(*plVar16 + 0xe0))(plVar16,plVar15);
  }
  (**(code **)(*plVar15 + 0xe8))(plVar15);
  local_b8 = 0x3f800000;
  local_b4 = 0x3d4ccccd;
  (**(code **)(**(long **)(this + 0x160) + 0xf0))(*(long **)(this + 0x160),&local_b8);
  rglString::rglString((rglString *)&local_b8,"map_bar");
                    /* try { // try from 00f71019 to 00f71025 has its CatchHandler @ 00f71c65 */
  this_00 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
  uVar21 = rglMesh::create_copy(this_00);
  rglString::~rglString((rglString *)&local_b8);
  (**(code **)(**(long **)(this + 0x160) + 0x120))(*(long **)(this + 0x160),0,uVar21);
  uVar19 = rgl_config._196_4_;
  *(undefined4 *)(this + 0x30c) = 0;
  *(undefined4 *)(this + 0x310) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  if (uVar19 != 0) {
    rglString::rglString((rglString *)&local_b8,"ui_terrain");
                    /* try { // try from 00f7108a to 00f710b5 has its CatchHandler @ 00f71c67 */
    prVar22 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_b8);
    uVar21 = create_short_button(*(rglContainer_widget **)(this + 0x160),prVar22,0.002,0.006,0.03);
    *(undefined8 *)(this + 0x188) = uVar21;
    rglString::~rglString((rglString *)&local_b8);
  }
  rglString::rglString((rglString *)&local_b8,"ui_camp");
                    /* try { // try from 00f710e0 to 00f7110b has its CatchHandler @ 00f71c69 */
  prVar22 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_b8)
  ;
  uVar21 = create_medium_button(*(rglContainer_widget **)(this + 0x160),prVar22,0.1,0.006,0.03);
  *(undefined8 *)(this + 400) = uVar21;
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"ui_reports");
                    /* try { // try from 00f71136 to 00f71161 has its CatchHandler @ 00f71c6b */
  prVar22 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_b8)
  ;
  uVar21 = create_medium_button(*(rglContainer_widget **)(this + 0x160),prVar22,0.216,0.006,0.03);
  *(undefined8 *)(this + 0x168) = uVar21;
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"ui_quests");
                    /* try { // try from 00f7118c to 00f711b7 has its CatchHandler @ 00f71c6d */
  prVar22 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_b8)
  ;
  uVar21 = create_medium_button(*(rglContainer_widget **)(this + 0x160),prVar22,0.332,0.006,0.03);
  *(undefined8 *)(this + 0x198) = uVar21;
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"ui_inventory");
                    /* try { // try from 00f711e2 to 00f7120d has its CatchHandler @ 00f71c6f */
  prVar22 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_b8)
  ;
  uVar21 = create_medium_button(*(rglContainer_widget **)(this + 0x160),prVar22,0.448,0.006,0.03);
  *(undefined8 *)(this + 0x178) = uVar21;
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"ui_character");
                    /* try { // try from 00f71238 to 00f71263 has its CatchHandler @ 00f71c71 */
  prVar22 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_b8)
  ;
  uVar21 = create_medium_button(*(rglContainer_widget **)(this + 0x160),prVar22,0.564,0.006,0.03);
  *(undefined8 *)(this + 0x180) = uVar21;
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"ui_party");
                    /* try { // try from 00f7128e to 00f712b9 has its CatchHandler @ 00f71c73 */
  prVar22 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_b8)
  ;
  uVar21 = create_medium_button(*(rglContainer_widget **)(this + 0x160),prVar22,0.68,0.006,0.03);
  *(undefined8 *)(this + 0x170) = uVar21;
  rglString::~rglString((rglString *)&local_b8);
  local_c8 = *(rglWidget_base **)(this + 0x160);
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
             (*(long *)(this + 0x150) + 0x3b0),&local_c8);
  rglString::rglString((rglString *)&local_b8,"");
                    /* try { // try from 00f7132a to 00f7132e has its CatchHandler @ 00f71c2d */
  uVar21 = create_simple_text(*(rglContainer_widget **)(this + 0x160),(rglString *)&local_b8,0.8,
                              -0.006,0.2,0.027);
  *(undefined8 *)(this + 0x1b0) = uVar21;
  rglString::~rglString((rglString *)&local_b8);
  local_c8._0_4_ = 0x11;
  (**(code **)(**(long **)(this + 0x1b0) + 0x110))(*(long **)(this + 0x1b0),&local_c8);
  *(undefined1 *)(*(long *)(this + 0x1b0) + 0x223) = 1;
  rglString::rglString((rglString *)&local_b8,"");
                    /* try { // try from 00f713a9 to 00f713ad has its CatchHandler @ 00f71c32 */
  uVar21 = create_simple_text(*(rglContainer_widget **)(this + 0x160),(rglString *)&local_b8,0.8,
                              0.015,0.2,0.027);
  *(undefined8 *)(this + 0x1b8) = uVar21;
  rglString::~rglString((rglString *)&local_b8);
  local_c8 = (rglWidget_base *)CONCAT44(local_c8._4_4_,0x11);
  (**(code **)(**(long **)(this + 0x1b8) + 0x110))(*(long **)(this + 0x1b8),&local_c8);
  *(undefined1 *)(*(long *)(this + 0x1b8) + 0x223) = 1;
  *(undefined4 *)(this + 0x308) = 0xffffffff;
  rglString::operator=((rglString *)(this + 0x270),"");
  this_01 = ::operator_new(0x648);
                    /* try { // try from 00f71418 to 00f7141c has its CatchHandler @ 00f71c4e */
  rglWidget_base::rglWidget_base(this_01);
  *(undefined ***)this_01 = &PTR__rglScene_widget_0142edb0;
  rglRender_context::rglRender_context((rglRender_context *)(this_01 + 800));
  uVar21 = basic_game._31976_8_;
  this_01[0x50a] = (rglWidget_base)0x1;
  *(undefined4 *)(this_01 + 0x1a4) = 0;
  *(undefined4 *)(this_01 + 0x1a8) = 0;
  *(undefined4 *)(this_01 + 0x1b4) = 0x3f800000;
  *(undefined4 *)(this_01 + 0x1b8) = 0x3f400000;
  *(undefined8 *)(this_01 + 0x318) = uVar21;
  *(undefined4 *)(this_01 + 0x53c) = 0x200;
  this_01[0x380] = (rglWidget_base)0x1;
  this_01[0x640] = (rglWidget_base)0x0;
  pMVar26 = this + 0x314;
  prVar23 = this_01 + 0x3d8;
  for (lVar25 = 0x25; lVar25 != 0; lVar25 = lVar25 + -1) {
    *(undefined8 *)prVar23 = *(undefined8 *)pMVar26;
    pMVar26 = pMVar26 + (ulong)bVar30 * -0x10 + 8;
    prVar23 = prVar23 + (ulong)bVar30 * -0x10 + 8;
  }
  *(rglWidget_base **)(this + 0x158) = this_01;
  local_b8 = 0;
  local_b4 = 0;
  rglWidget_base::set_position(this_01,(rglVec2 *)&local_b8);
  local_b8 = 0x3f800000;
  local_b4 = 0x3f400000;
  (**(code **)(**(long **)(this + 0x158) + 0xf0))(*(long **)(this + 0x158),&local_b8);
  local_c8 = *(rglWidget_base **)(this + 0x158);
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
             (*(long *)(this + 0x150) + 0x3b0),&local_c8);
  lVar25 = *(long *)(this + 0x158);
  puVar1 = (uint *)(lVar25 + 0x53c);
  *puVar1 = *puVar1 | 0x4100;
  *(undefined4 *)(lVar25 + 0x540) = 0;
  prVar23 = ::operator_new(0x318);
                    /* try { // try from 00f71537 to 00f7153b has its CatchHandler @ 00f71c53 */
  rglWidget_base::rglWidget_base(prVar23);
  *(rglWidget_base **)(this + 0x1a0) = prVar23;
  local_b8 = 0x3ee3d70a;
  local_b4 = 0x3d75c28f;
  rglWidget_base::set_position(prVar23,(rglVec2 *)&local_b8);
  local_b8 = 0x3db851ec;
  local_b4 = 0x3d23d70a;
  (**(code **)(**(long **)(this + 0x1a0) + 0xf0))(*(long **)(this + 0x1a0),&local_b8);
  local_c8 = (rglWidget_base *)CONCAT44(local_c8._4_4_,0xffffffff);
  (**(code **)(**(long **)(this + 0x1a0) + 0x180))(*(long **)(this + 0x1a0),&local_c8);
  local_b8 = 0x3cf5c28f;
  local_b4 = 0x3cf5c28f;
  (**(code **)(**(long **)(this + 0x1a0) + 0x100))(*(long **)(this + 0x1a0),&local_b8);
  pcVar17 = *(code **)(**(long **)(this + 0x1a0) + 0x198);
  rglString::rglString((rglString *)&local_b8,"ui_paused");
                    /* try { // try from 00f715fa to 00f7160a has its CatchHandler @ 00f71c7a */
  uVar21 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_b8);
  (*pcVar17)(*(undefined8 *)(this + 0x1a0),uVar21);
  rglString::~rglString((rglString *)&local_b8);
  lVar25 = *(long *)(this + 0x150);
  puVar18 = *(undefined8 **)(lVar25 + 0x3b8);
  if (puVar18 == *(undefined8 **)(lVar25 + 0x3c0)) {
    std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
    _M_emplace_back_aux<rglWidget_base*>
              ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(lVar25 + 0x3b0),
               (rglWidget_base **)(this + 0x1a0));
  }
  else {
    lVar24 = 0;
    if (puVar18 != (undefined8 *)0x0) {
      *puVar18 = *(undefined8 *)(this + 0x1a0);
      lVar24 = *(long *)(lVar25 + 0x3b8);
    }
    *(long *)(lVar25 + 0x3b8) = lVar24 + 8;
  }
  prVar23 = ::operator_new(0x318);
                    /* try { // try from 00f71661 to 00f71665 has its CatchHandler @ 00f71c7c */
  rglWidget_base::rglWidget_base(prVar23);
  *(rglWidget_base **)(this + 0x1a8) = prVar23;
  local_b8 = 0x3f3ae148;
  local_b4 = 0x3d3851ec;
  rglWidget_base::set_position(prVar23,(rglVec2 *)&local_b8);
  local_b8 = 0x3e8a3d71;
  local_b4 = 0x3cf5c28f;
  (**(code **)(**(long **)(this + 0x1a8) + 0xf0))(*(long **)(this + 0x1a8),&local_b8);
  local_c8 = (rglWidget_base *)CONCAT44(local_c8._4_4_,0xffffffff);
  (**(code **)(**(long **)(this + 0x1a8) + 0x180))(*(long **)(this + 0x1a8),&local_c8);
  local_b8 = 0x3c9374bc;
  local_b4 = 0x3c9374bc;
  (**(code **)(**(long **)(this + 0x1a8) + 0x100))(*(long **)(this + 0x1a8),&local_b8);
  pcVar17 = *(code **)(**(long **)(this + 0x1a8) + 0x198);
  rglString::rglString((rglString *)&local_b8,"ui_click_left_button_to_cancel_wait");
                    /* try { // try from 00f71724 to 00f71734 has its CatchHandler @ 00f71c7e */
  uVar21 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_b8);
  (*pcVar17)(*(undefined8 *)(this + 0x1a8),uVar21);
  rglString::~rglString((rglString *)&local_b8);
  lVar25 = *(long *)(this + 0x150);
  puVar18 = *(undefined8 **)(lVar25 + 0x3b8);
  if (puVar18 == *(undefined8 **)(lVar25 + 0x3c0)) {
    std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
    _M_emplace_back_aux<rglWidget_base*>
              ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(lVar25 + 0x3b0),
               (rglWidget_base **)(this + 0x1a8));
  }
  else {
    lVar24 = 0;
    if (puVar18 != (undefined8 *)0x0) {
      *puVar18 = *(undefined8 *)(this + 0x1a8);
      lVar24 = *(long *)(lVar25 + 0x3b8);
    }
    *(long *)(lVar25 + 0x3b8) = lVar24 + 8;
  }
  lVar25 = cur_game;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  if (*(int *)(lVar25 + 0x19630) != 0) {
    if (*(int *)(lVar25 + 0x19630) == 3) {
      open_chat_textbox(this);
      lVar25 = cur_game;
    }
    else {
      *(undefined4 *)(lVar25 + 0x19630) = 0;
    }
  }
  lVar25 = rglHash_vector<Party>::operator[]
                     ((rglHash_vector<Party> *)(lVar25 + 0x870),*(uint *)(lVar25 + 0x738));
  uVar21 = *(undefined8 *)(lVar25 + 0x148);
  *(undefined8 *)(this + 0x444) = *(undefined8 *)(lVar25 + 0x150);
  *(undefined8 *)(this + 0x43c) = uVar21;
  *(float *)(this + 0x444) = *(float *)(this + 0x444) + 1.0;
  *(undefined4 *)(this + 0x468) = 0;
  *(undefined4 *)(this + 0x46c) = 0;
  *(undefined4 *)(this + 0x470) = 0;
  *(undefined4 *)(this + 0x474) = 0;
  update_label_scale(this);
  update_map_camera(this,0.0);
  if (DAT_040ff520 == basic_game._31976_8_) {
LAB_00f71b51:
    if (rgl_HLSL_mode != 0) {
      rglString::rglString((rglString *)&local_b8,"pfx_map_params");
                    /* try { // try from 00f71b6f to 00f71b73 has its CatchHandler @ 00f71c80 */
      change_selected_postfx((rglString *)&local_b8);
      rglString::~rglString((rglString *)&local_b8);
    }
  }
  else if (rgl_HLSL_mode != 0) {
    rglShadowmap::init((rglShadowmap *)&rgl_shadow_map,(rglScene *)basic_game._31976_8_);
    lVar24 = DAT_040ff520;
    uVar21 = basic_game._31976_8_;
    lVar25 = **(long **)(basic_game._31976_8_ + 0x130);
    if (((*(long **)(basic_game._31976_8_ + 0x130))[1] - lVar25 >> 2) * -0x71c71c71c71c71c7 != 0) {
      lVar27 = 0;
      fVar3 = *(float *)(DAT_040ff520 + 0x340);
      fVar4 = *(float *)(DAT_040ff520 + 0x348);
      fVar5 = *(float *)(DAT_040ff520 + 0x344);
      fVar6 = *(float *)(DAT_040ff520 + 0x330);
      fVar7 = *(float *)(DAT_040ff520 + 0x334);
      fVar8 = *(float *)(DAT_040ff520 + 0x338);
      fVar9 = *(float *)(DAT_040ff520 + 800);
      fVar10 = *(float *)(DAT_040ff520 + 0x324);
      fVar40 = *(float *)(DAT_040ff520 + 0x2d0);
      fVar39 = *(float *)(DAT_040ff520 + 0x2d4);
      fVar38 = *(float *)(DAT_040ff520 + 0x2d8);
      fVar37 = *(float *)(DAT_040ff520 + 0x2e0);
      fVar36 = *(float *)(DAT_040ff520 + 0x2e4);
      fVar35 = *(float *)(DAT_040ff520 + 0x2e8);
      fVar11 = *(float *)(DAT_040ff520 + 0x350);
      fVar12 = *(float *)(DAT_040ff520 + 0x354);
      fVar13 = *(float *)(DAT_040ff520 + 0x358);
      fVar14 = *(float *)(DAT_040ff520 + 0x328);
      uVar28 = 1;
      while( true ) {
        pfVar2 = (float *)(lVar25 + lVar27);
        lVar27 = lVar27 + 0x24;
        fVar32 = pfVar2[1] - fVar12;
        fVar33 = *pfVar2 - fVar11;
        fVar31 = pfVar2[2] - fVar13;
        fVar34 = fVar5 * fVar32 + fVar3 * fVar33 + fVar4 * fVar31;
        if (fVar34 <= fVar38) {
          fVar38 = fVar34;
        }
        if (fVar35 <= fVar34) {
          fVar35 = fVar34;
        }
        *(float *)(lVar24 + 0x2d8) = fVar38;
        fVar34 = fVar8 * fVar31 + fVar6 * fVar33 + fVar7 * fVar32;
        *(float *)(lVar24 + 0x2e8) = fVar35;
        fVar31 = fVar33 * fVar9 + fVar32 * fVar10 + fVar31 * fVar14;
        if (fVar34 <= fVar39) {
          fVar39 = fVar34;
        }
        if (fVar36 <= fVar34) {
          fVar36 = fVar34;
        }
        if (fVar31 <= fVar40) {
          fVar40 = fVar31;
        }
        if (fVar37 <= fVar31) {
          fVar37 = fVar31;
        }
        *(float *)(lVar24 + 0x2d4) = fVar39;
        *(float *)(lVar24 + 0x2e4) = fVar36;
        *(float *)(lVar24 + 0x2d0) = fVar40;
        *(float *)(lVar24 + 0x2e0) = fVar37;
        lVar25 = **(long **)(uVar21 + 0x130);
        if ((ulong)(((*(long **)(uVar21 + 0x130))[1] - lVar25 >> 2) * -0x71c71c71c71c71c7) <= uVar28
           ) break;
        uVar28 = uVar28 + 1;
      }
    }
    rglShadowmap::setup_shadow_coords((rglShadowmap *)&rgl_shadow_map);
    FUN_00ec81a0();
    goto LAB_00f71b51;
  }
  uVar21 = basic_game._31976_8_;
  *(undefined1 *)(basic_game._31976_8_ + 0x180) = 1;
  *(undefined4 *)(uVar21 + 0x188) = 0xc0a00000;
  *(undefined4 *)(uVar21 + 0x18c) = 0x42c80000;
  *(undefined4 *)(uVar21 + 400) = 0xff334455;
  *(undefined4 *)(uVar21 + 0x194) = 0;
  *(undefined4 *)(uVar21 + 0x198) = 0x3cf5c28f;
  rglScene::pre_process_for_textures((rglScene *)uVar21,(rglVec3 *)(this + 0x40c));
  Simple_trigger_list::tick((Simple_trigger_list *)(cur_game + 0x14190),-0x4b);
  bVar29 = rgl_renderer[0xd6ac] != '\0';
  this[0x48c] = (Map_window)0x1;
  if ((bVar29) && ((DAT_020b5080 == '\0' || ((DAT_020b5081 == '\0' && (0.5 < DAT_020c0098)))))) {
    rglWindow_manager::set_mouse_visible((rglWindow_manager *)&rgl_window_manager,false);
    DAT_020b0e29 = 0;
  }
LAB_00f70de4:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

