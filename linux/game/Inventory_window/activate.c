// Inventory_window::activate()  Linux 0xf96790

/* Inventory_window::activate() */

void __thiscall Inventory_window::activate(Inventory_window *this)

{
  float fVar1;
  undefined4 uVar2;
  code *pcVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  Inventory_window *pIVar8;
  long lVar9;
  undefined8 uVar10;
  rglMesh *prVar11;
  rglWidget_base *prVar12;
  long *plVar13;
  rglMesh *prVar14;
  rglMesh *this_00;
  char *pcVar15;
  rglScrollbar_widget *prVar16;
  undefined8 *puVar17;
  rglString *prVar18;
  char *pcVar19;
  long lVar20;
  uint *puVar21;
  rglString *prVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined1 *this_01;
  int iVar25;
  long in_FS_OFFSET;
  float fVar26;
  double dVar27;
  float fVar28;
  char *local_428;
  Inventory_window *local_420;
  Inventory_window *local_418;
  long local_410;
  int local_3fc;
  Inventory_window *local_3f8;
  float local_3e0;
  int local_3dc;
  Inventory_window *local_3c8;
  undefined4 local_3ac;
  rglWidget_base *local_3a8;
  rglWidget_base *local_3a0;
  rglWidget_base *local_398;
  rglWidget_base *local_390;
  undefined4 local_388;
  float local_384;
  undefined8 local_2e8;
  undefined8 local_2e0;
  char local_248 [520];
  long local_40;
  
  *(undefined4 *)(this + 0xfb4) = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_418 = this + 0x7c0;
  *(undefined4 *)(this + 0xfb8) = 0;
  pIVar8 = local_418;
  do {
    *(undefined4 *)pIVar8 = 0;
    *(undefined4 *)(pIVar8 + 0x180) = 0;
    lVar9 = cur_game;
    pIVar8 = pIVar8 + 4;
  } while (pIVar8 != this + 0x940);
  if (*(int *)(this + 8) == 1) {
    iVar6 = *(int *)(cur_game + 0x14468);
    *(int *)(this + 0x18) = iVar6;
    if (iVar6 < 1) {
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(lVar9 + 0x750);
    }
  }
  else if (*(int *)(this + 8) == 0) {
    iVar6 = *(int *)(cur_game + 0x750);
    *(int *)(this + 0x18) = iVar6;
    lVar9 = (long)iVar6 * 0x1070 + *(long *)(lVar9 + 0x141a8);
    puVar24 = (undefined4 *)(lVar9 + 0x2f0);
    do {
      *puVar24 = 0xffffffff;
      puVar24 = puVar24 + 2;
    } while (puVar24 != (undefined4 *)(lVar9 + 0x5f0));
  }
  *(undefined4 *)(this + 0xf78) = 0;
  *(undefined4 *)(this + 0xf8c) = 0;
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  *(undefined4 *)(this + 0xfa4) = 0xffffffff;
  *(undefined4 *)(this + 0xfa8) = 0xffffffff;
  *(undefined4 *)(this + 0xfac) = 0xffffffff;
  *(undefined8 *)(this + 0xf58) = 0;
  *(undefined8 *)(this + 0xf60) = 0;
  *(undefined8 *)(this + 0xf68) = 0;
  *(undefined8 *)(this + 0xf70) = 0;
  rglString::rglString((rglString *)&local_2e8,"inventory");
                    /* try { // try from 00f96908 to 00f9690c has its CatchHandler @ 00f988bf */
  uVar10 = widget_create_root_window((rglString *)&local_2e8,false);
  *(undefined8 *)(this + 0xdc8) = uVar10;
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"inventory_window_b");
                    /* try { // try from 00f9693d to 00f96949 has its CatchHandler @ 00f98fb0 */
  prVar11 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
  uVar10 = rglMesh::create_copy(prVar11);
  rglString::~rglString((rglString *)&local_2e8);
  (**(code **)(**(long **)(this + 0xdc8) + 0x120))(*(long **)(this + 0xdc8),0,uVar10);
  if (*(int *)(this + 8) == 4) {
    prVar12 = ::operator_new(0x318);
                    /* try { // try from 00f98efc to 00f98f00 has its CatchHandler @ 00f98fcf */
    rglWidget_base::rglWidget_base(prVar12);
    *(rglWidget_base **)(this + 0xfc0) = prVar12;
    rglString::rglString((rglString *)&local_2e8,"inv_i_equipment_pangel_bg");
                    /* try { // try from 00f98f2e to 00f98f32 has its CatchHandler @ 00f98fca */
    FUN_00ebb570(*(undefined8 *)(this + 0xfc0),&local_2e8);
    rglString::~rglString((rglString *)&local_2e8);
    pcVar3 = *(code **)(**(long **)(this + 0xfc0) + 0x120);
    rglString::rglString((rglString *)&local_2e8,"inventory_equipment_panel");
                    /* try { // try from 00f98f6d to 00f98f87 has its CatchHandler @ 00f98fc5 */
    prVar11 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
    uVar10 = rglMesh::create_copy(prVar11);
    (*pcVar3)(*(undefined8 *)(this + 0xfc0),0,uVar10);
    rglString::~rglString((rglString *)&local_2e8);
    (**(code **)(**(long **)(this + 0xdc8) + 0x1e8))
              (*(long **)(this + 0xdc8),*(undefined8 *)(this + 0xfc0));
  }
  iVar6 = 0;
  pIVar8 = this + 0x1a0;
  do {
    prVar12 = ::operator_new(0x318);
                    /* try { // try from 00f9699a to 00f9699e has its CatchHandler @ 00f98ee4 */
    rglWidget_base::rglWidget_base(prVar12);
    iVar6 = iVar6 + 1;
    *(rglWidget_base **)pIVar8 = prVar12;
    rgl_snprintf(local_248,0x40,"inv_hinge%d",iVar6);
    rglString::rglString((rglString *)&local_2e8,local_248);
                    /* try { // try from 00f969e5 to 00f969e9 has its CatchHandler @ 00f98edf */
    FUN_00ebb570(*(undefined8 *)pIVar8,&local_2e8);
    rglString::~rglString((rglString *)&local_2e8);
    pcVar3 = *(code **)(**(long **)pIVar8 + 0x120);
    rglString::rglString((rglString *)&local_2e8,"inventory_window_hinge");
                    /* try { // try from 00f96a20 to 00f96a37 has its CatchHandler @ 00f98ed5 */
    prVar11 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
    uVar10 = rglMesh::create_copy(prVar11);
    (*pcVar3)(*(undefined8 *)pIVar8,0,uVar10);
    rglString::~rglString((rglString *)&local_2e8);
    (**(code **)(**(long **)(this + 0xdc8) + 0x1e8))(*(long **)(this + 0xdc8),*(undefined8 *)pIVar8)
    ;
    pIVar8 = pIVar8 + 8;
  } while (iVar6 != 4);
  pcVar3 = *(code **)(**(long **)(this + 0xdc8) + 0x198);
  rglString::rglString((rglString *)&local_2e8,"");
                    /* try { // try from 00f96aa4 to 00f96aa5 has its CatchHandler @ 00f98eda */
  (*pcVar3)(*(undefined8 *)(this + 0xdc8),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  iVar6 = *(int *)(this + 0xfb4);
  iVar25 = *(int *)(cur_game + 0x74c);
  rglString::rglString((rglString *)&local_2e8,"inv_i_character_shadow");
                    /* try { // try from 00f96ae6 to 00f96aea has its CatchHandler @ 00f98ed0 */
  rglString::rglString((rglString *)&local_388,"inv_i_character");
                    /* try { // try from 00f96b13 to 00f96b17 has its CatchHandler @ 00f98e2e */
  create_character_image
            (this,(rglImage_button_widget **)(this + 0xf58),(rglWidget_base **)(this + 0xf68),
             (rglString *)&local_388,(rglString *)&local_2e8,iVar25,iVar6);
  rglString::~rglString((rglString *)&local_388);
  rglString::~rglString((rglString *)&local_2e8);
  uVar7 = *(uint *)(this + 8);
  if (uVar7 == 4) {
    iVar6 = *(int *)(this + 0xfb8);
    iVar25 = *(int *)(this + 0x18);
    rglString::rglString((rglString *)&local_2e8,"inv_i_character_shadow2");
                    /* try { // try from 00f98dd8 to 00f98ddc has its CatchHandler @ 00f98e42 */
    rglString::rglString((rglString *)&local_388,"inv_i_character2");
                    /* try { // try from 00f98e05 to 00f98e09 has its CatchHandler @ 00f98e33 */
    create_character_image
              (this,(rglImage_button_widget **)(this + 0xf60),(rglWidget_base **)(this + 0xf70),
               (rglString *)&local_388,(rglString *)&local_2e8,iVar25,iVar6);
    rglString::~rglString((rglString *)&local_388);
    rglString::~rglString((rglString *)&local_2e8);
    uVar7 = *(uint *)(this + 8);
  }
  *(undefined4 *)(this + 0xdc0) = 1;
  *(undefined4 *)(this + 0xdc4) = 1;
  if (uVar7 < 4) {
    *(undefined4 *)(this + 0xdc0) = 2;
  }
  else if (uVar7 == 4) {
    *(undefined4 *)(this + 0xdc4) = 2;
  }
  local_428 = "int";
  local_410 = 0;
  local_3fc = 0;
  lVar9 = (long)*(int *)(cur_game + 0x74c);
  local_3f8 = this + 400;
  local_420 = this + 0x1c0;
  if (*(int *)(cur_game + 0x74c) == *(int *)(cur_game + 0x750)) goto LAB_00f98891;
LAB_00f96bd6:
  lVar9 = lVar9 * 0x1070 + *(long *)(cur_game + 0x141a8);
  if ((*(byte *)(lVar9 + 0x268) & 0x10) == 0) {
    iVar6 = 0x5a;
    local_3e0 = 2.6399999;
  }
  else {
    uVar7 = *(ushort *)(lVar9 + 0x2a6) & 0xf;
    if ((int)skills._6220_4_ < (int)uVar7) {
      uVar7 = skills._6220_4_;
    }
    if (uVar7 < 0xb) {
      iVar6 = *(int *)(&DAT_0142d100 + (ulong)uVar7 * 4);
      local_3e0 = (float)((iVar6 + 2) / 3) * 0.088;
    }
    else {
      iVar6 = 0x60;
      local_3e0 = 2.816;
    }
  }
LAB_00f96c40:
  rglString::rglString((rglString *)&local_2e8,local_428);
                    /* try { // try from 00f96c58 to 00f96c5c has its CatchHandler @ 00f995dd */
  plVar13 = ::operator_new(0x3d0);
  *plVar13 = (long)&PTR__rglWidget_base_01417f40;
  *(undefined4 *)(plVar13 + 1) = 0;
  lVar9 = rgl_cur_msec;
  *(undefined4 *)(plVar13 + 3) = 0;
  *(undefined4 *)(plVar13 + 5) = 0;
  *(undefined4 *)(plVar13 + 7) = 0;
  *(undefined4 *)(plVar13 + 9) = 0;
  *(undefined4 *)(plVar13 + 0xb) = 0;
  plVar13[2] = lVar9;
  plVar13[4] = lVar9;
  plVar13[6] = lVar9;
  plVar13[8] = lVar9;
  plVar13[10] = lVar9;
  plVar13[0xc] = lVar9;
  plVar13[0xe] = lVar9;
  *(undefined4 *)(plVar13 + 0xd) = 0;
                    /* try { // try from 00f96cce to 00f96cd2 has its CatchHandler @ 00f995d0 */
  rglString::rglString((rglString *)(plVar13 + 0x1d));
  lVar9 = rgl_cur_msec;
  *(undefined4 *)(plVar13 + 0x31) = 0;
  plVar13[0x32] = lVar9;
                    /* try { // try from 00f96cf3 to 00f96cf7 has its CatchHandler @ 00f98e3d */
  rglString::rglString((rglString *)(plVar13 + 0x46));
  *(undefined1 *)(plVar13 + 0x33) = 1;
  *(undefined4 *)((long)plVar13 + 0x1a4) = 0;
  *(undefined4 *)(plVar13 + 0x35) = 0;
  *(undefined4 *)((long)plVar13 + 0x1ac) = 0;
  *(undefined4 *)(plVar13 + 0x36) = 0;
  plVar13[0x5d] = 0;
  *(undefined4 *)((long)plVar13 + 0x1c4) = 0;
  plVar13[2] = (&rgl_cur_msec)[(int)plVar13[1]] + -100000;
  lVar9 = 0;
  do {
    plVar13[lVar9 + 0x39] = 0;
    *(undefined1 *)((long)plVar13 + lVar9 + 0x218) = 0;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 10);
  *(undefined1 *)(plVar13 + 0x43) = 1;
  *(undefined1 *)((long)plVar13 + 0x21c) = 1;
  plVar13[0x45] = 0;
  *(undefined4 *)((long)plVar13 + 0x2dc) = 0x11;
  *(undefined4 *)(plVar13 + 0x59) = 0x3ba3d70a;
  *(undefined4 *)((long)plVar13 + 0x2cc) = 0;
  *(undefined4 *)(plVar13 + 0x5a) = 0x3cc49ba6;
  *(undefined4 *)((long)plVar13 + 0x2d4) = 0x3cc49ba6;
  *(undefined4 *)(plVar13 + 0x5c) = 0xff000000;
  *(undefined4 *)((long)plVar13 + 0x2e4) = 0xff000000;
  *(undefined1 *)(plVar13 + 0x5b) = 0;
  *(undefined4 *)(plVar13 + 0x1b) = 0;
  *(undefined4 *)((long)plVar13 + 0xdc) = 0;
  *(undefined4 *)(plVar13 + 0x1c) = 0;
  *(undefined4 *)((long)plVar13 + 0xe4) = 0;
  plVar13[0x5e] = 0;
  *(undefined4 *)(plVar13 + 0x5f) = 0;
  *(undefined4 *)((long)plVar13 + 0x2fc) = 0;
  *(undefined4 *)(plVar13 + 0x60) = 1;
  *(undefined4 *)((long)plVar13 + 0x304) = 0;
  *(undefined4 *)(plVar13 + 0x61) = 0;
  *(undefined4 *)((long)plVar13 + 0x30c) = 0x3f800000;
  *(undefined1 *)((long)plVar13 + 0x222) = 0;
  *(undefined1 *)((long)plVar13 + 0x223) = 0;
  *(undefined4 *)((long)plVar13 + 0x1bc) = 0;
  *(undefined4 *)(plVar13 + 0x38) = 0;
  *(undefined4 *)((long)plVar13 + 0x1b4) = 0;
  *(undefined4 *)(plVar13 + 0x37) = 0;
  *(undefined4 *)(plVar13 + 0xf) = 0xbf800000;
  *(undefined4 *)((long)plVar13 + 0x7c) = 0xbf800000;
  *(undefined4 *)(plVar13 + 0x10) = 0xbf800000;
  *(undefined4 *)((long)plVar13 + 0x84) = 0xbf800000;
  *(undefined4 *)(plVar13 + 0x11) = 0xbf800000;
  *(undefined4 *)((long)plVar13 + 0x8c) = 0xbf800000;
  *(undefined1 *)(plVar13 + 0x1a) = 0;
  *(undefined1 *)((long)plVar13 + 0xd1) = 0;
  *(undefined1 *)((long)plVar13 + 0xd2) = 0;
  *(undefined1 *)((long)plVar13 + 0xd3) = 0;
  *(undefined1 *)((long)plVar13 + 0xd4) = 0;
  *(undefined1 *)((long)plVar13 + 0xd5) = 0;
  *(undefined4 *)((long)plVar13 + 0x19c) = 0x3f800000;
  *(undefined4 *)(plVar13 + 0x34) = 0x3f800000;
  *(undefined4 *)(plVar13 + 0x30) = 0;
  *(undefined4 *)(plVar13 + 0x62) = 0;
  *plVar13 = (long)&PTR__rglContainer_widget_01418130;
                    /* try { // try from 00f96f51 to 00f96f55 has its CatchHandler @ 00f98e35 */
  rglString::rglString((rglString *)(plVar13 + 99));
  plVar13[0x76] = 0;
  plVar13[0x77] = 0;
  plVar13[0x78] = 0;
                    /* try { // try from 00f96f81 to 00f96f85 has its CatchHandler @ 00f98d25 */
  rglString::operator=((rglString *)(plVar13 + 99),(rglString *)&local_2e8);
  *(undefined4 *)(plVar13 + 0x79) = 0;
  *plVar13 = (long)&PTR__rglInventory_menu_widget_01431000;
  rglString::~rglString((rglString *)&local_2e8);
  plVar4 = (long *)plVar13[0x5d];
  *(undefined4 *)((long)plVar13 + 0x1ac) = 0;
  *(undefined4 *)(plVar13 + 0x36) = 0;
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar13 + 0x1a4) = *(undefined8 *)((long)plVar13 + 0x1ac);
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar13);
  }
  lVar9 = *plVar13;
  if (*(code **)(lVar9 + 0xe8) == rglContainer_widget::update_children) {
    puVar17 = (undefined8 *)plVar13[0x76];
    if (puVar17 != (undefined8 *)plVar13[0x77]) {
      do {
        (**(code **)(lVar9 + 0xe0))(plVar13,*puVar17);
        lVar9 = *plVar13;
        puVar17 = puVar17 + 1;
      } while ((undefined8 *)plVar13[0x77] != puVar17);
    }
  }
  else {
    (**(code **)(lVar9 + 0xe8))(plVar13);
    lVar9 = *plVar13;
  }
  local_2e8 = CONCAT44(local_3e0,0x3e872b02);
  (**(code **)(lVar9 + 0xf0))(plVar13,&local_2e8);
  if (0 < iVar6) {
    iVar25 = 0;
    local_3dc = 0;
    local_3c8 = local_420;
    pIVar8 = local_418;
    do {
      prVar12 = ::operator_new(0x318);
      *(undefined ***)prVar12 = &PTR__rglWidget_base_01417f40;
      *(undefined4 *)(prVar12 + 8) = 0;
      lVar9 = rgl_cur_msec;
      *(undefined4 *)(prVar12 + 0x18) = 0;
      *(undefined4 *)(prVar12 + 0x28) = 0;
      *(undefined4 *)(prVar12 + 0x38) = 0;
      *(undefined4 *)(prVar12 + 0x48) = 0;
      *(long *)(prVar12 + 0x10) = lVar9;
      *(long *)(prVar12 + 0x20) = lVar9;
      *(long *)(prVar12 + 0x30) = lVar9;
      *(long *)(prVar12 + 0x40) = lVar9;
      *(long *)(prVar12 + 0x50) = lVar9;
      *(undefined4 *)(prVar12 + 0x58) = 0;
      *(long *)(prVar12 + 0x60) = lVar9;
      *(undefined4 *)(prVar12 + 0x68) = 0;
      *(long *)(prVar12 + 0x70) = lVar9;
                    /* try { // try from 00f97145 to 00f97149 has its CatchHandler @ 00f98d82 */
      rglString::rglString((rglString *)(prVar12 + 0xe8));
      lVar9 = rgl_cur_msec;
      *(undefined4 *)(prVar12 + 0x188) = 0;
      *(long *)(prVar12 + 400) = lVar9;
                    /* try { // try from 00f9716d to 00f97171 has its CatchHandler @ 00f98d7d */
      rglString::rglString((rglString *)(prVar12 + 0x230));
      prVar12[0x198] = (rglWidget_base)0x1;
      *(undefined4 *)(prVar12 + 0x1a4) = 0;
      *(undefined4 *)(prVar12 + 0x1a8) = 0;
      *(undefined4 *)(prVar12 + 0x1ac) = 0;
      *(undefined4 *)(prVar12 + 0x1b0) = 0;
      *(undefined8 *)(prVar12 + 0x2e8) = 0;
      *(undefined4 *)(prVar12 + 0x1c4) = 0;
      *(long *)(prVar12 + 0x10) = (&rgl_cur_msec)[*(int *)(prVar12 + 8)] + -100000;
      lVar9 = 0;
      do {
        *(undefined8 *)(prVar12 + lVar9 * 8 + 0x1c8) = 0;
        prVar12[lVar9 + 0x218] = (rglWidget_base)0x0;
        lVar9 = lVar9 + 1;
      } while (lVar9 != 10);
      prVar12[0x218] = (rglWidget_base)0x1;
      prVar12[0x21c] = (rglWidget_base)0x1;
      *(undefined8 *)(prVar12 + 0x228) = 0;
      *(undefined4 *)(prVar12 + 0x2dc) = 0x11;
      *(undefined4 *)(prVar12 + 0x2c8) = 0x3ba3d70a;
      *(undefined4 *)(prVar12 + 0x2cc) = 0;
      *(undefined4 *)(prVar12 + 0x2d0) = 0x3cc49ba6;
      *(undefined4 *)(prVar12 + 0x2d4) = 0x3cc49ba6;
      *(undefined4 *)(prVar12 + 0x2e0) = 0xff000000;
      *(undefined4 *)(prVar12 + 0x2e4) = 0xff000000;
      prVar12[0x2d8] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar12 + 0xd8) = 0;
      *(undefined4 *)(prVar12 + 0xdc) = 0;
      *(undefined4 *)(prVar12 + 0xe0) = 0;
      *(undefined4 *)(prVar12 + 0xe4) = 0;
      *(undefined8 *)(prVar12 + 0x2f0) = 0;
      *(undefined4 *)(prVar12 + 0x2f8) = 0;
      *(undefined4 *)(prVar12 + 0x2fc) = 0;
      *(undefined4 *)(prVar12 + 0x300) = 1;
      *(undefined4 *)(prVar12 + 0x304) = 0;
      *(undefined4 *)(prVar12 + 0x308) = 0;
      *(undefined4 *)(prVar12 + 0x30c) = 0x3f800000;
      prVar12[0x222] = (rglWidget_base)0x0;
      prVar12[0x223] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar12 + 0x1bc) = 0;
      *(undefined4 *)(prVar12 + 0x1c0) = 0;
      *(undefined4 *)(prVar12 + 0x1b4) = 0;
      *(undefined4 *)(prVar12 + 0x1b8) = 0;
      *(undefined4 *)(prVar12 + 0x78) = 0xbf800000;
      *(undefined4 *)(prVar12 + 0x7c) = 0xbf800000;
      *(undefined4 *)(prVar12 + 0x80) = 0xbf800000;
      *(undefined4 *)(prVar12 + 0x84) = 0xbf800000;
      *(undefined4 *)(prVar12 + 0x88) = 0xbf800000;
      *(undefined4 *)(prVar12 + 0x8c) = 0xbf800000;
      prVar12[0xd0] = (rglWidget_base)0x0;
      prVar12[0xd1] = (rglWidget_base)0x0;
      prVar12[0xd2] = (rglWidget_base)0x0;
      prVar12[0xd3] = (rglWidget_base)0x0;
      prVar12[0xd4] = (rglWidget_base)0x0;
      prVar12[0xd5] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar12 + 0x19c) = 0x3f800000;
      *(undefined4 *)(prVar12 + 0x1a0) = 0x3f800000;
      *(undefined4 *)(prVar12 + 0x180) = 0;
      *(undefined4 *)(prVar12 + 0x310) = 0;
      *(undefined ***)prVar12 = &PTR__rglInventory_slot_widget_01431218;
      local_2e8 = 0x3db439583db43958;
      rglWidget_base::set_size(prVar12,(rglVec2 *)&local_2e8);
      pcVar3 = *(code **)(*(long *)prVar12 + 0x120);
      rglString::rglString((rglString *)&local_2e8,"inv_slot");
                    /* try { // try from 00f973f0 to 00f97401 has its CatchHandler @ 00f98ea1 */
      prVar14 = (rglMesh *)
                rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8)
      ;
      this_00 = ::operator_new(0x3d0);
      *(undefined ***)this_00 = &PTR__rglResource_01417340;
                    /* try { // try from 00f9741a to 00f9741e has its CatchHandler @ 00f98e9c */
      rglString::rglString((rglString *)(this_00 + 8));
      *(undefined4 *)(this_00 + 0xa0) = 0;
      *(undefined4 *)(this_00 + 0xa4) = 0xffffffff;
      *(undefined4 *)(this_00 + 0xa8) = 0;
      *(undefined ***)this_00 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00f9744b to 00f9744f has its CatchHandler @ 00f98e65 */
      rglString::rglString((rglString *)(this_00 + 0xb8));
      *(undefined8 *)(this_00 + 0x1b8) = 0;
      *(undefined8 *)(this_00 + 0x1c0) = 0;
      *(undefined8 *)(this_00 + 0x1c8) = 0;
      *(undefined8 *)(this_00 + 0x1d0) = 0;
      *(undefined8 *)(this_00 + 0x1d8) = 0;
      *(undefined8 *)(this_00 + 0x1e0) = 0;
      *(undefined8 *)(this_00 + 0x1e8) = 0;
      *(undefined8 *)(this_00 + 0x1f0) = 0;
      *(undefined8 *)(this_00 + 0x1f8) = 0;
      *(undefined8 *)(this_00 + 0x200) = 0;
      *(undefined8 *)(this_00 + 0x208) = 0;
      *(undefined8 *)(this_00 + 0x210) = 0;
      *(undefined8 *)(this_00 + 0x218) = 0;
      *(undefined8 *)(this_00 + 0x220) = 0;
      *(undefined8 *)(this_00 + 0x228) = 0;
      *(undefined8 *)(this_00 + 0x238) = 0;
      *(undefined8 *)(this_00 + 0x240) = 0;
      *(undefined8 *)(this_00 + 0x248) = 0;
      *(undefined4 *)(this_00 + 0x270) = 0;
      *(undefined8 *)(this_00 + 0x260) = 0;
      *(undefined8 *)(this_00 + 0x268) = 0;
      *(undefined4 *)(this_00 + 700) = 0xffffffff;
      *(undefined4 *)(this_00 + 0x2c0) = 0xffffffff;
      *(undefined4 *)(this_00 + 0x2c4) = 0;
      *(undefined4 *)(this_00 + 0x2c8) = 2;
      this_00[0x2cc] = (rglMesh)0x1;
      *(undefined4 *)(this_00 + 0x2d0) = 0;
      *(undefined4 *)(this_00 + 0x2d4) = 0;
      *(undefined4 *)(this_00 + 0x2dc) = 0xffffffff;
      *(undefined4 *)(this_00 + 0x2e0) = 0xffffffff;
      *(undefined4 *)(this_00 + 0x2e4) = 0;
      *(undefined4 *)(this_00 + 0x2e8) = 2;
      this_00[0x2ec] = (rglMesh)0x1;
      *(undefined4 *)(this_00 + 0x2f0) = 0;
      *(undefined4 *)(this_00 + 0x2f4) = 0;
      *(undefined4 *)(this_00 + 0x3c4) = 0;
      *(undefined4 *)(this_00 + 0x394) = 0;
      *(undefined4 *)(this_00 + 0x398) = 0;
      *(undefined4 *)(this_00 + 0x39c) = 0;
      *(undefined4 *)(this_00 + 0x3a4) = 0;
      *(undefined4 *)(this_00 + 0x3a8) = 0;
      *(undefined4 *)(this_00 + 0x3ac) = 0;
      *(undefined4 *)(this_00 + 0x3b4) = 0;
      *(undefined4 *)(this_00 + 0x3b8) = 0;
      *(undefined4 *)(this_00 + 0x3bc) = 0;
      *(undefined8 *)(this_00 + 0xb0) = 0;
      this_00[0x230] = (rglMesh)0x1;
      this_00[0x231] = (rglMesh)0x1;
      *(undefined4 *)(this_00 + 0x170) = 0;
      *(undefined8 *)(this_00 + 0x150) = 0;
      *(undefined4 *)(this_00 + 0x158) = 0;
      *(undefined4 *)(this_00 + 0x15c) = 0;
      this_00[0x160] = (rglMesh)0x0;
      *(undefined4 *)(this_00 + 0x164) = 0xffffffff;
      *(undefined4 *)(this_00 + 0x168) = 0xffffffff;
      *(undefined4 *)(this_00 + 600) = 0xbf800000;
      *(undefined4 *)(this_00 + 0x25c) = 0xbf800000;
      *(undefined4 *)(this_00 + 0x278) = 0x3f800000;
      *(undefined4 *)(this_00 + 0x27c) = 0;
      *(undefined4 *)(this_00 + 0x280) = 0;
      *(undefined4 *)(this_00 + 0x288) = 0;
      *(undefined4 *)(this_00 + 0x28c) = 0x3f800000;
      *(undefined4 *)(this_00 + 0x290) = 0;
      *(undefined4 *)(this_00 + 0x298) = 0;
      *(undefined4 *)(this_00 + 0x29c) = 0;
      *(undefined4 *)(this_00 + 0x2a0) = 0x3f800000;
      *(undefined4 *)(this_00 + 0x2a8) = 0;
      *(undefined4 *)(this_00 + 0x2ac) = 0;
      *(undefined4 *)(this_00 + 0x2b0) = 0;
      *(undefined4 *)(this_00 + 0x33c) = 0x3f800000;
      *(undefined4 *)(this_00 + 0x340) = 0;
      *(undefined4 *)(this_00 + 0x344) = 0;
      *(undefined4 *)(this_00 + 0x34c) = 0;
      *(undefined4 *)(this_00 + 0x350) = 0x3f800000;
      *(undefined4 *)(this_00 + 0x354) = 0;
      *(undefined4 *)(this_00 + 0x35c) = 0;
      *(undefined4 *)(this_00 + 0x360) = 0;
      *(undefined4 *)(this_00 + 0x364) = 0x3f800000;
      *(undefined4 *)(this_00 + 0x36c) = 0;
      *(undefined4 *)(this_00 + 0x370) = 0;
      *(undefined4 *)(this_00 + 0x374) = 0;
      *(undefined4 *)(this_00 + 0x2b8) = 0xffff;
      *(undefined4 *)(this_00 + 0x2fc) = 0x3f800000;
      *(undefined4 *)(this_00 + 0x300) = 0;
      *(undefined4 *)(this_00 + 0x304) = 0;
      *(undefined4 *)(this_00 + 0x30c) = 0;
      *(undefined4 *)(this_00 + 0x310) = 0x3f800000;
      *(undefined4 *)(this_00 + 0x314) = 0;
      *(undefined4 *)(this_00 + 0x31c) = 0;
      *(undefined4 *)(this_00 + 800) = 0;
      *(undefined4 *)(this_00 + 0x324) = 0x3f800000;
      *(undefined4 *)(this_00 + 0x32c) = 0;
      *(undefined4 *)(this_00 + 0x330) = 0;
      *(undefined4 *)(this_00 + 0x334) = 0;
      this_00[0x174] = (rglMesh)0x0;
      *(undefined4 *)(this_00 + 0x178) = 0x3f800000;
      *(undefined4 *)(this_00 + 0x17c) = 0;
      *(undefined4 *)(this_00 + 0x180) = 0;
      *(undefined4 *)(this_00 + 0x188) = 0;
      *(undefined4 *)(this_00 + 0x18c) = 0x3f800000;
      *(undefined4 *)(this_00 + 400) = 0;
      *(undefined4 *)(this_00 + 0x198) = 0;
      *(undefined4 *)(this_00 + 0x19c) = 0;
      *(undefined4 *)(this_00 + 0x1a0) = 0x3f800000;
      *(undefined4 *)(this_00 + 0x1a8) = 0;
      *(undefined4 *)(this_00 + 0x1ac) = 0;
      *(undefined4 *)(this_00 + 0x1b0) = 0;
      prVar11 = *(rglMesh **)(prVar14 + 0xb0);
      *(undefined4 *)(this_00 + 0x16c) = 0;
      *(undefined4 *)(this_00 + 0x37c) = 0x80;
      *(undefined8 *)(this_00 + 0x388) = 0;
      *(undefined4 *)(this_00 + 0x390) = 0;
      this_00[0x3c8] = (rglMesh)0x0;
      *(undefined8 *)(this_00 + 0x250) = 0;
      this_00[0x3c9] = (rglMesh)0x0;
      *(undefined4 *)(this_00 + 0x234) = 0xffffffff;
      if (prVar11 == (rglMesh *)0x0) {
        rglMesh::set_base_mesh(this_00,prVar14);
      }
      else {
                    /* try { // try from 00f978e2 to 00f97a9a has its CatchHandler @ 00f98ea1 */
        rglMesh::set_base_mesh(this_00,prVar11);
      }
      lVar9 = *(long *)(prVar14 + 0x150);
      *(long *)(this_00 + 0x150) = lVar9;
      if (lVar9 != 0) {
        *(int *)(lVar9 + 0x1a0) = *(int *)(lVar9 + 0x1a0) + 1;
      }
      *(undefined4 *)(this_00 + 0x158) = *(undefined4 *)(prVar14 + 0x158);
      *(undefined4 *)(this_00 + 0x164) = *(undefined4 *)(prVar14 + 0x164);
      uVar2 = *(undefined4 *)(prVar14 + 0x168);
      this_00[0x230] = (rglMesh)0x0;
      this_00[0x231] = (rglMesh)0x0;
      *(undefined4 *)(this_00 + 0x168) = uVar2;
      rglString::operator=((rglString *)(this_00 + 8),(rglString *)(prVar14 + 8));
      *(undefined4 *)(this_00 + 0x390) = *(undefined4 *)(prVar14 + 0x390);
      *(undefined8 *)(this_00 + 0x394) = *(undefined8 *)(prVar14 + 0x394);
      *(undefined8 *)(this_00 + 0x39c) = *(undefined8 *)(prVar14 + 0x39c);
      *(undefined8 *)(this_00 + 0x3a4) = *(undefined8 *)(prVar14 + 0x3a4);
      *(undefined8 *)(this_00 + 0x3ac) = *(undefined8 *)(prVar14 + 0x3ac);
      *(undefined8 *)(this_00 + 0x3b4) = *(undefined8 *)(prVar14 + 0x3b4);
      *(undefined8 *)(this_00 + 0x3bc) = *(undefined8 *)(prVar14 + 0x3bc);
      uVar2 = *(undefined4 *)(prVar14 + 0x3c4);
      this_00[0x3c8] = (rglMesh)0x0;
      *(undefined4 *)(this_00 + 0x3c4) = uVar2;
      *(undefined4 *)(this_00 + 0x170) = *(undefined4 *)(prVar14 + 0x170);
      this_00[0x174] = prVar14[0x174];
      *(undefined4 *)(this_00 + 0x2b8) = *(undefined4 *)(prVar14 + 0x2b8);
      *(undefined8 *)(this_00 + 0x278) = *(undefined8 *)(prVar14 + 0x278);
      *(undefined8 *)(this_00 + 0x280) = *(undefined8 *)(prVar14 + 0x280);
      *(undefined8 *)(this_00 + 0x288) = *(undefined8 *)(prVar14 + 0x288);
      *(undefined8 *)(this_00 + 0x290) = *(undefined8 *)(prVar14 + 0x290);
      *(undefined8 *)(this_00 + 0x298) = *(undefined8 *)(prVar14 + 0x298);
      *(undefined8 *)(this_00 + 0x2a0) = *(undefined8 *)(prVar14 + 0x2a0);
      *(undefined8 *)(this_00 + 0x2a8) = *(undefined8 *)(prVar14 + 0x2a8);
      *(undefined8 *)(this_00 + 0x2b0) = *(undefined8 *)(prVar14 + 0x2b0);
      if (pcVar3 == rglWidget_base::set_mesh) {
        rglMesh::rescale_mesh_2d(this_00,(rglVec2 *)(prVar12 + 0x1bc),(rglVec2 *)(prVar12 + 0x1b4));
        if (*(code **)(*(long *)prVar12 + 0x130) == rglWidget_base::set_raw_mesh) {
          if (*(long **)(prVar12 + 0x1c8) != (long *)0x0) {
            (**(code **)(**(long **)(prVar12 + 0x1c8) + 8))();
          }
          *(rglMesh **)(prVar12 + 0x1c8) = this_00;
        }
        else {
          (**(code **)(*(long *)prVar12 + 0x130))(prVar12,0,this_00);
        }
      }
      else {
                    /* try { // try from 00f988f3 to 00f98922 has its CatchHandler @ 00f98ea1 */
        (*pcVar3)(prVar12,0,this_00);
      }
      rglString::~rglString((rglString *)&local_2e8);
      fVar26 = (float)iVar25;
      *(rglWidget_base **)local_3c8 = prVar12;
      iVar25 = iVar25 + 1;
      local_2e8 = CONCAT44(local_3e0 - (float)(local_3dc + 1) * 0.088,fVar26 * 0.088);
      rglWidget_base::set_position(prVar12,(rglVec2 *)&local_2e8);
      if (2 < iVar25) {
        iVar25 = 0;
        local_3dc = local_3dc + 1;
      }
      lVar9 = *plVar13;
      prVar12 = *(rglWidget_base **)local_3c8;
      if (*(code **)(lVar9 + 0x1e8) == rglContainer_widget::add_child) {
        plVar4 = (long *)plVar13[0x77];
        local_3a8 = prVar12;
        if (plVar4 == (long *)plVar13[0x78]) {
          std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
          _M_emplace_back_aux<rglWidget_base*>
                    ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(plVar13 + 0x76),
                     &local_3a8);
          lVar9 = *plVar13;
        }
        else {
          lVar20 = 0;
          if (plVar4 != (long *)0x0) {
            *plVar4 = (long)prVar12;
            lVar20 = plVar13[0x77];
            lVar9 = *plVar13;
          }
          plVar13[0x77] = lVar20 + 8;
        }
        *(long **)(local_3a8 + 0x2e8) = plVar13;
        (**(code **)(lVar9 + 0xe0))(plVar13);
      }
      else {
        (**(code **)(lVar9 + 0x1e8))(plVar13);
      }
      *(undefined4 *)pIVar8 = 2;
      *(undefined4 *)(pIVar8 + 0x300) = 0x12fd1;
      pIVar8 = pIVar8 + 4;
      local_3c8 = local_3c8 + 8;
    } while (this + (local_410 + 0x1f1 + (ulong)(iVar6 - 1)) * 4 != pIVar8);
  }
  *(long **)(local_3f8 + -0x40) = plVar13;
  iVar6 = *(int *)(cur_game + 0x74c);
  if (local_3fc != 0) {
    iVar6 = *(int *)(this + 0x18);
  }
  if ((iVar6 != *(int *)(cur_game + 0x750)) || (fVar26 = 0.264, *(int *)(this + 8) != 0)) {
    fVar26 = 2.6399999;
    lVar9 = (long)iVar6 * 0x1070 + *(long *)(cur_game + 0x141a8);
    if ((*(byte *)(lVar9 + 0x268) & 0x10) != 0) {
      fVar26 = 2.816;
      uVar7 = *(ushort *)(lVar9 + 0x2a6) & 0xf;
      if ((int)skills._6220_4_ < (int)uVar7) {
        uVar7 = skills._6220_4_;
      }
      if (uVar7 < 0xb) {
        fVar26 = (float)((*(int *)(&DAT_0142d100 + (ulong)uVar7 * 4) + 2) / 3) * 0.088;
      }
    }
  }
  iVar25 = 0;
  rglString::rglString((rglString *)&local_2e8,"inv_visible_inventory_area");
  this_01 = game_variables_ini;
  if (0 < (int)game_variables_ini._1245184_4_) {
    do {
                    /* try { // try from 00f97cfa to 00f97d21 has its CatchHandler @ 00f995d8 */
      cVar5 = rglString::same_as((rglString *)this_01,(rglString *)&local_2e8);
      if (cVar5 != '\0') {
        pcVar15 = (char *)rglString::char_p((rglString *)
                                            (game_variables_ini + (long)iVar25 * 0x130 + 0x98));
        dVar27 = strtod(pcVar15,(char **)0x0);
        fVar28 = (float)dVar27;
        goto LAB_00f97d3c;
      }
      iVar25 = iVar25 + 1;
      this_01 = this_01 + 0x130;
    } while (iVar25 < (int)game_variables_ini._1245184_4_);
  }
  fVar28 = 0.0;
