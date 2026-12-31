// Quests_window::activate()  Linux 0xf6fef0

/* Quests_window::activate() */

void __thiscall Quests_window::activate(Quests_window *this)

{
  byte bVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  code *pcVar5;
  int iVar6;
  rglContainer_widget *prVar7;
  rglMesh *prVar8;
  undefined8 uVar9;
  rglWidget_base *prVar10;
  rglString *prVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  rglScrollbar_widget *prVar15;
  uint *puVar16;
  Quests_window *pQVar17;
  int iVar18;
  int iVar19;
  Quests_window *pQVar20;
  long in_FS_OFFSET;
  float local_3ac;
  undefined4 local_3a8;
  uint local_3a4;
  rglWidget_base *local_3a0;
  undefined4 local_398;
  undefined4 local_394;
  float local_388;
  float local_384;
  undefined4 local_2e8;
  float local_2e4;
  undefined4 local_2e0;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString((rglString *)&local_2e8,"quests");
                    /* try { // try from 00f6ff38 to 00f6ff3c has its CatchHandler @ 00f70d35 */
  prVar7 = ::operator_new(0x3d0);
                    /* try { // try from 00f6ff4b to 00f6ff4f has its CatchHandler @ 00f70d28 */
  rglContainer_widget::rglContainer_widget(prVar7,(rglString *)&local_2e8);
  *(undefined ***)prVar7 = &PTR__rglPopup_01418348;
  prVar7[0x3cc] = (rglContainer_widget)0x0;
  *(rglContainer_widget **)(this + 0x150) = prVar7;
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"quests_window");
                    /* try { // try from 00f6ff91 to 00f6ff9d has its CatchHandler @ 00f70d30 */
  prVar8 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
  uVar9 = rglMesh::create_copy(prVar8);
  rglString::~rglString((rglString *)&local_2e8);
  (**(code **)(**(long **)(this + 0x150) + 0x120))(*(long **)(this + 0x150),0,uVar9);
  prVar10 = ::operator_new(0x318);
                    /* try { // try from 00f6ffd3 to 00f6ffd7 has its CatchHandler @ 00f70c81 */
  rglWidget_base::rglWidget_base(prVar10);
  *(rglWidget_base **)(this + 0x180) = prVar10;
  local_2e8 = 0x3f147ae1;
  local_2e4 = 0.21875;
  rglWidget_base::set_position(prVar10,(rglVec2 *)&local_2e8);
  local_2e8 = 0x3ec7ae14;
  local_2e4 = 0.3;
  (**(code **)(**(long **)(this + 0x180) + 0xf0))(*(long **)(this + 0x180),&local_2e8);
  local_3a0._0_4_ = 0x101;
  (**(code **)(**(long **)(this + 0x180) + 0x110))(*(long **)(this + 0x180),&local_3a0);
  local_2e8 = 0x3ccccccd;
  local_2e4 = 0.025;
  (**(code **)(**(long **)(this + 0x180) + 0x100))(*(long **)(this + 0x180),&local_2e8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x180));
  prVar10 = ::operator_new(0x318);
                    /* try { // try from 00f700ae to 00f700b2 has its CatchHandler @ 00f70c86 */
  rglWidget_base::rglWidget_base(prVar10);
  *(rglWidget_base **)(this + 0x188) = prVar10;
  local_2e8 = 0x3f147ae1;
  local_2e4 = 0.21875;
  rglWidget_base::set_position(prVar10,(rglVec2 *)&local_2e8);
  local_2e8 = 0x3ec7ae14;
  local_2e4 = 0.3;
  (**(code **)(**(long **)(this + 0x188) + 0xf0))(*(long **)(this + 0x188),&local_2e8);
  local_3a0 = (rglWidget_base *)CONCAT44(local_3a0._4_4_,0x10);
  (**(code **)(**(long **)(this + 0x188) + 0x110))(*(long **)(this + 0x188),&local_3a0);
  local_2e8 = 0x3ccccccd;
  local_2e4 = 0.025;
  (**(code **)(**(long **)(this + 0x188) + 0x100))(*(long **)(this + 0x188),&local_2e8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x188));
  rglString::rglString((rglString *)&local_2e8,"ui_done");
                    /* try { // try from 00f70198 to 00f701c3 has its CatchHandler @ 00f70c98 */
  prVar11 = (rglString *)
            Language_Manager::get_text
                      ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
  uVar9 = create_medium_button(*(rglContainer_widget **)(this + 0x150),prVar11,0.7,0.09,0.04);
  *(undefined8 *)(this + 0x158) = uVar9;
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"ui_active_quests");
                    /* try { // try from 00f701f7 to 00f7021d has its CatchHandler @ 00f70c9d */
  prVar11 = (rglString *)
            Language_Manager::get_text
                      ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
  uVar9 = create_medium_button(*(rglContainer_widget **)(this + 0x150),prVar11,0.1,0.04,0.04);
  *(undefined8 *)(this + 0x160) = uVar9;
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"ui_finished_quests");
                    /* try { // try from 00f70251 to 00f70277 has its CatchHandler @ 00f70d3a */
  prVar11 = (rglString *)
            Language_Manager::get_text
                      ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
  uVar9 = create_medium_button(*(rglContainer_widget **)(this + 0x150),prVar11,0.28,0.04,0.04);
  *(undefined8 *)(this + 0x168) = uVar9;
  rglString::~rglString((rglString *)&local_2e8);
  iVar19 = *(int *)(this + 8);
  plVar3 = *(long **)(this + 0x160);
  plVar4 = *(long **)(this + 0x168);
  *(undefined4 *)((long)plVar3 + 0x31c) = 1;
  *(undefined4 *)((long)plVar4 + 0x31c) = 1;
  if (iVar19 == 0) {
    if (*(code **)(*plVar3 + 0x88) == rglWidget_base::set_value_i) {
      *(undefined4 *)(plVar3 + 0x5f) = 1;
    }
    else {
      (**(code **)(*plVar3 + 0x88))(plVar3,1);
    }
  }
  else if (*(code **)(*plVar4 + 0x88) == rglWidget_base::set_value_i) {
    *(undefined4 *)(plVar4 + 0x5f) = 1;
  }
  else {
    (**(code **)(*plVar4 + 0x88))(plVar4,1);
  }
  lVar12 = cur_game;
  *(undefined4 *)(this + 0x394) = 0xffffffff;
  if (0x80 < *(int *)(lVar12 + 0x14220)) {
    rglString::rglString((rglString *)&local_2e8,"ui_too_many_quests");
                    /* try { // try from 00f70c36 to 00f70c4c has its CatchHandler @ 00f70d3f */
    prVar11 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
    pcVar13 = (char *)rglString::char_p(prVar11);
    rgl_error(pcVar13);
    rglString::~rglString((rglString *)&local_2e8);
    lVar12 = cur_game;
  }
  iVar19 = *(int *)(lVar12 + 0x14220);
  *(undefined4 *)(this + 0x390) = 0;
  if (0 < iVar19) {
    iVar18 = 0;
    iVar6 = 0;
    puVar16 = (uint *)(*(long *)(lVar12 + 0x14218) + 0x398);
    do {
      uVar2 = *puVar16;
      if ((uVar2 & 0x100) != 0) {
        if (*(int *)(this + 8) == 0) {
          if ((uVar2 & 0x200) == 0) goto LAB_00f7034e;
        }
        else if ((*(int *)(this + 8) == 1) && ((uVar2 & 0x200) != 0)) {
LAB_00f7034e:
          lVar12 = (long)iVar18;
          iVar18 = iVar18 + 1;
          *(int *)(this + lVar12 * 4 + 400) = iVar6;
          *(int *)(this + 0x390) = iVar18;
        }
      }
      if (iVar19 <= iVar6 + 1) break;
      iVar6 = iVar6 + 1;
      puVar16 = puVar16 + 0x368;
    } while (iVar6 < 0x80);
    local_3ac = (float)iVar18 * 0.04 + 0.09;
    if (0.56 <= local_3ac) goto LAB_00f703d2;
  }
  local_3ac = 0.56;
