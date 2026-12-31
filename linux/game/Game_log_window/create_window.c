// Game_log_window::create_window(bool)  Linux 0xf8e800

/* Game_log_window::create_window(bool) */

void __thiscall Game_log_window::create_window(Game_log_window *this,bool param_1)

{
  rglString *prVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  rglMesh *this_00;
  rglWidget_base *this_01;
  rglContainer_widget *this_02;
  rglScrollbar_widget *prVar5;
  rglString *prVar6;
  long lVar7;
  rglString *prVar8;
  long *plVar9;
  int iVar10;
  int iVar11;
  long in_FS_OFFSET;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_180;
  char local_16d;
  int local_16c;
  undefined4 local_168;
  float local_164;
  undefined4 local_c8;
  float local_c4;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString((rglString *)&local_c8,"game_log");
                    /* try { // try from 00f8e84e to 00f8e852 has its CatchHandler @ 00f8f55a */
  uVar4 = widget_create_root_window((rglString *)&local_c8,false);
  *(undefined8 *)(this + 0x150) = uVar4;
  rglString::~rglString((rglString *)&local_c8);
  pcVar2 = *(code **)(**(long **)(this + 0x150) + 0x120);
  rglString::rglString((rglString *)&local_c8,"game_log_window");
                    /* try { // try from 00f8e897 to 00f8e8b1 has its CatchHandler @ 00f8f556 */
  this_00 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar4 = rglMesh::create_copy(this_00);
  (*pcVar2)(*(undefined8 *)(this + 0x150),0,uVar4);
  rglString::~rglString((rglString *)&local_c8);
  this_01 = ::operator_new(0x398);
                    /* try { // try from 00f8e8cf to 00f8e8d3 has its CatchHandler @ 00f8f4ef */
  rglWidget_base::rglWidget_base(this_01);
  *(undefined ***)this_01 = &PTR__rglHyperlink_text_widget_0142efa0;
  *(undefined8 *)(this_01 + 0x318) = 0;
  *(undefined8 *)(this_01 + 800) = 0;
  *(undefined8 *)(this_01 + 0x328) = 0;
  *(undefined8 *)(this_01 + 0x330) = 0;
  *(undefined8 *)(this_01 + 0x338) = 0;
  *(undefined8 *)(this_01 + 0x340) = 0;
  *(undefined8 *)(this_01 + 0x348) = 0;
  *(undefined8 *)(this_01 + 0x350) = 0;
  *(undefined8 *)(this_01 + 0x358) = 0;
  *(undefined8 *)(this_01 + 0x360) = 0;
  *(undefined8 *)(this_01 + 0x368) = 0;
  *(undefined8 *)(this_01 + 0x370) = 0;
  *(undefined8 *)(this_01 + 0x378) = 0;
  *(undefined8 *)(this_01 + 0x380) = 0;
  *(undefined8 *)(this_01 + 0x388) = 0;
  *(undefined4 *)(this_01 + 0x390) = 0xffffffff;
  *(rglWidget_base **)(this + 0x158) = this_01;
  *(undefined4 *)(this_01 + 0x2dc) = 0x300;
  rglHyperlink_text_widget::update_text((rglHyperlink_text_widget *)this_01);
  local_c8 = 0;
  local_c4 = 0.0;
  rglWidget_base::set_position(*(rglWidget_base **)(this + 0x158),(rglVec2 *)&local_c8);
  local_c8 = 0x3ca3d70a;
  local_c4 = 0.02;
  (**(code **)(**(long **)(this + 0x158) + 0x100))(*(long **)(this + 0x158),&local_c8);
  plVar9 = *(long **)(this + 0x158);
  lVar7 = *plVar9;
  local_16c = -0x1000000;
  if (*(code **)(lVar7 + 0x180) == rglWidget_base::set_text_color) {
    *(undefined4 *)(plVar9 + 0x5c) = 0xff000000;
  }
  else {
    (**(code **)(lVar7 + 0x180))(plVar9,&local_16c);
    plVar9 = *(long **)(this + 0x158);
    lVar7 = *plVar9;
  }
  local_c8 = 0x3f6a3d71;
  local_c4 = 0.1;
  (**(code **)(lVar7 + 0xf0))(plVar9,&local_c8);
  rglString::operator=((rglString *)(*(long *)(this + 0x158) + 0x230),"");
  if (param_1) {
    local_16d = '|';
    prVar6 = (rglString *)
             rglString::subdivide((rglString *)(cur_game + 0x144c0),&local_16d,&local_16c);
    if (2 < local_16c) {
      iVar11 = local_16c + -300;
      if (iVar11 < 0) {
        iVar11 = 0;
      }
      if (iVar11 < local_16c) {
        prVar8 = prVar6 + (long)iVar11 * 0x98;
        do {
          iVar11 = iVar11 + 3;
          rglString::append((rglString *)(*(long *)(this + 0x158) + 0x230),prVar8);
          rglString::append((rglString *)(*(long *)(this + 0x158) + 0x230),'\t');
          prVar1 = prVar8 + 0x130;
          prVar8 = prVar8 + 0x1c8;
          rglString::append((rglString *)(*(long *)(this + 0x158) + 0x230),prVar1);
          rglString::append((rglString *)(*(long *)(this + 0x158) + 0x230),'\n');
        } while (iVar11 < local_16c);
      }
      rglString::delete_range
                ((rglString *)(*(long *)(this + 0x158) + 0x230),
                 *(int *)(*(long *)(this + 0x158) + 0x244) + -1,1);
    }
    if (prVar6 == (rglString *)0x0) goto LAB_00f8eb26;
    prVar8 = prVar6 + *(long *)(prVar6 + -8) * 0x98;
    while (prVar6 != prVar8) {
      prVar8 = prVar8 + -0x98;
      rglString::~rglString(prVar8);
    }
    operator_delete__(prVar6 + -8);
    plVar9 = *(long **)(this + 0x158);
  }
  else {
    local_16c = (int)(DAT_020c14c0 - DAT_020c14b8 >> 3) * 0x79435e51;
    if (0 < local_16c) {
      iVar11 = 0;
      do {
        iVar10 = iVar11 + 3;
        rglString::append((rglString *)(*(long *)(this + 0x158) + 0x230),
                          (rglString *)(DAT_020c14b8 + (long)(iVar11 / 3) * 0x98));
        rglString::append((rglString *)(*(long *)(this + 0x158) + 0x230),'\n');
        iVar11 = iVar10;
      } while (iVar10 < local_16c);
    }
    plVar9 = *(long **)(this + 0x158);
    if (0 < *(int *)((long)plVar9 + 0x244)) {
      rglString::delete_range((rglString *)(plVar9 + 0x46),*(int *)((long)plVar9 + 0x244) + -1,1);
LAB_00f8eb26:
      plVar9 = *(long **)(this + 0x158);
    }
  }
  (**(code **)(*plVar9 + 0x198))(plVar9,plVar9 + 0x46);
  fVar12 = *(float *)(*(long *)(this + 0x158) + 0x1b8) + 0.001;
  rglString::rglString((rglString *)&local_168,"_log_collection");
                    /* try { // try from 00f8eb83 to 00f8eb87 has its CatchHandler @ 00f8f521 */
  rglString::operator+
            (&local_c8,(rglString *)(*(long *)(this + 0x150) + 0x318),(rglString *)&local_168);
                    /* try { // try from 00f8eb8d to 00f8eb91 has its CatchHandler @ 00f8f55e */
  this_02 = ::operator_new(0x3d0);
                    /* try { // try from 00f8eba0 to 00f8eba4 has its CatchHandler @ 00f8f551 */
  rglContainer_widget::rglContainer_widget(this_02,(rglString *)&local_c8);
  *(undefined ***)this_02 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x160) = this_02;
  rglString::~rglString((rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_168);
  plVar9 = *(long **)(this + 0x160);
  plVar3 = (long *)plVar9[0x5d];
  *(undefined4 *)((long)plVar9 + 0x1ac) = 0;
  *(undefined4 *)(plVar9 + 0x36) = 0;
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar9 + 0x1a4) = *(undefined8 *)((long)plVar9 + 0x1ac);
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar9);
  }
  (**(code **)(*plVar9 + 0xe8))(plVar9);
  local_c8 = 0x3f6a3d71;
  local_c4 = fVar12;
  (**(code **)(**(long **)(this + 0x160) + 0xf0))(*(long **)(this + 0x160),&local_c8);
  (**(code **)(**(long **)(this + 0x160) + 0x1e8))
            (*(long **)(this + 0x160),*(undefined8 *)(this + 0x158));
  prVar5 = (rglScrollbar_widget *)
           create_scrollbar(*(rglContainer_widget **)(this + 0x150),0.95,0.08,0.02,0.64);
  local_c8 = 0x3f6a3d71;
  local_c4 = (float)(~-(uint)(fVar12 < 0.64) & 0x3f23d70a | (uint)fVar12 & -(uint)(fVar12 < 0.64));
  if (0.64 - fVar12 <= 0.0) {
    local_164 = 0.08;
  }
  else {
    local_164 = (0.64 - fVar12) + 0.08;
  }
  local_168 = 0x3cf5c28f;
  uVar4 = create_scrollable_widget
                    (*(rglContainer_widget **)(this + 0x160),(rglVec2 *)&local_168,
                     (rglVec2 *)&local_c8,prVar5);
  *(undefined8 *)(this + 0x168) = uVar4;
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))(*(long **)(this + 0x150),uVar4);
  rglString::rglString((rglString *)&local_c8,"note_button_x");
                    /* try { // try from 00f8ed37 to 00f8ed3b has its CatchHandler @ 00f8f54f */
  local_180 = (float)rglIni_file::get_float_value_with_key
                               ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"note_button_y");
                    /* try { // try from 00f8ed6e to 00f8ed72 has its CatchHandler @ 00f8f4ea */
  fVar12 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"note_button_h");
                    /* try { // try from 00f8eda4 to 00f8eda8 has its CatchHandler @ 00f8f519 */
  fVar13 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"note_button_x_a");
                    /* try { // try from 00f8eddb to 00f8eddf has its CatchHandler @ 00f8f526 */
  fVar14 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  if (basic_game._32304_4_ != 0) {
    *(undefined8 *)(this + 0x178) = 0;
    *(undefined8 *)(this + 0x180) = 0;
    *(undefined8 *)(this + 0x1a0) = 0;
    *(undefined8 *)(this + 0x1a8) = 0;
    *(undefined8 *)(this + 0x188) = 0;
    *(undefined8 *)(this + 400) = 0;
    *(undefined8 *)(this + 0x198) = 0;
    local_180 = fVar14 * 7.0 + local_180;
    goto LAB_00f8ee68;
  }
  rglString::rglString((rglString *)&local_c8,"ui_game_log");
                    /* try { // try from 00f8f0bf to 00f8f0e3 has its CatchHandler @ 00f8f565 */
  prVar6 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  uVar4 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar6,local_180,fVar12,fVar13
                             );
  *(undefined8 *)(this + 0x178) = uVar4;
  rglString::~rglString((rglString *)&local_c8);
  *(undefined4 *)(*(long *)(this + 0x178) + 0x31c) = 1;
  rglString::rglString((rglString *)&local_c8,"ui_recent_messages");
                    /* try { // try from 00f8f13a to 00f8f15e has its CatchHandler @ 00f8f563 */
  prVar6 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  uVar4 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar6,local_180 + fVar14,
                              fVar12,fVar13);
  *(undefined8 *)(this + 0x180) = uVar4;
  rglString::~rglString((rglString *)&local_c8);
  local_180 = local_180 + fVar14 + fVar14;
  *(undefined4 *)(*(long *)(this + 0x180) + 0x31c) = 1;
  rglString::rglString((rglString *)&local_c8,"ui_quests");
                    /* try { // try from 00f8f1b5 to 00f8f1d9 has its CatchHandler @ 00f8f567 */
  prVar6 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  uVar4 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar6,local_180,fVar12,fVar13
                             );
  *(undefined8 *)(this + 0x1a0) = uVar4;
  rglString::~rglString((rglString *)&local_c8);
  local_180 = local_180 + fVar14;
  *(undefined4 *)(*(long *)(this + 0x1a0) + 0x31c) = 1;
  rglString::rglString((rglString *)&local_c8,"ui_info_pages");
                    /* try { // try from 00f8f230 to 00f8f254 has its CatchHandler @ 00f8f558 */
  prVar6 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  uVar4 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar6,local_180,fVar12,fVar13
                             );
  *(undefined8 *)(this + 0x1a8) = uVar4;
  rglString::~rglString((rglString *)&local_c8);
  local_180 = local_180 + fVar14;
  *(undefined4 *)(*(long *)(this + 0x1a8) + 0x31c) = 1;
  rglString::rglString((rglString *)&local_c8,"ui_troops2");
                    /* try { // try from 00f8f2ab to 00f8f2cf has its CatchHandler @ 00f8f51f */
  prVar6 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  uVar4 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar6,local_180,fVar12,fVar13
                             );
  *(undefined8 *)(this + 0x188) = uVar4;
  rglString::~rglString((rglString *)&local_c8);
  local_180 = local_180 + fVar14;
  *(undefined4 *)(*(long *)(this + 0x188) + 0x31c) = 1;
  rglString::rglString((rglString *)&local_c8,"ui_locations");
                    /* try { // try from 00f8f326 to 00f8f34a has its CatchHandler @ 00f8f51b */
  prVar6 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  uVar4 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar6,local_180,fVar12,fVar13
                             );
  *(undefined8 *)(this + 400) = uVar4;
  rglString::~rglString((rglString *)&local_c8);
  local_180 = local_180 + fVar14;
  *(undefined4 *)(*(long *)(this + 400) + 0x31c) = 1;
  rglString::rglString((rglString *)&local_c8,"ui_factions");
                    /* try { // try from 00f8f3a1 to 00f8f3c5 has its CatchHandler @ 00f8f51d */
  prVar6 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  uVar4 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar6,local_180,fVar12,fVar13
                             );
  *(undefined8 *)(this + 0x198) = uVar4;
  rglString::~rglString((rglString *)&local_c8);
  local_180 = fVar14 + local_180;
  *(undefined4 *)(*(long *)(this + 0x198) + 0x31c) = 1;
  if (param_1) {
    plVar9 = *(long **)(this + 0x178);
    lVar7 = *plVar9;
    if (*(code **)(lVar7 + 0x88) == rglWidget_base::set_value_i) goto LAB_00f8f424;
    (**(code **)(lVar7 + 0x88))(plVar9,1);
    plVar9 = *(long **)(this + 0x178);
    lVar7 = *plVar9;
  }
  else {
    plVar9 = *(long **)(this + 0x180);
    lVar7 = *plVar9;
    if (*(code **)(lVar7 + 0x88) == rglWidget_base::set_value_i) {
LAB_00f8f424:
      *(undefined4 *)(plVar9 + 0x5f) = 1;
    }
    else {
      (**(code **)(lVar7 + 0x88))(plVar9,1);
      plVar9 = *(long **)(this + 0x180);
      lVar7 = *plVar9;
    }
  }
  if (*(code **)(lVar7 + 0x1c8) == rglButton_base::disable) {
    *(undefined1 *)((long)plVar9 + 0x222) = 0;
    *(uint *)((long)plVar9 + 0x1c4) = *(uint *)((long)plVar9 + 0x1c4) | 2;
  }
  else {
    (**(code **)(lVar7 + 0x1c8))();
  }
LAB_00f8ee68:
  rglString::rglString((rglString *)&local_c8,"ui_return");
                    /* try { // try from 00f8ee87 to 00f8eeab has its CatchHandler @ 00f8f55c */
  prVar6 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  uVar4 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar6,local_180,fVar12,fVar13
                             );
  *(undefined8 *)(this + 0x170) = uVar4;
  rglString::~rglString((rglString *)&local_c8);
  rglScrollbar_widget::scroll_up_down
            (*(rglScrollbar_widget **)(*(long *)(this + 0x168) + 0x820),-1e+07);
  plVar9 = *(long **)(*(long *)(this + 0x168) + 0x820);
  if (*(code **)(*plVar9 + 0xc0) == rglWidget_base::add_event) {
    *(uint *)(plVar9 + 0x1b) = *(uint *)(plVar9 + 0x1b) | 0x10000;
    *(uint *)((long)plVar9 + 0xdc) = *(uint *)((long)plVar9 + 0xdc) | 0x10000;
  }
  else {
    (**(code **)(*plVar9 + 0xc0))(plVar9,0x10000);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

