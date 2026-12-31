// Menu_window::activate()  Linux 0xfa1b20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Menu_window::activate() */

void __thiscall Menu_window::activate(Menu_window *this)

{
  rglString *this_00;
  uint *puVar1;
  long *plVar2;
  rglScrollable_widget *prVar3;
  long lVar4;
  char cVar5;
  Menu_window *pMVar6;
  undefined8 uVar7;
  rglWidget_base *prVar8;
  rglScrollbar_widget *prVar9;
  rglContainer_widget *prVar10;
  long lVar11;
  code *pcVar12;
  rglMesh *prVar13;
  Menu_window *pMVar14;
  long *plVar15;
  long in_FS_OFFSET;
  bool bVar16;
  float fVar17;
  float local_414;
  uint local_400 [2];
  rglString local_3f8 [160];
  rglString local_358 [160];
  rglString local_2b8 [160];
  rglString local_218 [160];
  float local_178;
  float fStack_174;
  undefined4 local_170;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglSound_manager::stop_all_sounds((rglSound_manager *)rgl_sound_manager,false);
  lVar4 = cur_game;
  this_00 = (rglString *)(cur_game + 0x197f8);
  lVar11 = game_menus + (long)*(int *)(cur_game + 0x14464) * 0x288;
  local_400[0] = *(uint *)(lVar11 + 0x134);
  *(undefined4 *)(cur_game + 0x76c) = 0;
  local_400[0] = local_400[0] | 0xff000000;
  *(undefined8 *)(lVar4 + 0x820) = *(undefined8 *)(lVar4 + 0x818);
  rglString::operator=(this_00,(rglString *)(lVar11 + 0x138));
  lVar11 = cur_game;
  *(undefined4 *)(cur_game + 0x19890) = 0xffffffff;
  Statement_block::run
            ((Statement_block *)(game_menus + 0x1d0 + (long)*(int *)(lVar11 + 0x14464) * 0x288),8);
  if (cur_game != 0) {
    bVar16 = true;
    if (*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 != 0) {
      bVar16 = *(int *)(*(long *)(cur_game + 0x820) + -8) == 0;
    }
    pMVar14 = this + 0x1a0;
    pMVar6 = pMVar14;
    do {
      *(long *)pMVar6 = 0;
      pMVar6 = pMVar6 + 8;
    } while (this + 0x220 != pMVar6);
    rglString::rglString((rglString *)&local_d8,"menu");
                    /* try { // try from 00fa1c6c to 00fa1c70 has its CatchHandler @ 00fa2daa */
    uVar7 = widget_create_root_window((rglString *)&local_d8,false);
    *(undefined8 *)(this + 0x150) = uVar7;
    rglString::~rglString((rglString *)&local_d8);
    *(undefined4 *)(cur_game + 0x770) = 0xffffffff;
    prVar8 = ::operator_new(0x318);
                    /* try { // try from 00fa1ca6 to 00fa1caa has its CatchHandler @ 00fa2da8 */
    rglWidget_base::rglWidget_base(prVar8);
    *(rglWidget_base **)(this + 0x288) = prVar8;
    local_d8 = 0.1;
    local_d4 = 0.1;
    rglWidget_base::set_position(prVar8,(rglVec2 *)&local_d8);
    local_d8 = 1e-05;
    local_d4 = 1e-05;
    (**(code **)(**(long **)(this + 0x288) + 0xf0))(*(long **)(this + 0x288),&local_d8);
    (**(code **)(**(long **)(this + 0x288) + 0x1b8))();
    (**(code **)(**(long **)(this + 0x150) + 0x1e8))
              (*(long **)(this + 0x150),*(undefined8 *)(this + 0x288));
    if (bVar16) {
      cVar5 = rglString::operator!=((rglString *)(cur_game + 0x197f8),"none");
      if ((cVar5 != '\0') &&
         (prVar13 = (rglMesh *)
                    rglResource_manager::get_mesh
                              ((rglResource_manager *)rgl_rm,(rglString *)(cur_game + 0x197f8)),
         prVar13 != (rglMesh *)0x0)) {
        prVar13 = (rglMesh *)rglMesh::create_copy(prVar13);
        if (((*(byte *)(game_menus + (long)*(int *)(cur_game + 0x14464) * 0x288 + 0x131) & 0x10) !=
             0) && (1.35 < DAT_020b0e20 / _DAT_020b0e24)) {
          fVar17 = 1.33 / (DAT_020b0e20 / _DAT_020b0e24);
          local_d4 = 1.0;
          local_d0 = 0x3f800000;
          local_d8 = fVar17;
          rglMesh::scale_vertices(prVar13,(rglVec3 *)&local_d8,false,1.0);
          local_178 = 1.0 - fVar17;
          fStack_174 = 0.0;
          local_170 = 0;
          rglMesh::translate_vertices(prVar13,(rglTrueVec3 *)&local_178);
        }
        (**(code **)(**(long **)(this + 0x150) + 0x130))(*(long **)(this + 0x150),4,prVar13);
      }
      if (-1 < *(int *)(cur_game + 0x19890)) {
        prVar13 = (rglMesh *)
                  Tableau_manager::create_tableau_mesh
                            ((Tableau_manager *)&tableau_manager,(int *)(cur_game + 0x19890),
                             (int *)(cur_game + 0x19894));
        if (*(float *)(cur_game + 0x198a0) != 1.0) {
          rglMesh::scale_vertices(prVar13,*(float *)(cur_game + 0x198a0));
        }
        (**(code **)(**(long **)(this + 0x288) + 0x130))(*(long **)(this + 0x288),0,prVar13);
        local_d8 = *(float *)(cur_game + 0x19898);
        local_d4 = *(float *)(cur_game + 0x1989c);
        rglWidget_base::set_position(*(rglWidget_base **)(this + 0x288),(rglVec2 *)&local_d8);
        pcVar12 = *(code **)(**(long **)(this + 0x288) + 0x1c0);
        if (pcVar12 == rglWidget_base::unhide) {
          puVar1 = (uint *)((long)*(long **)(this + 0x288) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
          (*pcVar12)();
        }
      }
    }
    plVar15 = *(long **)(this + 0x150);
    local_400[1] = 0xffffffff;
    if (*(code **)(*plVar15 + 0x180) == rglWidget_base::set_text_color) {
      *(undefined4 *)(plVar15 + 0x5c) = 0xffffffff;
    }
    else {
      (**(code **)(*plVar15 + 0x180))(plVar15,local_400 + 1);
    }
    *(undefined4 *)(this + 0x220) = 0;
    prVar8 = ::operator_new(0x318);
                    /* try { // try from 00fa1d85 to 00fa1d89 has its CatchHandler @ 00fa2e43 */
    rglWidget_base::rglWidget_base(prVar8);
    *(rglWidget_base **)(this + 0x268) = prVar8;
    local_d8 = 0.0;
    local_d4 = 0.0;
    rglWidget_base::set_position(prVar8,(rglVec2 *)&local_d8);
    local_400[1] = 0x310;
    (**(code **)(**(long **)(this + 0x268) + 0x110))(*(long **)(this + 0x268),local_400 + 1);
    local_d8 = 1.0;
    local_d4 = 0.75;
    (**(code **)(**(long **)(this + 0x268) + 0xf0))(*(long **)(this + 0x268),&local_d8);
    (**(code **)(**(long **)(this + 0x268) + 0x180))(*(long **)(this + 0x268),local_400);
    pcVar12 = *(code **)(**(long **)(this + 0x268) + 0x198);
    rglString::rglString((rglString *)&local_d8,"");
                    /* try { // try from 00fa1e4f to 00fa1e50 has its CatchHandler @ 00fa2e3e */
    (*pcVar12)(*(undefined8 *)(this + 0x268),&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    prVar9 = ::operator_new(0x6c0);
                    /* try { // try from 00fa1e6e to 00fa1e72 has its CatchHandler @ 00fa2db5 */
    rglScrollbar_widget::rglScrollbar_widget(prVar9);
    rglString::rglString((rglString *)&local_d8,"scrollbar_new_dark");
                    /* try { // try from 00fa1e92 to 00fa1e96 has its CatchHandler @ 00fa2daf */
    rglString::rglString((rglString *)&local_178,"scrollbar_new_mid");
                    /* try { // try from 00fa1ea4 to 00fa1ea8 has its CatchHandler @ 00fa2e39 */
    rglString::rglString(local_218,"scrollbar_new_light");
                    /* try { // try from 00fa1eb6 to 00fa1eba has its CatchHandler @ 00fa2e34 */
    rglString::rglString(local_2b8,"slidebar_new_dark");
                    /* try { // try from 00fa1ec8 to 00fa1ecc has its CatchHandler @ 00fa2e69 */
    rglString::rglString(local_358,"slidebar_new_mid");
                    /* try { // try from 00fa1ed7 to 00fa1edb has its CatchHandler @ 00fa2e5c */
    rglString::rglString(local_3f8,"slidebar_new_light");
    *(undefined4 *)(prVar9 + 0x314) = 0x3e96a162;
                    /* try { // try from 00fa1ef5 to 00fa1f62 has its CatchHandler @ 00fa2e54 */
    rglString::operator=((rglString *)(prVar9 + 0x318),local_3f8);
    rglString::operator=((rglString *)(prVar9 + 0x3b0),local_358);
    rglString::operator=((rglString *)(prVar9 + 0x448),local_2b8);
    rglString::operator=((rglString *)(prVar9 + 0x4e0),local_218);
    rglString::operator=((rglString *)(prVar9 + 0x578),(rglString *)&local_178);
    rglString::operator=((rglString *)(prVar9 + 0x610),(rglString *)&local_d8);
    rglString::~rglString(local_3f8);
    rglString::~rglString(local_358);
    rglString::~rglString(local_2b8);
    rglString::~rglString(local_218);
    rglString::~rglString((rglString *)&local_178);
    rglString::~rglString((rglString *)&local_d8);
    *(undefined4 *)(prVar9 + 0x6a8) = 1;
    local_d8 = 0.0;
    local_d4 = 0.0;
    rglWidget_base::set_position((rglWidget_base *)prVar9,(rglVec2 *)&local_d8);
    (**(code **)(**(long **)(this + 0x150) + 0x1e8))(*(long **)(this + 0x150),prVar9);
    rglString::rglString((rglString *)&local_178,"_text");
                    /* try { // try from 00fa2023 to 00fa2027 has its CatchHandler @ 00fa2e4f */
    rglString::operator+
              (&local_d8,(rglString *)(*(long *)(this + 0x150) + 0x318),(rglString *)&local_178);
                    /* try { // try from 00fa202d to 00fa2031 has its CatchHandler @ 00fa2e4a */
    prVar10 = ::operator_new(0x848);
                    /* try { // try from 00fa2040 to 00fa2044 has its CatchHandler @ 00fa2e48 */
    rglContainer_widget::rglContainer_widget(prVar10,(rglString *)&local_d8);
    *(undefined ***)prVar10 = &PTR__rglScrollable_widget_01417940;
    rglRender_context::rglRender_context((rglRender_context *)(prVar10 + 0x3d0));
    *(undefined4 *)(prVar10 + 0x7b8) = 0x3f800000;
    *(undefined4 *)(prVar10 + 0x7bc) = 0;
    *(undefined4 *)(prVar10 + 0x7c0) = 0;
    *(undefined4 *)(prVar10 + 0x7c8) = 0;
    *(undefined4 *)(prVar10 + 0x7cc) = 0x3f800000;
    *(undefined4 *)(prVar10 + 2000) = 0;
    *(undefined4 *)(prVar10 + 0x7d8) = 0;
    *(undefined4 *)(prVar10 + 0x7dc) = 0;
    *(undefined4 *)(prVar10 + 0x7e0) = 0x3f800000;
    *(undefined4 *)(prVar10 + 0x7e8) = 0;
    *(undefined4 *)(prVar10 + 0x7ec) = 0;
    *(undefined4 *)(prVar10 + 0x7f0) = 0;
    prVar10[0x6f0] = (rglContainer_widget)0x1;
    prVar10[0x6f1] = (rglContainer_widget)0x0;
    *(undefined4 *)(prVar10 + 0x7f8) = 0xbf800000;
    *(undefined4 *)(prVar10 + 0x7fc) = 0x3f800000;
    *(undefined4 *)(prVar10 + 0x804) = 0xbf800000;
    *(undefined4 *)(prVar10 + 0x800) = 0x3f800000;
    *(undefined4 *)(prVar10 + 0x808) = 0x3f800000;
    *(undefined4 *)(prVar10 + 0x80c) = 0x447a0000;
    rglCamera::compute_clip_planes((rglCamera *)(prVar10 + 0x6f0));
    *(undefined8 *)(prVar10 + 0x818) = 0;
    *(undefined8 *)(prVar10 + 0x820) = 0;
    *(undefined8 *)(prVar10 + 0x830) = 0;
    *(undefined4 *)(prVar10 + 0x828) = 0;
    *(undefined4 *)(prVar10 + 0x82c) = 0;
    *(undefined4 *)(prVar10 + 0x838) = 0;
    *(undefined4 *)(prVar10 + 0x83c) = 0;
    *(undefined4 *)(prVar10 + 0x840) = 0;
    *(undefined4 *)(prVar10 + 0x844) = 0;
    *(rglContainer_widget **)(this + 0x270) = prVar10;
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_178);
    *(rglScrollbar_widget **)(*(long *)(this + 0x270) + 0x820) = prVar9;
    rglString::rglString((rglString *)&local_178,"_text_container");
                    /* try { // try from 00fa21e2 to 00fa21e6 has its CatchHandler @ 00fa2db3 */
    rglString::operator+
              (&local_d8,(rglString *)(*(long *)(this + 0x150) + 0x318),(rglString *)&local_178);
                    /* try { // try from 00fa21ec to 00fa21f0 has its CatchHandler @ 00fa2db1 */
    prVar10 = ::operator_new(0x3d0);
                    /* try { // try from 00fa21ff to 00fa2203 has its CatchHandler @ 00fa2e1d */
    rglContainer_widget::rglContainer_widget(prVar10,(rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_178);
    plVar15 = *(long **)(prVar10 + 0x2e8);
    *(undefined4 *)(prVar10 + 0x1ac) = 0;
    *(undefined4 *)(prVar10 + 0x1b0) = 0;
    if (plVar15 == (long *)0x0) {
      *(undefined8 *)(prVar10 + 0x1a4) = *(undefined8 *)(prVar10 + 0x1ac);
    }
    else {
      (**(code **)(*plVar15 + 0xe0))(plVar15,prVar10);
    }
    (**(code **)(*(long *)prVar10 + 0xe8))(prVar10);
    (**(code **)(*(long *)prVar10 + 0xf0))(prVar10,*(long *)(this + 0x268) + 0x1b4);
    (**(code **)(*(long *)prVar10 + 0x1e8))(prVar10,*(undefined8 *)(this + 0x268));
    plVar15 = *(long **)(this + 0x270);
    plVar15[0x106] = (long)prVar10;
    (**(code **)(*plVar15 + 0x1e8))(plVar15,prVar10);
    plVar15 = *(long **)(this + 0x270);
    plVar2 = (long *)plVar15[0x5d];
    *(undefined4 *)((long)plVar15 + 0x1ac) = 0;
    *(undefined4 *)(plVar15 + 0x36) = 0;
    if (plVar2 == (long *)0x0) {
      *(undefined8 *)((long)plVar15 + 0x1a4) = *(undefined8 *)((long)plVar15 + 0x1ac);
    }
    else {
      (**(code **)(*plVar2 + 0xe0))(plVar2,plVar15);
    }
    (**(code **)(*plVar15 + 0xe8))(plVar15);
    prVar3 = *(rglScrollable_widget **)(this + 0x270);
    plVar15 = *(long **)(prVar3 + 0x2e8);
    *(undefined4 *)(prVar3 + 0x1ac) = 0x3c23d70a;
    *(undefined4 *)(prVar3 + 0x1b0) = 0x3ec28f5c;
    if (plVar15 == (long *)0x0) {
      *(undefined8 *)(prVar3 + 0x1a4) = *(undefined8 *)(prVar3 + 0x1ac);
    }
    else {
      (**(code **)(*plVar15 + 0xe0))(plVar15,prVar3);
    }
    (**(code **)(*(long *)prVar3 + 0xe8))(prVar3);
    rglScrollable_widget::do_updates_for_size_change(prVar3);
    rglString::rglString((rglString *)&local_d8,"game_menu_width");
                    /* try { // try from 00fa234e to 00fa2352 has its CatchHandler @ 00fa2e2f */
    local_414 = (float)rglIni_file::get_float_value_with_key
                                 ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    rglString::rglString((rglString *)&local_d8,"game_menu_top_width");
                    /* try { // try from 00fa2385 to 00fa2389 has its CatchHandler @ 00fa2e2a */
    fVar17 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    if ((!NAN(local_414)) && (local_414 == 0.0)) {
      local_414 = 0.65;
    }
    if (fVar17 == 0.0) {
      fVar17 = 0.65;
    }
    prVar3 = *(rglScrollable_widget **)(this + 0x270);
    fStack_174 = 0.31;
    local_178 = fVar17;
    (**(code **)(*(long *)**(undefined8 **)(*(long *)(prVar3 + 0x830) + 0x3b0) + 0xf0))
              ((long *)**(undefined8 **)(*(long *)(prVar3 + 0x830) + 0x3b0),&local_178);
    plVar15 = (long *)**(long **)(*(long *)(prVar3 + 0x830) + 0x3b0);
    (**(code **)(*plVar15 + 0x100))(plVar15,plVar15 + 0x5a);
    *(ulong *)(prVar3 + 0x840) = CONCAT44(fStack_174,local_178);
    local_d4 = fStack_174;
    local_d8 = 0.01;
    (**(code **)(**(long **)(prVar3 + 0x820) + 0xf0))(*(long **)(prVar3 + 0x820),&local_d8);
    plVar15 = *(long **)(*(long *)(prVar3 + 0x820) + 0x1e8);
    *(float *)(*(long *)(prVar3 + 0x820) + 0x6ac) = (fStack_174 / 0.642) * 0.31;
    if (plVar15 != (long *)0x0) {
      (**(code **)(*plVar15 + 8))();
      *(undefined8 *)(*(long *)(prVar3 + 0x820) + 0x1e8) = 0;
    }
    rglScrollable_widget::do_updates_for_size_change(prVar3);
    (**(code **)(**(long **)(this + 0x150) + 0x1e8))
              (*(long **)(this + 0x150),*(undefined8 *)(this + 0x270));
    rglString::rglString((rglString *)&local_178,"_buttons");
                    /* try { // try from 00fa250d to 00fa2511 has its CatchHandler @ 00fa2d76 */
    rglString::operator+
              (&local_d8,(rglString *)(*(long *)(this + 0x150) + 0x318),(rglString *)&local_178);
                    /* try { // try from 00fa2517 to 00fa251b has its CatchHandler @ 00fa2d71 */
    prVar10 = ::operator_new(0x3d0);
                    /* try { // try from 00fa252a to 00fa252e has its CatchHandler @ 00fa2e64 */
    rglContainer_widget::rglContainer_widget(prVar10,(rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_178);
    plVar15 = *(long **)(prVar10 + 0x2e8);
    *(undefined4 *)(prVar10 + 0x1ac) = 0;
    *(undefined4 *)(prVar10 + 0x1b0) = 0;
    if (plVar15 == (long *)0x0) {
      *(undefined8 *)(prVar10 + 0x1a4) = *(undefined8 *)(prVar10 + 0x1ac);
    }
    else {
      (**(code **)(*plVar15 + 0xe0))(plVar15,prVar10);
    }
    (**(code **)(*(long *)prVar10 + 0xe8))(prVar10);
    local_d4 = 0.36;
    local_d8 = local_414 + 0.1;
    (**(code **)(*(long *)prVar10 + 0xf0))(prVar10,&local_d8);
    prVar9 = (rglScrollbar_widget *)
             create_scrollbar(*(rglContainer_widget **)(this + 0x150),local_414 + 0.05,0.02,0.01,
                              0.36);
    local_d4 = 0.36;
    local_178 = 0.01;
    fStack_174 = 0.02;
    local_d8 = local_414 + 0.1;
    uVar7 = create_scrollable_widget(prVar10,(rglVec2 *)&local_178,(rglVec2 *)&local_d8,prVar9);
    *(undefined8 *)(this + 0x278) = uVar7;
    (**(code **)(**(long **)(this + 0x150) + 0x1e8))(*(long **)(this + 0x150),uVar7);
    do {
      prVar8 = ::operator_new(800);
      *(undefined ***)prVar8 = &PTR__rglWidget_base_01417f40;
      *(undefined4 *)(prVar8 + 8) = 0;
      uVar7 = rgl_cur_msec;
      *(undefined4 *)(prVar8 + 0x18) = 0;
      *(undefined4 *)(prVar8 + 0x28) = 0;
      *(undefined4 *)(prVar8 + 0x38) = 0;
      *(undefined4 *)(prVar8 + 0x48) = 0;
      *(undefined4 *)(prVar8 + 0x58) = 0;
      *(undefined8 *)(prVar8 + 0x10) = uVar7;
      *(undefined8 *)(prVar8 + 0x20) = uVar7;
      *(undefined8 *)(prVar8 + 0x30) = uVar7;
      *(undefined8 *)(prVar8 + 0x40) = uVar7;
      *(undefined8 *)(prVar8 + 0x50) = uVar7;
      *(undefined8 *)(prVar8 + 0x60) = uVar7;
      *(undefined4 *)(prVar8 + 0x68) = 0;
      *(undefined8 *)(prVar8 + 0x70) = uVar7;
                    /* try { // try from 00fa26da to 00fa26de has its CatchHandler @ 00fa2d54 */
      rglString::rglString((rglString *)(prVar8 + 0xe8));
      uVar7 = rgl_cur_msec;
      *(undefined4 *)(prVar8 + 0x188) = 0;
      *(undefined8 *)(prVar8 + 400) = uVar7;
                    /* try { // try from 00fa26fe to 00fa2702 has its CatchHandler @ 00fa2d4f */
      rglString::rglString((rglString *)(prVar8 + 0x230));
      prVar8[0x198] = (rglWidget_base)0x1;
      *(undefined4 *)(prVar8 + 0x1a4) = 0;
      *(undefined4 *)(prVar8 + 0x1a8) = 0;
      *(undefined4 *)(prVar8 + 0x1ac) = 0;
      *(undefined4 *)(prVar8 + 0x1b0) = 0;
      *(undefined8 *)(prVar8 + 0x2e8) = 0;
      *(undefined4 *)(prVar8 + 0x1c4) = 0;
      *(long *)(prVar8 + 0x10) = (&rgl_cur_msec)[*(int *)(prVar8 + 8)] + -100000;
      lVar11 = 0;
      do {
        *(undefined8 *)(prVar8 + lVar11 * 8 + 0x1c8) = 0;
        prVar8[lVar11 + 0x218] = (rglWidget_base)0x0;
        lVar11 = lVar11 + 1;
      } while (lVar11 != 10);
      prVar8[0x218] = (rglWidget_base)0x1;
      prVar8[0x21c] = (rglWidget_base)0x1;
      *(undefined8 *)(prVar8 + 0x228) = 0;
      *(undefined4 *)(prVar8 + 0x2dc) = 0x11;
      *(undefined4 *)(prVar8 + 0x2c8) = 0x3ba3d70a;
      *(undefined4 *)(prVar8 + 0x2cc) = 0;
      *(undefined4 *)(prVar8 + 0x2d0) = 0x3cc49ba6;
      *(undefined4 *)(prVar8 + 0x2d4) = 0x3cc49ba6;
      *(undefined4 *)(prVar8 + 0x2e0) = 0xff000000;
      prVar8[0x2d8] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar8 + 0xd8) = 0;
      *(undefined4 *)(prVar8 + 0xdc) = 0;
      *(undefined4 *)(prVar8 + 0xe0) = 0;
      *(undefined4 *)(prVar8 + 0xe4) = 0;
      *(undefined8 *)(prVar8 + 0x2f0) = 0;
      *(undefined4 *)(prVar8 + 0x2f8) = 0;
      *(undefined4 *)(prVar8 + 0x2fc) = 0;
      *(undefined4 *)(prVar8 + 0x300) = 1;
      *(undefined4 *)(prVar8 + 0x304) = 0;
      *(undefined4 *)(prVar8 + 0x308) = 0;
      *(undefined4 *)(prVar8 + 0x30c) = 0x3f800000;
      prVar8[0x222] = (rglWidget_base)0x0;
      prVar8[0x223] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar8 + 0x1bc) = 0;
      *(undefined4 *)(prVar8 + 0x1c0) = 0;
      *(undefined4 *)(prVar8 + 0x1b4) = 0;
      *(undefined4 *)(prVar8 + 0x1b8) = 0;
      *(undefined4 *)(prVar8 + 0x78) = 0xbf800000;
      *(undefined4 *)(prVar8 + 0x7c) = 0xbf800000;
      *(undefined4 *)(prVar8 + 0x80) = 0xbf800000;
      *(undefined4 *)(prVar8 + 0x84) = 0xbf800000;
      *(undefined4 *)(prVar8 + 0x88) = 0xbf800000;
      *(undefined4 *)(prVar8 + 0x8c) = 0xbf800000;
      local_d8 = local_414 - 0.01;
      prVar8[0xd0] = (rglWidget_base)0x0;
      prVar8[0xd1] = (rglWidget_base)0x0;
      prVar8[0xd2] = (rglWidget_base)0x0;
      prVar8[0xd3] = (rglWidget_base)0x0;
      prVar8[0xd4] = (rglWidget_base)0x0;
      prVar8[0xd5] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar8 + 0x19c) = 0x3f800000;
      *(undefined4 *)(prVar8 + 0x1a0) = 0x3f800000;
      *(undefined4 *)(prVar8 + 0x180) = 0;
      *(undefined4 *)(prVar8 + 0x310) = 0;
      *(undefined4 *)(prVar8 + 0x314) = 0;
      *(undefined ***)prVar8 = &PTR__rglSimple_button_01417558;
      prVar8[0x318] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar8 + 0x31c) = 0;
      *(rglWidget_base **)pMVar14 = prVar8;
      *(undefined4 *)(prVar8 + 0x2e4) = 0xff55ff50;
      local_d4 = 0.04;
      rglWidget_base::set_size(prVar8,(rglVec2 *)&local_d8);
      plVar15 = *(long **)pMVar14;
      pcVar12 = *(code **)(*plVar15 + 0x180);
      if (pcVar12 == rglWidget_base::set_text_color) {
        pcVar12 = *(code **)(*plVar15 + 0x1b8);
        *(uint *)(plVar15 + 0x5c) = local_400[0];
        if (pcVar12 == rglButton_base::hide) goto LAB_00fa2999;
LAB_00fa2a18:
        (*pcVar12)();
        plVar15 = *(long **)pMVar14;
      }
      else {
        (*pcVar12)(plVar15,local_400);
        plVar15 = *(long **)pMVar14;
        pcVar12 = *(code **)(*plVar15 + 0x1b8);
        if (pcVar12 != rglButton_base::hide) goto LAB_00fa2a18;
LAB_00fa2999:
        *(uint *)((long)plVar15 + 0x1c4) = *(uint *)((long)plVar15 + 0x1c4) | 1;
        *(undefined1 *)((long)plVar15 + 0x222) = 0;
      }
      pMVar14 = pMVar14 + 8;
      (**(code **)(*(long *)prVar10 + 0x1e8))(prVar10,plVar15);
    } while (this + 0x220 != pMVar14);
    if (bVar16) {
      (**(code **)(*(long *)this + 0x60))(this);
      Presentation_container::init
                ((Presentation_container *)(this + 0x158),*(rglPopup **)(this + 0x150),
                 *(int *)(cur_game + 0x770),(vector *)0x0);
      if ((*(int *)(this + 0x170) < 0) || ((*(long **)(this + 0x150))[0x39] == 0)) {
        pcVar12 = *(code **)(**(long **)(this + 0x150) + 0x120);
        rglString::rglString((rglString *)&local_d8,"meeting_window");
                    /* try { // try from 00fa2ab7 to 00fa2ad1 has its CatchHandler @ 00fa2e71 */
        prVar13 = (rglMesh *)
                  rglResource_manager::get_mesh
                            ((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
        uVar7 = rglMesh::create_copy(prVar13);
        (*pcVar12)(*(undefined8 *)(this + 0x150),0,uVar7);
        rglString::~rglString((rglString *)&local_d8);
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