LAB_00f703d2:
  rglString::rglString((rglString *)&local_388,"_quests");
                    /* try { // try from 00f703fc to 00f70400 has its CatchHandler @ 00f70ccc */
  rglString::operator+
            (&local_2e8,(rglString *)(*(long *)(this + 0x150) + 0x318),(rglString *)&local_388);
                    /* try { // try from 00f70406 to 00f7040a has its CatchHandler @ 00f70cd6 */
  prVar7 = ::operator_new(0x3d0);
                    /* try { // try from 00f70419 to 00f7041d has its CatchHandler @ 00f70cd1 */
  rglContainer_widget::rglContainer_widget(prVar7,(rglString *)&local_2e8);
  *(rglContainer_widget **)(this + 0x178) = prVar7;
  rglString::~rglString((rglString *)&local_2e8);
  rglString::~rglString((rglString *)&local_388);
  plVar3 = *(long **)(this + 0x178);
  plVar4 = (long *)plVar3[0x5d];
  *(undefined4 *)((long)plVar3 + 0x1ac) = 0;
  *(undefined4 *)(plVar3 + 0x36) = 0;
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar3 + 0x1a4) = *(undefined8 *)((long)plVar3 + 0x1ac);
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar3);
  }
  (**(code **)(*plVar3 + 0xe8))(plVar3);
  local_2e4 = local_3ac;
  local_2e8 = 0x3ea3d70a;
  (**(code **)(**(long **)(this + 0x178) + 0xf0))(*(long **)(this + 0x178),&local_2e8);
  plVar3 = *(long **)(this + 0x178);
  local_3a4 = 0xff000000;
  pcVar5 = *(code **)(*plVar3 + 0x120);
  prVar8 = ::operator_new(0x3d0);
                    /* try { // try from 00f704e5 to 00f704e9 has its CatchHandler @ 00f70d23 */
  rglMesh::rglMesh(prVar8);
  rglString::rglString((rglString *)&local_2e8,"background");
                    /* try { // try from 00f70509 to 00f7050d has its CatchHandler @ 00f70d1e */
  uVar9 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
  *(undefined8 *)(prVar8 + 0x150) = uVar9;
  rglString::~rglString((rglString *)&local_2e8);
  local_388 = *(float *)((long)plVar3 + 0x1b4) + *(float *)((long)plVar3 + 0x1b4);
  local_398 = 0;
  local_384 = -*(float *)(plVar3 + 0x37) + -*(float *)(plVar3 + 0x37);
  local_394 = 0;
  local_2e8 = 0;
  local_2e4 = 0.0;
  local_2e0 = 0;
  rglMesh::add_rectangle
            (prVar8,(rglVec3 *)&local_2e8,(rglVec2 *)((long)plVar3 + 0x1b4),(rglVec2 *)&local_398,
             (rglVec2 *)&local_388,&local_3a4);
  (*pcVar5)(*(undefined8 *)(this + 0x178),0,prVar8);
  if (0 < *(int *)(this + 0x390)) {
    pQVar20 = this + 400;
    pQVar17 = this + 0x398;
    iVar19 = 0;
    do {
      rglString::rglString
                ((rglString *)&local_388,
                 (rglString *)
                 ((long)*(int *)pQVar20 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x260));
      lVar12 = (long)*(int *)pQVar20 * 0xda0 + *(long *)(cur_game + 0x14218);
      if ((*(byte *)(lVar12 + 0x2f8) & 1) == 0) {
                    /* try { // try from 00f70b75 to 00f70beb has its CatchHandler @ 00f70d07 */
        uVar9 = rglString::char_p((rglString *)&local_388);
        rgl_snprintf(local_248,0x200,"%s",uVar9);
      }
      else {
        bVar1 = *(byte *)(lVar12 + 0x398);
                    /* try { // try from 00f70634 to 00f70661 has its CatchHandler @ 00f70d07 */
        pcVar13 = (char *)rglString::char_p((rglString *)&local_388);
        rgl_snprintf(local_248,0x200,"%s (%d%%)",pcVar13,(uint)bVar1);
      }
      prVar10 = ::operator_new(800);
      *(undefined ***)prVar10 = &PTR__rglWidget_base_01417f40;
      *(undefined4 *)(prVar10 + 8) = 0;
      uVar9 = rgl_cur_msec;
      *(undefined4 *)(prVar10 + 0x18) = 0;
      *(undefined4 *)(prVar10 + 0x28) = 0;
      *(undefined4 *)(prVar10 + 0x38) = 0;
      *(undefined4 *)(prVar10 + 0x48) = 0;
      *(undefined4 *)(prVar10 + 0x58) = 0;
      *(undefined8 *)(prVar10 + 0x10) = uVar9;
      *(undefined8 *)(prVar10 + 0x20) = uVar9;
      *(undefined8 *)(prVar10 + 0x30) = uVar9;
      *(undefined8 *)(prVar10 + 0x40) = uVar9;
      *(undefined8 *)(prVar10 + 0x50) = uVar9;
      *(undefined8 *)(prVar10 + 0x60) = uVar9;
      *(undefined4 *)(prVar10 + 0x68) = 0;
      *(undefined8 *)(prVar10 + 0x70) = uVar9;
                    /* try { // try from 00f706ca to 00f706ce has its CatchHandler @ 00f70d02 */
      rglString::rglString((rglString *)(prVar10 + 0xe8));
      uVar9 = rgl_cur_msec;
      *(undefined4 *)(prVar10 + 0x188) = 0;
      *(undefined8 *)(prVar10 + 400) = uVar9;
                    /* try { // try from 00f706ee to 00f706f2 has its CatchHandler @ 00f70d4b */
      rglString::rglString((rglString *)(prVar10 + 0x230));
      prVar10[0x198] = (rglWidget_base)0x1;
      *(undefined4 *)(prVar10 + 0x1a4) = 0;
      *(undefined4 *)(prVar10 + 0x1a8) = 0;
      *(undefined4 *)(prVar10 + 0x1ac) = 0;
      *(undefined4 *)(prVar10 + 0x1b0) = 0;
      *(undefined8 *)(prVar10 + 0x2e8) = 0;
      *(undefined4 *)(prVar10 + 0x1c4) = 0;
      *(long *)(prVar10 + 0x10) = (&rgl_cur_msec)[*(int *)(prVar10 + 8)] + -100000;
      lVar12 = 0;
      do {
        *(undefined8 *)(prVar10 + lVar12 * 8 + 0x1c8) = 0;
        prVar10[lVar12 + 0x218] = (rglWidget_base)0x0;
        lVar12 = lVar12 + 1;
      } while (lVar12 != 10);
      prVar10[0x218] = (rglWidget_base)0x1;
      prVar10[0x21c] = (rglWidget_base)0x1;
      *(undefined8 *)(prVar10 + 0x228) = 0;
      *(undefined4 *)(prVar10 + 0x2dc) = 0x11;
      *(undefined4 *)(prVar10 + 0x2c8) = 0x3ba3d70a;
      *(undefined4 *)(prVar10 + 0x2cc) = 0;
      *(undefined4 *)(prVar10 + 0x2d0) = 0x3cc49ba6;
      *(undefined4 *)(prVar10 + 0x2d4) = 0x3cc49ba6;
      *(undefined4 *)(prVar10 + 0x2e0) = 0xff000000;
      *(undefined4 *)(prVar10 + 0x2e4) = 0xff000000;
      prVar10[0x2d8] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar10 + 0xd8) = 0;
      *(undefined4 *)(prVar10 + 0xdc) = 0;
      *(undefined4 *)(prVar10 + 0xe0) = 0;
      *(undefined4 *)(prVar10 + 0xe4) = 0;
      *(undefined8 *)(prVar10 + 0x2f0) = 0;
      *(undefined4 *)(prVar10 + 0x2f8) = 0;
      *(undefined4 *)(prVar10 + 0x2fc) = 0;
      *(undefined4 *)(prVar10 + 0x300) = 1;
      *(undefined4 *)(prVar10 + 0x304) = 0;
      *(undefined4 *)(prVar10 + 0x308) = 0;
      *(undefined4 *)(prVar10 + 0x30c) = 0x3f800000;
      prVar10[0x222] = (rglWidget_base)0x0;
      prVar10[0x223] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar10 + 0x1bc) = 0;
      *(undefined4 *)(prVar10 + 0x1c0) = 0;
      *(undefined4 *)(prVar10 + 0x1b4) = 0;
      *(undefined4 *)(prVar10 + 0x1b8) = 0;
      *(undefined4 *)(prVar10 + 0x78) = 0xbf800000;
      *(undefined4 *)(prVar10 + 0x7c) = 0xbf800000;
      *(undefined4 *)(prVar10 + 0x80) = 0xbf800000;
      *(undefined4 *)(prVar10 + 0x84) = 0xbf800000;
      *(undefined4 *)(prVar10 + 0x88) = 0xbf800000;
      *(undefined4 *)(prVar10 + 0x8c) = 0xbf800000;
      prVar10[0xd0] = (rglWidget_base)0x0;
      prVar10[0xd1] = (rglWidget_base)0x0;
      prVar10[0xd2] = (rglWidget_base)0x0;
      prVar10[0xd3] = (rglWidget_base)0x0;
      prVar10[0xd4] = (rglWidget_base)0x0;
      prVar10[0xd5] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar10 + 0x19c) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x1a0) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x180) = 0;
      local_2e4 = (local_3ac - 0.05) - (float)iVar19 * 0.04;
      *(undefined4 *)(prVar10 + 0x310) = 0;
      *(undefined4 *)(prVar10 + 0x314) = 0;
      *(undefined ***)prVar10 = &PTR__rglSimple_button_01417558;
      prVar10[0x318] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar10 + 0x31c) = 0;
      *(rglWidget_base **)pQVar17 = prVar10;
      local_2e8 = 0x3c23d70a;
                    /* try { // try from 00f70969 to 00f709be has its CatchHandler @ 00f70d07 */
      rglWidget_base::set_position(prVar10,(rglVec2 *)&local_2e8);
      local_2e8 = 0x3e99999a;
      local_2e4 = 0.04;
      (**(code **)(**(long **)pQVar17 + 0xf0))(*(long **)pQVar17,&local_2e8);
      pcVar5 = *(code **)(**(long **)pQVar17 + 0x198);
      rglString::rglString((rglString *)&local_2e8,local_248);
                    /* try { // try from 00f709cb to 00f709cc has its CatchHandler @ 00f70d49 */
      (*pcVar5)(*(long *)pQVar17,&local_2e8);
      rglString::~rglString((rglString *)&local_2e8);
      prVar10 = *(rglWidget_base **)pQVar17;
      lVar12 = *(long *)prVar10;
      local_3a8 = 0xffffffff;
      if (*(code **)(lVar12 + 0x180) == rglWidget_base::set_text_color) {
        *(undefined4 *)(prVar10 + 0x2e0) = 0xffffffff;
      }
      else {
        (**(code **)(lVar12 + 0x180))(prVar10,&local_3a8);
        prVar10 = *(rglWidget_base **)pQVar17;
        lVar12 = *(long *)prVar10;
      }
      local_3a8 = 0xfffff09b;
      if (*(code **)(lVar12 + 0x188) == rglWidget_base::set_highlight_text_color) {
        *(undefined4 *)(prVar10 + 0x2e4) = 0xfffff09b;
      }
      else {
        (**(code **)(lVar12 + 0x188))(prVar10,&local_3a8);
        prVar10 = *(rglWidget_base **)pQVar17;
      }
      plVar3 = *(long **)(this + 0x178);
      lVar12 = *plVar3;
      if (*(code **)(lVar12 + 0x1e8) == rglContainer_widget::add_child) {
        plVar4 = (long *)plVar3[0x77];
        local_3a0 = prVar10;
        if (plVar4 == (long *)plVar3[0x78]) {
          std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
          _M_emplace_back_aux<rglWidget_base*>
                    ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(plVar3 + 0x76),
                     &local_3a0);
          lVar12 = *plVar3;
        }
        else {
          if (plVar4 == (long *)0x0) {
            lVar14 = 0;
          }
          else {
            *plVar4 = (long)prVar10;
            lVar14 = plVar3[0x77];
            lVar12 = *plVar3;
          }
          plVar3[0x77] = lVar14 + 8;
        }
        *(long **)(local_3a0 + 0x2e8) = plVar3;
                    /* try { // try from 00f70a92 to 00f70a97 has its CatchHandler @ 00f70d07 */
        (**(code **)(lVar12 + 0xe0))(plVar3);
      }
      else {
        (**(code **)(lVar12 + 0x1e8))(plVar3,prVar10);
      }
      iVar19 = iVar19 + 1;
      pQVar20 = pQVar20 + 4;
      pQVar17 = pQVar17 + 8;
      rglString::~rglString((rglString *)&local_388);
    } while (iVar19 < *(int *)(this + 0x390));
  }
  prVar15 = (rglScrollbar_widget *)
            create_scrollbar(*(rglContainer_widget **)(this + 0x150),0.48,0.1,0.02,0.6);
  local_2e8 = 0x3ea3d70a;
  local_2e4 = 0.58;
  local_388 = 0.1;
  local_384 = 0.11;
  uVar9 = create_scrollable_widget
                    (*(rglContainer_widget **)(this + 0x178),(rglVec2 *)&local_388,
                     (rglVec2 *)&local_2e8,prVar15);
  *(undefined8 *)(this + 0x170) = uVar9;
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))(*(long **)(this + 0x150),uVar9);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