LAB_00f97d3c:
  rglString::~rglString((rglString *)&local_2e8);
  if (local_3fc == 0) {
    rglString::rglString((rglString *)&local_2e8,"inv_s_inventory1");
                    /* try { // try from 00f97d8e to 00f97d92 has its CatchHandler @ 00f98d20 */
    prVar16 = (rglScrollbar_widget *)
              create_scrollbar(*(rglContainer_widget **)(this + 0xdc8),(rglString *)&local_2e8);
    rglString::~rglString((rglString *)&local_2e8);
    rglString::rglString((rglString *)&local_2e8,"inv_sc_inventory1_outer");
                    /* try { // try from 00f97dc4 to 00f97dc8 has its CatchHandler @ 00f98d1b */
    uVar10 = create_scrollable_widget
                       (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_2e8,prVar16);
    *(undefined8 *)(this + 0x160) = uVar10;
    rglString::~rglString((rglString *)&local_2e8);
  }
  else {
    rglString::rglString((rglString *)&local_2e8,"inv_s_inventory2");
                    /* try { // try from 00f98abe to 00f98ac2 has its CatchHandler @ 00f98e97 */
    prVar16 = (rglScrollbar_widget *)
              create_scrollbar(*(rglContainer_widget **)(this + 0xdc8),(rglString *)&local_2e8);
    rglString::~rglString((rglString *)&local_2e8);
    rglString::rglString((rglString *)&local_2e8,"inv_sc_inventory2_outer");
                    /* try { // try from 00f98af8 to 00f98afc has its CatchHandler @ 00f98e92 */
    uVar10 = create_scrollable_widget
                       (*(rglContainer_widget **)(local_3f8 + -0x40),(rglString *)&local_2e8,prVar16
                       );
    *(undefined8 *)(local_3f8 + -0x30) = uVar10;
    rglString::~rglString((rglString *)&local_2e8);
  }
  fVar1 = fVar26;
  if (fVar28 <= fVar26) {
    fVar1 = fVar28;
  }
  plVar13 = *(long **)(local_3f8 + -0x30);
  plVar4 = (long *)plVar13[0x5d];
  *(float *)(plVar13 + 0x36) = *(float *)(plVar13 + 0x36) - fVar1;
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar13 + 0x1a4) = *(undefined8 *)((long)plVar13 + 0x1ac);
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar13);
  }
  lVar9 = *plVar13;
  if (*(code **)(lVar9 + 0xe8) == rglContainer_widget::update_children) {
    puVar17 = (undefined8 *)plVar13[0x76];
    if (puVar17 != (undefined8 *)plVar13[0x77]) {
      while( true ) {
        uVar10 = *puVar17;
        puVar17 = puVar17 + 1;
        (**(code **)(lVar9 + 0xe0))(plVar13,uVar10);
        if ((undefined8 *)plVar13[0x77] == puVar17) break;
        lVar9 = *plVar13;
      }
    }
  }
  else {
    (**(code **)(lVar9 + 0xe8))(plVar13);
  }
  if (fVar28 <= fVar26) {
    fVar26 = fVar28;
  }
  plVar13 = *(long **)(local_3f8 + -0x30);
  local_2e8 = CONCAT44(fVar26,*(undefined4 *)((long)plVar13 + 0x1b4));
  (**(code **)(*plVar13 + 0xf0))(plVar13,&local_2e8);
  rglScrollable_widget::update_sliders(*(rglScrollable_widget **)(local_3f8 + -0x30));
  prVar12 = *(rglWidget_base **)(local_3f8 + -0x30);
  plVar13 = *(long **)(this + 0xdc8);
  lVar9 = *plVar13;
  if (*(code **)(lVar9 + 0x1e8) == rglContainer_widget::add_child) {
    plVar4 = (long *)plVar13[0x77];
    local_3a0 = prVar12;
    if (plVar4 == (long *)plVar13[0x78]) {
      std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
      _M_emplace_back_aux<rglWidget_base*>
                ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(plVar13 + 0x76),
                 &local_3a0);
      lVar9 = *plVar13;
    }
    else {
      lVar20 = 0;
      if (plVar4 != (long *)0x0) {
        *plVar4 = (long)prVar12;
        lVar20 = plVar13[0x77];
        lVar9 = *plVar13;
      }
      plVar13[0x77] = lVar20 + 8;
    }
    *(long **)(local_3a0 + 0x2e8) = plVar13;
    (**(code **)(lVar9 + 0xe0))(plVar13);
  }
  else {
    (**(code **)(lVar9 + 0x1e8))(plVar13);
  }
  puVar17 = ::operator_new(0x318);
  *puVar17 = &PTR__rglWidget_base_01417f40;
  *(undefined4 *)(puVar17 + 1) = 0;
  lVar9 = rgl_cur_msec;
  *(undefined4 *)(puVar17 + 3) = 0;
  *(undefined4 *)(puVar17 + 5) = 0;
  *(undefined4 *)(puVar17 + 7) = 0;
  *(undefined4 *)(puVar17 + 9) = 0;
  *(undefined4 *)(puVar17 + 0xb) = 0;
  puVar17[2] = lVar9;
  puVar17[4] = lVar9;
  puVar17[6] = lVar9;
  puVar17[8] = lVar9;
  puVar17[10] = lVar9;
  puVar17[0xc] = lVar9;
  *(undefined4 *)(puVar17 + 0xd) = 0;
  puVar17[0xe] = lVar9;
                    /* try { // try from 00f97fab to 00f97faf has its CatchHandler @ 00f99000 */
  rglString::rglString((rglString *)(puVar17 + 0x1d));
  lVar9 = rgl_cur_msec;
  *(undefined4 *)(puVar17 + 0x31) = 0;
  puVar17[0x32] = lVar9;
                    /* try { // try from 00f97fcf to 00f97fd3 has its CatchHandler @ 00f98ffb */
  rglString::rglString((rglString *)(puVar17 + 0x46));
  *(undefined1 *)(puVar17 + 0x33) = 1;
  *(undefined4 *)((long)puVar17 + 0x1a4) = 0;
  *(undefined4 *)(puVar17 + 0x35) = 0;
  *(undefined4 *)((long)puVar17 + 0x1ac) = 0;
  *(undefined4 *)(puVar17 + 0x36) = 0;
  puVar17[0x5d] = 0;
  *(undefined4 *)((long)puVar17 + 0x1c4) = 0;
  puVar17[2] = (&rgl_cur_msec)[*(int *)(puVar17 + 1)] + -100000;
  lVar9 = 0;
  do {
    puVar17[lVar9 + 0x39] = 0;
    *(undefined1 *)((long)puVar17 + lVar9 + 0x218) = 0;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 10);
  *(undefined1 *)(puVar17 + 0x43) = 1;
  *(undefined1 *)((long)puVar17 + 0x21c) = 1;
  puVar17[0x45] = 0;
  *(undefined4 *)((long)puVar17 + 0x2dc) = 0x11;
  *(undefined4 *)(puVar17 + 0x59) = 0x3ba3d70a;
  *(undefined4 *)((long)puVar17 + 0x2cc) = 0;
  *(undefined4 *)(puVar17 + 0x5a) = 0x3cc49ba6;
  *(undefined4 *)((long)puVar17 + 0x2d4) = 0x3cc49ba6;
  *(undefined4 *)(puVar17 + 0x5c) = 0xff000000;
  *(undefined4 *)((long)puVar17 + 0x2e4) = 0xff000000;
  *(undefined1 *)(puVar17 + 0x5b) = 0;
  *(undefined4 *)(puVar17 + 0x1b) = 0;
  *(undefined4 *)((long)puVar17 + 0xdc) = 0;
  *(undefined4 *)(puVar17 + 0x1c) = 0;
  *(undefined4 *)((long)puVar17 + 0xe4) = 0;
  puVar17[0x5e] = 0;
  *(undefined4 *)(puVar17 + 0x5f) = 0;
  *(undefined4 *)((long)puVar17 + 0x2fc) = 0;
  *(undefined4 *)(puVar17 + 0x60) = 1;
  *(undefined4 *)((long)puVar17 + 0x304) = 0;
  *(undefined4 *)(puVar17 + 0x61) = 0;
  *(undefined4 *)((long)puVar17 + 0x30c) = 0x3f800000;
  *(undefined1 *)((long)puVar17 + 0x222) = 0;
  *(undefined1 *)((long)puVar17 + 0x223) = 0;
  *(undefined4 *)((long)puVar17 + 0x1bc) = 0;
  *(undefined4 *)(puVar17 + 0x38) = 0;
  *(undefined4 *)((long)puVar17 + 0x1b4) = 0;
  *(undefined4 *)(puVar17 + 0x37) = 0;
  *(undefined4 *)(puVar17 + 0xf) = 0xbf800000;
  *(undefined4 *)((long)puVar17 + 0x7c) = 0xbf800000;
  *(undefined4 *)(puVar17 + 0x10) = 0xbf800000;
  *(undefined4 *)((long)puVar17 + 0x84) = 0xbf800000;
  *(undefined4 *)(puVar17 + 0x11) = 0xbf800000;
  *(undefined4 *)((long)puVar17 + 0x8c) = 0xbf800000;
  *(undefined1 *)(puVar17 + 0x1a) = 0;
  *(undefined1 *)((long)puVar17 + 0xd1) = 0;
  *(undefined1 *)((long)puVar17 + 0xd2) = 0;
  *(undefined1 *)((long)puVar17 + 0xd3) = 0;
  *(undefined1 *)((long)puVar17 + 0xd4) = 0;
  *(undefined1 *)((long)puVar17 + 0xd5) = 0;
  *(undefined4 *)((long)puVar17 + 0x19c) = 0x3f800000;
  *(undefined4 *)(puVar17 + 0x34) = 0x3f800000;
  *(undefined4 *)(puVar17 + 0x30) = 0;
  *(undefined4 *)(puVar17 + 0x62) = 0;
  *(undefined8 **)(local_3f8 + -0x10) = puVar17;
  if (local_3fc == 0) {
    rglString::rglString((rglString *)&local_2e8,"inv_t_gold1");
                    /* try { // try from 00f9822d to 00f98231 has its CatchHandler @ 00f98fd9 */
    FUN_00ebb570(*(undefined8 *)(this + 0x180),&local_2e8);
  }
  else {
    rglString::rglString((rglString *)&local_2e8,"inv_t_gold2");
                    /* try { // try from 00f98a8e to 00f98a92 has its CatchHandler @ 00f98e6a */
    FUN_00ebb570(*(undefined8 *)(local_3f8 + -0x10),&local_2e8);
  }
  rglString::~rglString((rglString *)&local_2e8);
  plVar13 = *(long **)(this + 0xdc8);
  prVar12 = *(rglWidget_base **)(local_3f8 + -0x10);
  lVar9 = *plVar13;
  if (*(code **)(lVar9 + 0x1e8) == rglContainer_widget::add_child) {
    plVar4 = (long *)plVar13[0x77];
    local_398 = prVar12;
    if (plVar4 == (long *)plVar13[0x78]) {
      std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
      _M_emplace_back_aux<rglWidget_base*>
                ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(plVar13 + 0x76),
                 &local_398);
      lVar9 = *plVar13;
    }
    else {
      lVar20 = 0;
      if (plVar4 != (long *)0x0) {
        *plVar4 = (long)prVar12;
        lVar20 = plVar13[0x77];
        lVar9 = *plVar13;
      }
      plVar13[0x77] = lVar20 + 8;
    }
    *(long **)(local_398 + 0x2e8) = plVar13;
    (**(code **)(lVar9 + 0xe0))(plVar13);
  }
  else {
    (**(code **)(lVar9 + 0x1e8))(plVar13);
  }
  lVar9 = cur_game;
  if ((*(int *)(this + 8) != 0) || (*(int *)(cur_game + 0x750) != iVar6)) {
    iVar6 = *(int *)(cur_game + 0x74c);
    if (local_3fc != 0) {
      iVar6 = *(int *)(this + 0x18);
    }
    uVar7 = *(uint *)((long)iVar6 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x5f0);
    rglString::operator=((rglString *)(basic_game + 0x810),"");
    local_2e0 = 0;
    local_2e8 = (long)(int)uVar7;
    if (*(int *)(lVar9 + 0x194f4) != 0) {
      rglString::same_as((rglString *)(script_manager + 0x1a48),(rglString *)(lVar9 + 0x194f8));
    }
    local_3ac = 2;
    if ((DAT_040f3e00 < 0) ||
       (cVar5 = Statement_block::run_aux
                          (DAT_040f3e00 * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                           (longlong *)&local_3ac,(int)&local_2e8), cVar5 == '\0')) {
      rglString::rglString((rglString *)&local_2e8,"ui_value_denars");
                    /* try { // try from 00f98a24 to 00f98a30 has its CatchHandler @ 00f98fde */
      prVar18 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
      pcVar15 = (char *)rglString::char_p(prVar18);
      rgl_snprintf(local_248,0x200,pcVar15,(ulong)uVar7);
      rglString::~rglString((rglString *)&local_2e8);
      rglString::operator=((rglString *)(basic_game + 0x810),local_248);
    }
    rglString::rglString((rglString *)&local_388,(rglString *)(basic_game + 0x810));
                    /* try { // try from 00f983b8 to 00f983d0 has its CatchHandler @ 00f98eab */
    rglString::char_p((rglString *)&local_388);
    rglString::rglString((rglString *)&local_2e8,"ui_money_value");
                    /* try { // try from 00f983dd to 00f983e9 has its CatchHandler @ 00f98ea6 */
    prVar18 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
    pcVar15 = (char *)rglString::char_p(prVar18);
    rgl_snprintf(local_248,0x200,pcVar15);
    rglString::~rglString((rglString *)&local_2e8);
    rglString::~rglString((rglString *)&local_388);
    pcVar3 = *(code **)(**(long **)(local_3f8 + -0x10) + 0x198);
    rglString::rglString((rglString *)&local_2e8,local_248);
                    /* try { // try from 00f9844e to 00f9844f has its CatchHandler @ 00f995cb */
    (*pcVar3)(*(undefined8 *)(local_3f8 + -0x10),&local_2e8);
    rglString::~rglString((rglString *)&local_2e8);
  }
  puVar17 = ::operator_new(0x318);
  *puVar17 = &PTR__rglWidget_base_01417f40;
  *(undefined4 *)(puVar17 + 1) = 0;
  lVar9 = rgl_cur_msec;
  *(undefined4 *)(puVar17 + 3) = 0;
  *(undefined4 *)(puVar17 + 5) = 0;
  *(undefined4 *)(puVar17 + 7) = 0;
  *(undefined4 *)(puVar17 + 9) = 0;
  *(undefined4 *)(puVar17 + 0xb) = 0;
  puVar17[2] = lVar9;
  puVar17[4] = lVar9;
  puVar17[6] = lVar9;
  puVar17[8] = lVar9;
  puVar17[10] = lVar9;
  puVar17[0xc] = lVar9;
  puVar17[0xe] = lVar9;
  *(undefined4 *)(puVar17 + 0xd) = 0;
                    /* try { // try from 00f984d1 to 00f984d5 has its CatchHandler @ 00f995c6 */
  rglString::rglString((rglString *)(puVar17 + 0x1d));
  lVar9 = rgl_cur_msec;
  *(undefined4 *)(puVar17 + 0x31) = 0;
  puVar17[0x32] = lVar9;
                    /* try { // try from 00f984f5 to 00f984f9 has its CatchHandler @ 00f993d4 */
  rglString::rglString((rglString *)(puVar17 + 0x46));
  *(undefined1 *)(puVar17 + 0x33) = 1;
  *(undefined4 *)((long)puVar17 + 0x1a4) = 0;
  *(undefined4 *)(puVar17 + 0x35) = 0;
  *(undefined4 *)((long)puVar17 + 0x1ac) = 0;
  *(undefined4 *)(puVar17 + 0x36) = 0;
  puVar17[0x5d] = 0;
  *(undefined4 *)((long)puVar17 + 0x1c4) = 0;
  puVar17[2] = (&rgl_cur_msec)[*(int *)(puVar17 + 1)] + -100000;
  lVar9 = 0;
  do {
    puVar17[lVar9 + 0x39] = 0;
    *(undefined1 *)((long)puVar17 + lVar9 + 0x218) = 0;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 10);
  *(undefined1 *)(puVar17 + 0x43) = 1;
  *(undefined1 *)((long)puVar17 + 0x21c) = 1;
  puVar17[0x45] = 0;
  *(undefined4 *)((long)puVar17 + 0x2dc) = 0x11;
  *(undefined4 *)(puVar17 + 0x59) = 0x3ba3d70a;
  *(undefined4 *)((long)puVar17 + 0x2cc) = 0;
  *(undefined4 *)(puVar17 + 0x5a) = 0x3cc49ba6;
  *(undefined4 *)((long)puVar17 + 0x2d4) = 0x3cc49ba6;
  *(undefined4 *)(puVar17 + 0x5c) = 0xff000000;
  *(undefined4 *)((long)puVar17 + 0x2e4) = 0xff000000;
  *(undefined1 *)(puVar17 + 0x5b) = 0;
  *(undefined4 *)(puVar17 + 0x1b) = 0;
  *(undefined4 *)((long)puVar17 + 0xdc) = 0;
  *(undefined4 *)(puVar17 + 0x1c) = 0;
  *(undefined4 *)((long)puVar17 + 0xe4) = 0;
  puVar17[0x5e] = 0;
  *(undefined4 *)(puVar17 + 0x5f) = 0;
  *(undefined4 *)((long)puVar17 + 0x2fc) = 0;
  *(undefined4 *)(puVar17 + 0x60) = 1;
  *(undefined4 *)((long)puVar17 + 0x304) = 0;
  *(undefined4 *)(puVar17 + 0x61) = 0;
  *(undefined4 *)((long)puVar17 + 0x30c) = 0x3f800000;
  *(undefined1 *)((long)puVar17 + 0x222) = 0;
  *(undefined1 *)((long)puVar17 + 0x223) = 0;
  *(undefined4 *)((long)puVar17 + 0x1bc) = 0;
  *(undefined4 *)(puVar17 + 0x38) = 0;
  *(undefined4 *)((long)puVar17 + 0x1b4) = 0;
  *(undefined4 *)(puVar17 + 0x37) = 0;
  *(undefined4 *)(puVar17 + 0xf) = 0xbf800000;
  *(undefined4 *)((long)puVar17 + 0x7c) = 0xbf800000;
  *(undefined4 *)(puVar17 + 0x10) = 0xbf800000;
  *(undefined4 *)((long)puVar17 + 0x84) = 0xbf800000;
  *(undefined4 *)(puVar17 + 0x11) = 0xbf800000;
  *(undefined4 *)((long)puVar17 + 0x8c) = 0xbf800000;
  *(undefined1 *)(puVar17 + 0x1a) = 0;
  *(undefined1 *)((long)puVar17 + 0xd1) = 0;
  *(undefined1 *)((long)puVar17 + 0xd2) = 0;
  *(undefined1 *)((long)puVar17 + 0xd3) = 0;
  *(undefined1 *)((long)puVar17 + 0xd4) = 0;
  *(undefined1 *)((long)puVar17 + 0xd5) = 0;
  *(undefined4 *)((long)puVar17 + 0x19c) = 0x3f800000;
  *(undefined4 *)(puVar17 + 0x34) = 0x3f800000;
  *(undefined4 *)(puVar17 + 0x30) = 0;
  *(undefined4 *)(puVar17 + 0x62) = 0;
  *(undefined8 **)local_3f8 = puVar17;
  if (local_3fc == 0) {
    rglString::rglString((rglString *)&local_2e8,"inv_t_name1");
                    /* try { // try from 00f9874f to 00f98753 has its CatchHandler @ 00f98fd4 */
    FUN_00ebb570(*(undefined8 *)(this + 400),&local_2e8);
    rglString::~rglString((rglString *)&local_2e8);
    plVar13 = *(long **)(this + 400);
    pcVar3 = *(code **)(*plVar13 + 0x198);
    pcVar19 = *(char **)(cur_game + 0x141a8);
    pcVar15 = pcVar19 + 8;
    if (*pcVar19 == '\0') {
      pcVar19 = (char *)Language_Manager::get_data_text
                                  ((Language_Manager *)&language_manager,
                                   (rglString *)(pcVar19 + 0x1d0));
      if (pcVar19 == (char *)0x0) {
        plVar13 = *(long **)(this + 400);
      }
      else {
        plVar13 = *(long **)(this + 400);
        pcVar15 = pcVar19;
      }
    }
    (*pcVar3)(plVar13,pcVar15);
  }
  else {
    rglString::rglString((rglString *)&local_2e8,"inv_t_name2");
                    /* try { // try from 00f98994 to 00f98998 has its CatchHandler @ 00f98fe3 */
    FUN_00ebb570(*(undefined8 *)local_3f8,&local_2e8);
    rglString::~rglString((rglString *)&local_2e8);
    if ((*(int *)(this + 8) - 2U & 0xfffffffd) == 0) {
      plVar13 = *(long **)local_3f8;
      pcVar3 = *(code **)(*plVar13 + 0x198);
      pcVar19 = (char *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8));
      pcVar15 = pcVar19 + 8;
      if (*pcVar19 == '\0') {
        pcVar15 = (char *)Language_Manager::get_data_text
                                    ((Language_Manager *)&language_manager,
                                     (rglString *)(pcVar19 + 0x1d0));
        if (pcVar15 == (char *)0x0) {
          pcVar15 = pcVar19 + 8;
          plVar13 = *(long **)local_3f8;
        }
        else {
          plVar13 = *(long **)local_3f8;
        }
      }
      (*pcVar3)(plVar13,pcVar15);
    }
    else if (*(int *)(this + 8) == 0) {
      pcVar3 = *(code **)(**(long **)local_3f8 + 0x198);
      rglString::rglString((rglString *)&local_2e8,"ui_dump");
                    /* try { // try from 00f98c05 to 00f98c11 has its CatchHandler @ 00f9901d */
      uVar10 = Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
      (*pcVar3)(*(undefined8 *)local_3f8,uVar10);
      rglString::~rglString((rglString *)&local_2e8);
    }
  }
  plVar13 = *(long **)(this + 0xdc8);
  prVar12 = *(rglWidget_base **)local_3f8;
  lVar9 = *plVar13;
  if (*(code **)(lVar9 + 0x1e8) == rglContainer_widget::add_child) {
    plVar4 = (long *)plVar13[0x77];
    local_390 = prVar12;
    if (plVar4 == (long *)plVar13[0x78]) {
      std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
      _M_emplace_back_aux<rglWidget_base*>
                ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(plVar13 + 0x76),
                 &local_390);
      lVar9 = *plVar13;
    }
    else {
      lVar20 = 0;
      if (plVar4 != (long *)0x0) {
        *plVar4 = (long)prVar12;
        lVar20 = plVar13[0x77];
        lVar9 = *plVar13;
      }
      plVar13[0x77] = lVar20 + 8;
    }
    *(long **)(local_390 + 0x2e8) = plVar13;
    (**(code **)(lVar9 + 0xe0))(plVar13);
  }
  else {
    (**(code **)(lVar9 + 0x1e8))(plVar13);
  }
  local_3fc = local_3fc + 1;
  if (local_3fc < *(int *)(this + 0xdc0)) {
    iVar6 = *(int *)(cur_game + 0x74c);
    if (local_3fc != 0) {
      iVar6 = *(int *)(this + 0x18);
    }
    lVar9 = (long)iVar6;
    local_3f8 = local_3f8 + 8;
    local_418 = local_418 + 0x180;
    local_420 = local_420 + 0x300;
    local_410 = local_410 + 0x60;
    local_428 = local_428 + 1;
    if (iVar6 != *(int *)(cur_game + 0x750)) goto LAB_00f96bd6;
LAB_00f98891:
    local_3e0 = 0.264;
    iVar6 = 9;
    if (*(int *)(this + 8) != 0) goto LAB_00f96bd6;
    goto LAB_00f96c40;
  }
  iVar6 = 0;
  if (0 < *(int *)(this + 0xdc4)) {
    do {
      iVar25 = iVar6 + 1;
      build_equipment_menu(this,iVar6);
      iVar6 = iVar25;
    } while (iVar25 < *(int *)(this + 0xdc4));
  }
  rglString::rglString((rglString *)&local_2e8,"inv_b_leave_h");
                    /* try { // try from 00f99084 to 00f990a1 has its CatchHandler @ 00f995c1 */
  fVar26 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_388,"ui_return");
                    /* try { // try from 00f990ae to 00f990d7 has its CatchHandler @ 00f995bc */
  prVar18 = (rglString *)
            Language_Manager::get_text
                      ((Language_Manager *)&language_manager,(rglString *)&local_388);
  uVar10 = create_short_button(*(rglContainer_widget **)(this + 0xdc8),prVar18,0.0,0.0,fVar26);
  *(undefined8 *)(this + 0xf80) = uVar10;
  rglString::~rglString((rglString *)&local_388);
  rglString::~rglString((rglString *)&local_2e8);
  rglString::rglString((rglString *)&local_2e8,"inv_b_leave");
                    /* try { // try from 00f99116 to 00f9911a has its CatchHandler @ 00f995f1 */
  FUN_00ebb570(*(undefined8 *)(this + 0xf80),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  prVar12 = ::operator_new(0x318);
                    /* try { // try from 00f99137 to 00f9913b has its CatchHandler @ 00f995ec */
  rglWidget_base::rglWidget_base(prVar12);
  *(rglWidget_base **)(this + 0xf10) = prVar12;
  rglString::rglString((rglString *)&local_2e8,"inv_t_total_cost");
                    /* try { // try from 00f99162 to 00f99166 has its CatchHandler @ 00f995e7 */
  FUN_00ebb570(*(undefined8 *)(this + 0xf10),&local_2e8);
  rglString::~rglString((rglString *)&local_2e8);
  pcVar3 = *(code **)(**(long **)(this + 0xf10) + 0x198);
  rglString::rglString((rglString *)&local_2e8,"ui_no_cost");
                    /* try { // try from 00f991a1 to 00f991b1 has its CatchHandler @ 00f995e2 */
  uVar10 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_2e8)
  ;
  (*pcVar3)(*(undefined8 *)(this + 0xf10),uVar10);
  pIVar8 = this + 0xf18;
  iVar6 = 0;
  rglString::~rglString((rglString *)&local_2e8);
  (**(code **)(**(long **)(this + 0xdc8) + 0x1e8))
            (*(long **)(this + 0xdc8),*(undefined8 *)(this + 0xf10));
  do {
    prVar12 = ::operator_new(0x318);
                    /* try { // try from 00f9920e to 00f99212 has its CatchHandler @ 00f9960b */
    rglWidget_base::rglWidget_base(prVar12);
    *(rglWidget_base **)pIVar8 = prVar12;
    rglString::rglString((rglString *)&local_2e8,"inv_t_armor_base");
                    /* try { // try from 00f99231 to 00f99235 has its CatchHandler @ 00f99606 */
    FUN_00ebb570(*(long *)pIVar8,&local_2e8);
    rglString::~rglString((rglString *)&local_2e8);
    fVar26 = *(float *)(*(long *)pIVar8 + 0x1b0);
    rglString::rglString((rglString *)&local_2e8,"inv_t_armor_y_a");
                    /* try { // try from 00f99272 to 00f992be has its CatchHandler @ 00f995a8 */
    fVar28 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,(rglString *)&local_2e8);
    local_388 = *(undefined4 *)(*(rglWidget_base **)pIVar8 + 0x1ac);
    local_384 = fVar26 - fVar28 * (float)iVar6;
    rglWidget_base::set_position(*(rglWidget_base **)pIVar8,(rglVec2 *)&local_388);
    rglString::~rglString((rglString *)&local_2e8);
    (**(code **)(**(long **)(this + 0xdc8) + 0x1e8))(*(long **)(this + 0xdc8),*(long *)pIVar8);
    if (*(int *)(this + 8) == 4) {
      prVar12 = ::operator_new(0x318);
                    /* try { // try from 00f99300 to 00f99304 has its CatchHandler @ 00f995b7 */
      rglWidget_base::rglWidget_base(prVar12);
      *(rglWidget_base **)(pIVar8 + 0x20) = prVar12;
      rglString::rglString((rglString *)&local_2e8,"inv_t_armor_base2");
                    /* try { // try from 00f99325 to 00f99329 has its CatchHandler @ 00f995b2 */
      FUN_00ebb570(*(long *)(pIVar8 + 0x20),&local_2e8);
      rglString::~rglString((rglString *)&local_2e8);
      fVar26 = *(float *)(*(long *)(pIVar8 + 0x20) + 0x1b0);
      rglString::rglString((rglString *)&local_2e8,"inv_t_armor_y_a");
                    /* try { // try from 00f99367 to 00f993a7 has its CatchHandler @ 00f995ad */
      fVar28 = (float)rglIni_file::get_float_value_with_key
                                ((rglIni_file *)game_variables_ini,(rglString *)&local_2e8);
      local_388 = *(undefined4 *)(*(rglWidget_base **)(pIVar8 + 0x20) + 0x1ac);
      local_384 = fVar26 - fVar28 * (float)iVar6;
      rglWidget_base::set_position(*(rglWidget_base **)(pIVar8 + 0x20),(rglVec2 *)&local_388);
      rglString::~rglString((rglString *)&local_2e8);
      (**(code **)(**(long **)(this + 0xdc8) + 0x1e8))
                (*(long **)(this + 0xdc8),*(long *)(pIVar8 + 0x20));
    }
    pIVar8 = pIVar8 + 8;
    iVar6 = iVar6 + 1;
  } while (iVar6 != 4);
  this[0xfb0] = (Inventory_window)0x0;
  if (*(int *)(this + 8) == 2) {
    iVar6 = 1;
    lVar9 = 0x20;
    while( true ) {
      lVar20 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      iVar25 = *(int *)(lVar20 + 0x278);
      if ((iVar25 < 1) || ((*(byte *)(*(long *)(lVar20 + 0x260) + 8) & 1) != 0)) break;
      puVar21 = (uint *)(*(long *)(lVar20 + 0x260) + 0x28);
      iVar23 = 0;
      do {
        iVar23 = iVar23 + 1;
        if (iVar25 == iVar23) goto LAB_00f994bf;
        uVar7 = *puVar21;
        puVar21 = puVar21 + 8;
      } while ((uVar7 & 1) == 0);
      iVar25 = iVar23;
LAB_00f994bf:
      if (iVar25 <= iVar6) break;
      iVar25 = *(int *)(this + 0x18);
      lVar20 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      if (iVar25 == *(int *)(*(long *)(lVar20 + 0x260) + 4 + lVar9)) {
        this[0xfb0] = (Inventory_window)0x1;
      }
      iVar6 = iVar6 + 1;
      lVar9 = lVar9 + 0x20;
    }
  }
  refresh_menus(this);
  if ((((*(byte *)(cur_game + 0x14460) & 1) == 0) && (*(int *)(this + 8) == 2)) &&
     (rgl_config._192_4_ == 0)) {
    rglString::rglString((rglString *)&local_2e8,"ui_tutorial_inventory");
                    /* try { // try from 00f99530 to 00f99548 has its CatchHandler @ 00f99615 */
    prVar18 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
    rglString::rglString((rglString *)&local_388,"ui_tutorial");
                    /* try { // try from 00f99555 to 00f9956b has its CatchHandler @ 00f99610 */
    prVar22 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_388);
    Yes_no_window::setup_message(game_screen,prVar22,prVar18);
    rglString::~rglString((rglString *)&local_388);
    rglString::~rglString((rglString *)&local_2e8);
    Game_screen::push_active_window((Game_screen *)&game_screen,0);
    *(uint *)(cur_game + 0x14460) = *(uint *)(cur_game + 0x14460) | 1;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

