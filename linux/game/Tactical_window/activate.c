// Tactical_window::activate()  Linux 0xfb7ec0

/* Tactical_window::activate() */

void __thiscall Tactical_window::activate(Tactical_window *this)

{
  vector<int,std::allocator<int>> *this_00;
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  rglTexture *this_01;
  Mission *pMVar4;
  char cVar5;
  uint uVar6;
  rglContainer_widget *prVar7;
  Tactical_window *pTVar8;
  rglWidget_base *prVar9;
  rglMesh *prVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long *plVar17;
  int iVar18;
  rglCamera *prVar19;
  Trigger *this_02;
  Agent *this_03;
  long *plVar20;
  long in_FS_OFFSET;
  byte bVar21;
  float fVar22;
  float local_314;
  float local_310;
  float local_30c;
  undefined8 local_308;
  rglPopup *local_300;
  float local_2f8;
  float local_2f4;
  float local_2e8;
  float fStack_2e4;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2c8;
  float local_2c4;
  rglString local_2b8 [160];
  rglString local_218 [160];
  rglString local_178 [160];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  long local_40;
  
  bVar21 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
  if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.05) {
    refresh_video_memory();
  }
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  DAT_020c011c = 1;
  DAT_020c011d = 0;
  if (DAT_019dcd24 < (float)(int)module_ini_options._256_4_) {
    DAT_019dcd24 = (float)(int)module_ini_options._256_4_;
  }
  this_00 = (vector<int,std::allocator<int>> *)(cur_game + 0x19790);
  *(undefined4 *)(cur_game + 0x1978c) = 0xffffffff;
  std::vector<int,std::allocator<int>>::resize(this_00,0);
  if (basic_game[0x78c1] == '\0') {
    lVar11 = cur_game;
    if (this[0x4fd] != (Tactical_window)0x0) {
      uVar6 = *(ushort *)(*(long *)(cur_game + 0x141a8) + 0x2b2) & 0xf;
      if ((int)skills._17740_4_ < (int)uVar6) {
        uVar6 = skills._17740_4_;
      }
      iVar18 = *(int *)(*(long *)(cur_game + 0x141a8) + 0x290) + 0x23 + uVar6 * 2;
      if ((*(int *)(this + 0x500) < iVar18) &&
         (uVar6 = *(uint *)(cur_mission + 0xd0), -1 < (int)uVar6)) {
        fVar22 = (float)iVar18;
        this_03 = (Agent *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar6 >> 4) * 8));
        local_300 = (rglPopup *)
                    CONCAT44(local_300._4_4_,
                             (fVar22 + *(float *)(this_03 + 0x92a8)) - (float)*(int *)(this + 0x500)
                            );
        Agent::set_hit_points(this_03,(float *)&local_300);
        lVar11 = cur_game;
        *(float *)((ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) +
                            (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8) + 0x92a4) = fVar22;
      }
      this[0x4fd] = (Tactical_window)0x0;
    }
  }
  else {
    uVar6 = *(uint *)(cur_mission + 0xd0);
    if (-1 < (int)uVar6) {
      Mission::setup_after_inventory
                (cur_mission,
                 (Agent *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar6 >> 4) * 8)));
    }
    basic_game[0x78c1] = '\0';
    lVar11 = cur_game;
  }
  DAT_019dcd28 = 0xffffffff;
  *(undefined4 *)(this + 0x4d8) = 0xffffffff;
  *(undefined4 *)(this + 0x4e4) = 0;
  *(undefined4 *)(this + 0x4dc) = 0xffffffff;
  *(undefined4 *)(this + 0x4f0) = 0;
  *(undefined4 *)(this + 0x4f4) = 0;
  this[0x4fc] = (Tactical_window)0x0;
  *(undefined4 *)(this + 0x1b0) = 0xffffffff;
  lVar14 = (&rgl_cur_msec)[*(int *)(this + 0x4c8)];
  *(undefined4 *)(this + 0x4e8) = 0xffffffff;
  *(undefined4 *)(this + 0x4ec) = 0xffffffff;
  *(long *)(this + 0x4d0) = lVar14 + -10000000;
  *(undefined4 *)(lVar11 + 0x197ac) = 0;
  *(undefined4 *)(this + 0x2e8) = 0xbf800000;
  *(undefined4 *)(this + 0x2ec) = 0xbf800000;
  *(undefined4 *)(this + 0x2f0) = 0xfffffffe;
  *(undefined4 *)(this + 0x2fc) = 0xfffffffe;
  *(undefined4 *)(this + 0x2f4) = 0xffffffff;
  *(undefined4 *)(this + 0x300) = 0xffffffff;
  *(undefined4 *)(lVar11 + 0x19634) = 0;
  rglString::rglString((rglString *)&local_d8,"tactical");
                    /* try { // try from 00fb80d5 to 00fb80d9 has its CatchHandler @ 00fba316 */
  prVar7 = ::operator_new(0x3d0);
                    /* try { // try from 00fb80e7 to 00fb80eb has its CatchHandler @ 00fba2fd */
  rglContainer_widget::rglContainer_widget(prVar7,(rglString *)&local_d8);
  *(undefined ***)prVar7 = &PTR__rglPopup_01418348;
  prVar7[0x3cc] = (rglContainer_widget)0x0;
  *(rglContainer_widget **)(this + 0x150) = prVar7;
  rglString::~rglString((rglString *)&local_d8);
  plVar17 = *(long **)(this + 0x150);
  plVar20 = (long *)plVar17[0x5d];
  *(undefined4 *)((long)plVar17 + 0x1ac) = 0;
  *(undefined4 *)(plVar17 + 0x36) = 0;
  if (plVar20 == (long *)0x0) {
    *(undefined8 *)((long)plVar17 + 0x1a4) = *(undefined8 *)((long)plVar17 + 0x1ac);
  }
  else {
    (**(code **)(*plVar20 + 0xe0))(plVar20,plVar17);
  }
  (**(code **)(*plVar17 + 0xe8))(plVar17);
  local_d8 = 0x3f800000;
  local_d4 = 0x3f400000;
  (**(code **)(**(long **)(this + 0x150) + 0xf0))(*(long **)(this + 0x150),&local_d8);
  local_300 = *(rglPopup **)(this + 0x150);
  DAT_020b5078 = 1;
  if (DAT_020b01e8 == DAT_020b01f0) {
    std::vector<rglPopup*,std::allocator<rglPopup*>>::_M_emplace_back_aux<rglPopup*const&>
              ((vector<rglPopup*,std::allocator<rglPopup*>> *)&rgl_window_manager,&local_300);
  }
  else {
    if (DAT_020b01e8 != (undefined8 *)0x0) {
      *DAT_020b01e8 = local_300;
    }
    DAT_020b01e8 = DAT_020b01e8 + 1;
  }
  pTVar8 = this + 0x1c8;
  do {
    *(undefined4 *)pTVar8 = 0;
    pTVar8 = pTVar8 + 4;
  } while (pTVar8 != this + 0x1e4);
  rglString::rglString((rglString *)&local_d8,"status_container");
                    /* try { // try from 00fb8205 to 00fb8209 has its CatchHandler @ 00fba2cb */
  prVar7 = ::operator_new(0x3d0);
                    /* try { // try from 00fb8217 to 00fb821b has its CatchHandler @ 00fba2ee */
  rglContainer_widget::rglContainer_widget(prVar7,(rglString *)&local_d8);
  *(rglContainer_widget **)(this + 0x1f8) = prVar7;
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"game_ui_container");
                    /* try { // try from 00fb8255 to 00fb8259 has its CatchHandler @ 00fba2e9 */
  FUN_00ebb570(*(undefined8 *)(this + 0x1f8),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb8276 to 00fb827a has its CatchHandler @ 00fba2e4 */
  rglWidget_base::rglWidget_base(prVar9);
  *(rglWidget_base **)(this + 0x200) = prVar9;
  rglString::rglString((rglString *)&local_d8,"game_ui_player");
                    /* try { // try from 00fb82a1 to 00fb82a5 has its CatchHandler @ 00fba2df */
  FUN_00ebb570(*(undefined8 *)(this + 0x200),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb82c2 to 00fb82c6 has its CatchHandler @ 00fba2da */
  rglWidget_base::rglWidget_base(prVar9);
  *(rglWidget_base **)(this + 0x208) = prVar9;
  rglString::rglString((rglString *)&local_d8,"game_ui_horse");
                    /* try { // try from 00fb82ed to 00fb82f1 has its CatchHandler @ 00fba2d5 */
  FUN_00ebb570(*(undefined8 *)(this + 0x208),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"status_background_player");
                    /* try { // try from 00fb831b to 00fb8327 has its CatchHandler @ 00fba30c */
  prVar10 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  lVar11 = rglMesh::create_copy(prVar10);
  rglString::~rglString((rglString *)&local_d8);
  plVar17 = *(long **)(this + 0x200);
  *(undefined4 *)(lVar11 + 0x37c) = 0x10;
  *(undefined1 *)(lVar11 + 0x3c9) = 0;
  (**(code **)(*plVar17 + 0x120))(plVar17,0,lVar11);
  rglString::rglString((rglString *)&local_d8,"status_background_horse");
                    /* try { // try from 00fb837a to 00fb8386 has its CatchHandler @ 00fba307 */
  prVar10 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  lVar11 = rglMesh::create_copy(prVar10);
  rglString::~rglString((rglString *)&local_d8);
  plVar17 = *(long **)(this + 0x208);
  *(undefined4 *)(lVar11 + 0x37c) = 0x10;
  *(undefined1 *)(lVar11 + 0x3c9) = 0;
  (**(code **)(*plVar17 + 0x120))(plVar17,0,lVar11);
  prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb83cc to 00fb83d0 has its CatchHandler @ 00fba29e */
  rglWidget_base::rglWidget_base(prVar9);
  *(rglWidget_base **)(this + 0x220) = prVar9;
  rglString::rglString((rglString *)&local_d8,"game_ui_player_health");
                    /* try { // try from 00fb83f7 to 00fb83fb has its CatchHandler @ 00fba299 */
  FUN_00ebb570(*(undefined8 *)(this + 0x220),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb8418 to 00fb841c has its CatchHandler @ 00fba294 */
  rglWidget_base::rglWidget_base(prVar9);
  *(rglWidget_base **)(this + 0x228) = prVar9;
  rglString::rglString((rglString *)&local_d8,"game_ui_horse_health");
                    /* try { // try from 00fb8443 to 00fb8447 has its CatchHandler @ 00fba28f */
  FUN_00ebb570(*(undefined8 *)(this + 0x228),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb8464 to 00fb8468 has its CatchHandler @ 00fba28a */
  rglWidget_base::rglWidget_base(prVar9);
  *(rglWidget_base **)(this + 0x230) = prVar9;
  rglString::rglString((rglString *)&local_d8,"game_ui_player_health");
                    /* try { // try from 00fb848f to 00fb8493 has its CatchHandler @ 00fba285 */
  FUN_00ebb570(*(undefined8 *)(this + 0x230),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb84b0 to 00fb84b4 has its CatchHandler @ 00fba2bc */
  rglWidget_base::rglWidget_base(prVar9);
  *(rglWidget_base **)(this + 0x238) = prVar9;
  rglString::rglString((rglString *)&local_d8,"game_ui_horse_health");
                    /* try { // try from 00fb84db to 00fb84df has its CatchHandler @ 00fba2b7 */
  FUN_00ebb570(*(undefined8 *)(this + 0x238),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"status_health_bar");
                    /* try { // try from 00fb8509 to 00fb850d has its CatchHandler @ 00fba2f3 */
  uVar12 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  *(undefined8 *)(this + 0x298) = uVar12;
  rglString::~rglString((rglString *)&local_d8);
  lVar11 = rglMesh::create_copy(*(rglMesh **)(this + 0x298));
  if (*(char *)(lVar11 + 0x231) == '\0') {
    FUN_00ecdf90(lVar11);
  }
  lVar14 = *(long *)(lVar11 + 0x1c0);
  lVar13 = *(long *)(lVar11 + 0x1b8);
  if ((lVar14 - lVar13 >> 3) * -0x71c71c71c71c71c7 != 0) {
    do {
      *(undefined4 *)(lVar13 + 0x3c) = 0xff000000;
      lVar13 = lVar13 + 0x48;
    } while (lVar13 != lVar14);
  }
  *(undefined1 *)(lVar11 + 0x2cc) = 1;
  *(undefined4 *)(lVar11 + 0x37c) = 4;
  *(undefined1 *)(lVar11 + 0x3c9) = 0;
  lVar14 = rglMesh::create_copy(*(rglMesh **)(this + 0x298));
  if (*(char *)(lVar14 + 0x231) == '\0') {
    FUN_00ecdf90(lVar14);
  }
  lVar13 = *(long *)(lVar14 + 0x1c0);
  lVar15 = *(long *)(lVar14 + 0x1b8);
  if ((lVar13 - lVar15 >> 3) * -0x71c71c71c71c71c7 != 0) {
    do {
      *(undefined4 *)(lVar15 + 0x3c) = 0xff000000;
      lVar15 = lVar15 + 0x48;
    } while (lVar15 != lVar13);
  }
  *(undefined1 *)(lVar14 + 0x2cc) = 1;
  *(undefined4 *)(lVar14 + 0x37c) = 4;
  *(undefined1 *)(lVar14 + 0x3c9) = 0;
  uVar12 = rglMesh::create_copy(*(rglMesh **)(this + 0x298));
  *(undefined8 *)(this + 0x288) = uVar12;
  lVar15 = rglMesh::create_copy(*(rglMesh **)(this + 0x298));
  lVar13 = *(long *)(this + 0x288);
  plVar17 = *(long **)(this + 0x220);
  *(long *)(this + 0x290) = lVar15;
  *(undefined4 *)(lVar13 + 0x37c) = 8;
  *(undefined1 *)(lVar13 + 0x3c9) = 0;
  *(undefined4 *)(lVar15 + 0x37c) = 8;
  *(undefined1 *)(lVar15 + 0x3c9) = 0;
  (**(code **)(*plVar17 + 0x120))(plVar17,0);
  (**(code **)(**(long **)(this + 0x228) + 0x120))
            (*(long **)(this + 0x228),0,*(undefined8 *)(this + 0x290));
  (**(code **)(**(long **)(this + 0x230) + 0x120))(*(long **)(this + 0x230),0,lVar11);
  (**(code **)(**(long **)(this + 0x238) + 0x120))(*(long **)(this + 0x238),0,lVar14);
  prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb86d9 to 00fb86dd has its CatchHandler @ 00fba302 */
  rglWidget_base::rglWidget_base(prVar9);
  *(rglWidget_base **)(this + 0x218) = prVar9;
  rglString::rglString((rglString *)&local_d8,"game_ui_ammo_status");
                    /* try { // try from 00fb870b to 00fb870f has its CatchHandler @ 00fba25f */
  FUN_00ebb570(*(undefined8 *)(this + 0x218),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  prVar10 = ::operator_new(0x3d0);
                    /* try { // try from 00fb872c to 00fb8730 has its CatchHandler @ 00fba1ae */
  rglMesh::rglMesh(prVar10);
  *(rglMesh **)(this + 0x240) = prVar10;
  (**(code **)(**(long **)(this + 0x218) + 0x130))(*(long **)(this + 0x218),0,prVar10);
  rglString::rglString((rglString *)&local_d8,"mesh_status_ammo_ready");
  if (0 < DAT_0215b308) {
    lVar11 = 0;
    iVar18 = 0;
    do {
                    /* try { // try from 00fb87a6 to 00fb87aa has its CatchHandler @ 00fba2ad */
      cVar5 = rglString::same_as((rglString *)(lVar11 + game_mesh_manager + 0xa8),
                                 (rglString *)&local_d8);
      if (cVar5 != '\0') {
        rglString::~rglString((rglString *)&local_d8);
        if (iVar18 < 0) goto LAB_00fb8cb6;
        prVar10 = (rglMesh *)
                  Game_mesh_manager::get_mesh_via_copy
                            ((Game_mesh_manager *)&game_mesh_manager,iVar18);
        *(rglMesh **)(this + 0x250) = prVar10;
        goto LAB_00fb87e0;
      }
      iVar18 = iVar18 + 1;
      lVar11 = lVar11 + 0x168;
    } while (iVar18 < DAT_0215b308);
  }
  rglString::~rglString((rglString *)&local_d8);
LAB_00fb8cb6:
  rglString::rglString((rglString *)&local_d8,"status_ammo_ready");
                    /* try { // try from 00fb8cd3 to 00fb8cdf has its CatchHandler @ 00fba215 */
  prVar10 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar12 = rglMesh::create_copy(prVar10);
  *(undefined8 *)(this + 0x250) = uVar12;
  rglString::~rglString((rglString *)&local_d8);
  prVar10 = *(rglMesh **)(this + 0x250);
LAB_00fb87e0:
  local_d8 = 0x3f000000;
  local_d4 = 0x3f000000;
  local_d0 = 0x3f000000;
  rglMesh::scale_vertices(prVar10,(rglVec3 *)&local_d8,false,1.0);
  prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb8824 to 00fb8828 has its CatchHandler @ 00fba213 */
  rglWidget_base::rglWidget_base(prVar9);
  local_d8 = 0x3e1bbd08;
  local_d4 = 0x3db51105;
  *(rglWidget_base **)(this + 0x248) = prVar9;
  rglWidget_base::set_position(prVar9,(rglVec2 *)&local_d8);
  local_d8 = 0x3d23d70b;
  local_d4 = 0x3d4ccccd;
  (**(code **)(**(long **)(this + 0x248) + 0xf0))(*(long **)(this + 0x248),&local_d8);
  (**(code **)(**(long **)(this + 0x248) + 0x130))
            (*(long **)(this + 0x248),0,*(undefined8 *)(this + 0x250));
  (**(code **)(**(long **)(this + 0x248) + 0x1b8))();
  prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb88c1 to 00fb88c5 has its CatchHandler @ 00fba211 */
  rglWidget_base::rglWidget_base(prVar9);
  *(rglWidget_base **)(this + 0x210) = prVar9;
  rglString::rglString((rglString *)&local_d8,"game_ui_shield_status");
                    /* try { // try from 00fb88ec to 00fb88f0 has its CatchHandler @ 00fba20f */
  FUN_00ebb570(*(undefined8 *)(this + 0x210),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"orders_container");
                    /* try { // try from 00fb8913 to 00fb8917 has its CatchHandler @ 00fba200 */
  prVar7 = ::operator_new(0x3d0);
                    /* try { // try from 00fb8925 to 00fb8929 has its CatchHandler @ 00fba1fb */
  rglContainer_widget::rglContainer_widget(prVar7,(rglString *)&local_d8);
  *(rglContainer_widget **)(this + 0x2a0) = prVar7;
  rglString::~rglString((rglString *)&local_d8);
  local_308 = *(rglWidget_base **)(this + 0x2a0);
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
             (*(long *)(this + 0x150) + 0x3b0),(rglWidget_base **)&local_308);
  rglString::rglString((rglString *)&local_d8,"game_ui_orders_container");
                    /* try { // try from 00fb898b to 00fb898f has its CatchHandler @ 00fba255 */
  FUN_00ebb570(*(undefined8 *)(this + 0x2a0),&local_d8);
  lVar11 = 0;
  rglString::~rglString((rglString *)&local_d8);
  do {
    rglString::rglString(local_218,"");
                    /* try { // try from 00fb8a50 to 00fb8a54 has its CatchHandler @ 00fba250 */
    rglString::rglString(local_2b8,"order_label");
    plVar17 = *(long **)(this + 0x2a0);
                    /* try { // try from 00fb8a68 to 00fb8a6c has its CatchHandler @ 00fba220 */
    prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb8a73 to 00fb8a77 has its CatchHandler @ 00fba21b */
    rglWidget_base::rglWidget_base(prVar9);
    local_2c8 = 0;
    local_2c4 = 0.16 - (float)(int)lVar11 * 0.03;
                    /* try { // try from 00fb8a9c to 00fb8b9a has its CatchHandler @ 00fba220 */
    rglWidget_base::set_position(prVar9,(rglVec2 *)&local_2c8);
    local_308 = (rglWidget_base *)CONCAT44(local_308._4_4_,4);
    (**(code **)(*(long *)prVar9 + 0x110))(prVar9,&local_308);
    local_2d8 = 0x3ca3d70a;
    local_2d4 = 0x3ca3d70a;
    (**(code **)(*(long *)prVar9 + 0x100))(prVar9,&local_2d8);
    lVar14 = *(long *)prVar9;
    local_30c = -NAN;
    if (*(code **)(lVar14 + 0x180) == rglWidget_base::set_text_color) {
      *(undefined4 *)(prVar9 + 0x2e0) = 0xffffffff;
    }
    else {
                    /* try { // try from 00fb8d1a to 00fb8d4b has its CatchHandler @ 00fba220 */
      (**(code **)(lVar14 + 0x180))(prVar9,&local_30c);
      lVar14 = *(long *)prVar9;
    }
    fVar22 = *(float *)(prVar9 + 0x2d0);
    local_2e8 = fVar22 * 0.3;
    fStack_2e4 = fVar22 * 0.5;
    if (*(code **)(lVar14 + 0x108) == rglWidget_base::set_text_position) {
      if ((*(uint *)(prVar9 + 0x2dc) & 1) != 0) {
        *(uint *)(prVar9 + 0x2dc) = *(uint *)(prVar9 + 0x2dc) & 0xfffffffe;
      }
      *(ulong *)(prVar9 + 0x2c8) = CONCAT44(fStack_2e4,local_2e8);
    }
    else {
      (**(code **)(lVar14 + 0x108))(prVar9,&local_2e8);
      fVar22 = *(float *)(prVar9 + 0x2d0);
    }
    rglString::rglString((rglString *)&local_d8,"mp_ui_order_button");
                    /* try { // try from 00fb8ba7 to 00fb8bb3 has its CatchHandler @ 00fba264 */
    prVar10 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    prVar10 = (rglMesh *)rglMesh::create_copy(prVar10);
    rglString::~rglString((rglString *)&local_d8);
                    /* try { // try from 00fb8bce to 00fb8c55 has its CatchHandler @ 00fba220 */
    rglMesh::scale_vertices(prVar10,fVar22 * 35.0);
    lVar14 = *(long *)prVar9;
    if (*(code **)(lVar14 + 0x130) == rglWidget_base::set_raw_mesh) {
      if (*(long **)(prVar9 + 0x1c8) != (long *)0x0) {
        (**(code **)(**(long **)(prVar9 + 0x1c8) + 8))();
        lVar14 = *(long *)prVar9;
      }
      *(rglMesh **)(prVar9 + 0x1c8) = prVar10;
    }
    else {
      (**(code **)(lVar14 + 0x130))(prVar9,0,prVar10);
      lVar14 = *(long *)prVar9;
    }
    local_2f8 = *(float *)(prVar9 + 0x2d0) * 13.4;
    local_2f4 = *(float *)(prVar9 + 0x2d0) * 1.4;
    (**(code **)(lVar14 + 0xf0))(prVar9,&local_2f8);
    rglString::rglString(local_178,"ui_");
                    /* try { // try from 00fb8c64 to 00fb8c68 has its CatchHandler @ 00fba25a */
    cVar5 = rglString::begins_with(local_218,local_178);
    rglString::~rglString(local_178);
    if (cVar5 == '\0') {
                    /* try { // try from 00fb89b2 to 00fb89c7 has its CatchHandler @ 00fba220 */
      (**(code **)(*(long *)prVar9 + 0x198))(prVar9,local_218);
    }
    else {
      pcVar3 = *(code **)(*(long *)prVar9 + 0x198);
                    /* try { // try from 00fb8c97 to 00fb8ca4 has its CatchHandler @ 00fba220 */
      uVar12 = Language_Manager::get_text((Language_Manager *)&language_manager,local_218);
      (*pcVar3)(prVar9,uVar12);
    }
    (**(code **)(*plVar17 + 0x1e8))(plVar17,prVar9);
    *(rglWidget_base **)(this + lVar11 * 8 + 0x2a8) = prVar9;
    rglString::~rglString(local_2b8);
    rglString::~rglString(local_218);
    lVar14 = lVar11 * 8;
    lVar11 = lVar11 + 1;
    (**(code **)(**(long **)(this + lVar14 + 0x2a8) + 0x1b8))();
  } while (lVar11 != 8);
  pcVar3 = *(code **)(**(long **)(this + 0x2a0) + 0x1b8);
  if (pcVar3 == rglWidget_base::hide) {
    puVar1 = (uint *)((long)*(long **)(this + 0x2a0) + 0x1c4);
    *puVar1 = *puVar1 | 1;
  }
  else {
    (*pcVar3)();
  }
  if (cur_mission[0xcd91] != (Mission)0x0) {
    if (module_ini_options._380_4_ == 0) {
      prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb8dbf to 00fb8dc3 has its CatchHandler @ 00fba217 */
      rglWidget_base::rglWidget_base(prVar9);
      lVar11 = *(long *)prVar9;
      *(undefined4 *)(prVar9 + 0x1a4) = 0x42c80000;
      *(undefined4 *)(prVar9 + 0x1a8) = 0x42c80000;
      *(undefined4 *)(prVar9 + 0x1b4) = 0;
      *(undefined4 *)(prVar9 + 0x1b8) = 0;
      *(rglWidget_base **)(this + 600) = prVar9;
      pcVar3 = *(code **)(lVar11 + 0x198);
      rglString::rglString((rglString *)&local_d8,"0");
                    /* try { // try from 00fb8e23 to 00fb8e24 has its CatchHandler @ 00fba219 */
      (*pcVar3)(*(undefined8 *)(this + 600),&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      (**(code **)(**(long **)(this + 0x150) + 0x1e8))
                (*(long **)(this + 0x150),*(undefined8 *)(this + 600));
      *(undefined4 *)(this + 0x270) = 0;
      prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb8e63 to 00fb8e67 has its CatchHandler @ 00fba1b8 */
      rglWidget_base::rglWidget_base(prVar9);
      *(rglWidget_base **)(this + 0x260) = prVar9;
      rglWidget_base::set_position(prVar9,(rglVec2 *)(*(long *)(this + 600) + 0x1ac));
      (**(code **)(**(long **)(this + 0x260) + 0xf0))
                (*(long **)(this + 0x260),*(long *)(this + 600) + 0x1b4);
      (**(code **)(**(long **)(this + 0x260) + 0x100))
                (*(long **)(this + 0x260),*(long *)(this + 600) + 0x2d0);
      (**(code **)(**(long **)(this + 0x260) + 0x110))
                (*(long **)(this + 0x260),*(long *)(this + 600) + 0x2dc);
      local_308._0_4_ = -1.7014118e+38;
      (**(code **)(**(long **)(this + 0x260) + 0x188))(*(long **)(this + 0x260),&local_308);
      pcVar3 = *(code **)(**(long **)(this + 0x260) + 0x198);
      rglString::rglString((rglString *)&local_d8,"0");
                    /* try { // try from 00fb8f4f to 00fb8f50 has its CatchHandler @ 00fba1ba */
      (*pcVar3)(*(undefined8 *)(this + 0x260),&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      lVar11 = *(long *)(*(long *)(this + 0x260) + 0x1f8);
      uVar16 = rglResource_manager::get_ui_font_background_material((rglResource_manager *)rgl_rm);
      plVar17 = *(long **)(this + 0x150);
      uVar12 = *(undefined8 *)(this + 0x260);
      *(undefined8 *)(lVar11 + 0x150) = uVar16;
      (**(code **)(*plVar17 + 0x1e8))(plVar17,uVar12);
      local_308 = (rglWidget_base *)((ulong)local_308._4_4_ << 0x20);
      local_30c = 0.0;
      local_310 = -1.0;
      local_314 = -1.0;
      rglString::rglString((rglString *)&local_d8,"mp_ico_gold");
                    /* try { // try from 00fb8fdb to 00fb8fdf has its CatchHandler @ 00fba1bc */
      rglString::rglString(local_178,"game_ui_gold_mesh");
                    /* try { // try from 00fb901c to 00fb9020 has its CatchHandler @ 00fba1be */
      uVar12 = widget_create_image(*(rglContainer_widget **)(this + 0x150),local_178,
                                   (rglString *)&local_d8,&local_314,&local_310,&local_30c,
                                   (float *)&local_308);
    }
    else {
      prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb9dd0 to 00fb9dd4 has its CatchHandler @ 00fba1f3 */
      rglWidget_base::rglWidget_base(prVar9);
      *(rglWidget_base **)(this + 600) = prVar9;
      rglString::rglString((rglString *)&local_d8,"game_ui_gold");
                    /* try { // try from 00fb9e02 to 00fb9e06 has its CatchHandler @ 00fba1f5 */
      FUN_00ebb570(*(undefined8 *)(this + 600),&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      pcVar3 = *(code **)(**(long **)(this + 600) + 0x198);
      rglString::rglString((rglString *)&local_d8,"0");
                    /* try { // try from 00fb9e43 to 00fb9e44 has its CatchHandler @ 00fba1f7 */
      (*pcVar3)(*(undefined8 *)(this + 600),&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      (**(code **)(**(long **)(this + 0x150) + 0x1e8))
                (*(long **)(this + 0x150),*(undefined8 *)(this + 600));
      *(undefined4 *)(this + 0x270) = 0;
      prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb9e83 to 00fb9e87 has its CatchHandler @ 00fba1f9 */
      rglWidget_base::rglWidget_base(prVar9);
      *(rglWidget_base **)(this + 0x260) = prVar9;
      rglWidget_base::set_position(prVar9,(rglVec2 *)(*(long *)(this + 600) + 0x1ac));
      (**(code **)(**(long **)(this + 0x260) + 0xf0))
                (*(long **)(this + 0x260),*(long *)(this + 600) + 0x1b4);
      (**(code **)(**(long **)(this + 0x260) + 0x100))
                (*(long **)(this + 0x260),*(long *)(this + 600) + 0x2d0);
      (**(code **)(**(long **)(this + 0x260) + 0x110))
                (*(long **)(this + 0x260),*(long *)(this + 600) + 0x2dc);
      local_308._0_4_ = -1.7014118e+38;
      (**(code **)(**(long **)(this + 0x260) + 0x188))(*(long **)(this + 0x260),&local_308);
      pcVar3 = *(code **)(**(long **)(this + 0x260) + 0x198);
      rglString::rglString((rglString *)&local_d8,"0");
                    /* try { // try from 00fb9f6f to 00fb9f70 has its CatchHandler @ 00fba2c1 */
      (*pcVar3)(*(undefined8 *)(this + 0x260),&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      lVar11 = *(long *)(*(long *)(this + 0x260) + 0x1f8);
      uVar16 = rglResource_manager::get_ui_font_background_material((rglResource_manager *)rgl_rm);
      plVar17 = *(long **)(this + 0x150);
      uVar12 = *(undefined8 *)(this + 0x260);
      *(undefined8 *)(lVar11 + 0x150) = uVar16;
      (**(code **)(*plVar17 + 0x1e8))(plVar17,uVar12);
      local_308 = (rglWidget_base *)((ulong)local_308._4_4_ << 0x20);
      local_30c = 0.0;
      local_310 = -1.0;
      local_314 = -1.0;
      rglString::rglString((rglString *)&local_d8,"mp_ico_gold");
                    /* try { // try from 00fb9ffb to 00fb9fff has its CatchHandler @ 00fba2c6 */
      rglString::rglString(local_178,"game_ui_gold_mesh");
                    /* try { // try from 00fba03c to 00fba040 has its CatchHandler @ 00fba2d0 */
      uVar12 = widget_create_image(*(rglContainer_widget **)(this + 0x150),local_178,
                                   (rglString *)&local_d8,&local_314,&local_310,&local_30c,
                                   (float *)&local_308);
    }
    *(undefined8 *)(this + 0x268) = uVar12;
    rglString::~rglString(local_178);
    rglString::~rglString((rglString *)&local_d8);
    local_308 = (rglWidget_base *)((ulong)local_308 & 0xffffffff00000000);
    local_30c = -1.0;
    local_310 = -1.0;
    rglString::rglString((rglString *)&local_d8,"");
                    /* try { // try from 00fb907e to 00fb9082 has its CatchHandler @ 00fba1c3 */
    rglString::rglString(local_178,"game_ui_notification");
                    /* try { // try from 00fb90ac to 00fb90b0 has its CatchHandler @ 00fba1c9 */
    uVar12 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_178,
                                (rglString *)&local_d8,&local_310,&local_30c,(float *)&local_308);
    *(undefined8 *)(this + 0x188) = uVar12;
    rglString::~rglString(local_178);
    rglString::~rglString((rglString *)&local_d8);
    prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb90e0 to 00fb90e4 has its CatchHandler @ 00fba1c5 */
    rglWidget_base::rglWidget_base(prVar9);
    *(rglWidget_base **)(this + 400) = prVar9;
    rglWidget_base::set_position(prVar9,(rglVec2 *)(*(long *)(this + 0x188) + 0x1ac));
    (**(code **)(**(long **)(this + 400) + 0xf0))
              (*(long **)(this + 400),*(long *)(this + 0x188) + 0x1b4);
    (**(code **)(**(long **)(this + 400) + 0x100))
              (*(long **)(this + 400),*(long *)(this + 0x188) + 0x2d0);
    (**(code **)(**(long **)(this + 400) + 0x110))
              (*(long **)(this + 400),*(long *)(this + 0x188) + 0x2dc);
    local_308._0_4_ = -1.7014118e+38;
    (**(code **)(**(long **)(this + 400) + 0x188))(*(long **)(this + 400),&local_308);
    pcVar3 = *(code **)(**(long **)(this + 400) + 0x198);
    rglString::rglString((rglString *)&local_d8,"");
                    /* try { // try from 00fb91cc to 00fb91cd has its CatchHandler @ 00fba1c7 */
    (*pcVar3)(*(undefined8 *)(this + 400),&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    lVar11 = *(long *)(*(long *)(this + 400) + 0x1f8);
    uVar16 = rglResource_manager::get_ui_font_background_material((rglResource_manager *)rgl_rm);
    plVar17 = *(long **)(this + 0x150);
    uVar12 = *(undefined8 *)(this + 400);
    *(undefined8 *)(lVar11 + 0x150) = uVar16;
    (**(code **)(*plVar17 + 0x1e8))(plVar17,uVar12);
    local_308 = (rglWidget_base *)((ulong)local_308._4_4_ << 0x20);
    local_30c = -1.0;
    local_310 = -1.0;
    rglString::rglString((rglString *)&local_d8,"");
                    /* try { // try from 00fb924b to 00fb924f has its CatchHandler @ 00fba1eb */
    rglString::rglString(local_178,"game_ui_watching");
                    /* try { // try from 00fb9272 to 00fb9276 has its CatchHandler @ 00fba1ed */
    uVar12 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_178,
                                (rglString *)&local_d8,&local_310,&local_30c,(float *)&local_308);
    *(undefined8 *)(this + 0x1a0) = uVar12;
    rglString::~rglString(local_178);
    rglString::~rglString((rglString *)&local_d8);
    prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb92a6 to 00fb92aa has its CatchHandler @ 00fba1ef */
    rglWidget_base::rglWidget_base(prVar9);
    *(rglWidget_base **)(this + 0x1a8) = prVar9;
    rglWidget_base::set_position(prVar9,(rglVec2 *)(*(long *)(this + 0x1a0) + 0x1ac));
    (**(code **)(**(long **)(this + 0x1a8) + 0xf0))
              (*(long **)(this + 0x1a8),*(long *)(this + 0x1a0) + 0x1b4);
    (**(code **)(**(long **)(this + 0x1a8) + 0x100))
              (*(long **)(this + 0x1a8),*(long *)(this + 0x1a0) + 0x2d0);
    (**(code **)(**(long **)(this + 0x1a8) + 0x110))
              (*(long **)(this + 0x1a8),*(long *)(this + 0x1a0) + 0x2dc);
    local_308 = (rglWidget_base *)CONCAT44(local_308._4_4_,0xff000000);
    (**(code **)(**(long **)(this + 0x1a8) + 0x188))(*(long **)(this + 0x1a8),&local_308);
    pcVar3 = *(code **)(**(long **)(this + 0x1a8) + 0x198);
    rglString::rglString((rglString *)&local_d8,"");
                    /* try { // try from 00fb9392 to 00fb9393 has its CatchHandler @ 00fba1f1 */
    (*pcVar3)(*(undefined8 *)(this + 0x1a8),&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    lVar11 = *(long *)(*(long *)(this + 0x1a8) + 0x1f8);
    uVar16 = rglResource_manager::get_ui_font_background_material((rglResource_manager *)rgl_rm);
    plVar17 = *(long **)(this + 0x150);
    uVar12 = *(undefined8 *)(this + 0x1a8);
    *(undefined8 *)(lVar11 + 0x150) = uVar16;
    (**(code **)(*plVar17 + 0x1e8))(plVar17,uVar12);
  }
  prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb93e6 to 00fb93ea has its CatchHandler @ 00fba2f8 */
  rglWidget_base::rglWidget_base(prVar9);
  *(rglWidget_base **)(this + 0x1e8) = prVar9;
  rglString::rglString((rglString *)&local_d8,"game_ui_ammo");
                    /* try { // try from 00fb9418 to 00fb941c has its CatchHandler @ 00fba31b */
  FUN_00ebb570(*(undefined8 *)(this + 0x1e8),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  pcVar3 = *(code **)(**(long **)(this + 0x1e8) + 0x198);
  rglString::rglString((rglString *)&local_d8,"0");
                    /* try { // try from 00fb9459 to 00fb945a has its CatchHandler @ 00fba1b6 */
  (*pcVar3)(*(undefined8 *)(this + 0x1e8),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  lVar11 = *(long *)(*(long *)(this + 0x1e8) + 0x1f8);
  if (rgl_rm._1432_8_ == 0) {
    rglString::rglString((rglString *)&local_d8,"ui_font");
                    /* try { // try from 00fba16f to 00fba173 has its CatchHandler @ 00fba1a9 */
    rgl_rm._1432_8_ =
         rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_d8);
  }
  *(undefined8 *)(lVar11 + 0x150) = rgl_rm._1432_8_;
  prVar9 = ::operator_new(0x318);
                    /* try { // try from 00fb949c to 00fb94a0 has its CatchHandler @ 00fba2a8 */
  rglWidget_base::rglWidget_base(prVar9);
  *(rglWidget_base **)(this + 0x1f0) = prVar9;
  rglWidget_base::set_position(prVar9,(rglVec2 *)(*(long *)(this + 0x1e8) + 0x1ac));
  (**(code **)(**(long **)(this + 0x1f0) + 0xf0))
            (*(long **)(this + 0x1f0),*(long *)(this + 0x1e8) + 0x1b4);
  (**(code **)(**(long **)(this + 0x1f0) + 0x100))
            (*(long **)(this + 0x1f0),*(long *)(this + 0x1e8) + 0x2d0);
  (**(code **)(**(long **)(this + 0x1f0) + 0x110))
            (*(long **)(this + 0x1f0),*(long *)(this + 0x1e8) + 0x2dc);
  local_308 = (rglWidget_base *)CONCAT44(local_308._4_4_,0xff000000);
  (**(code **)(**(long **)(this + 0x1f0) + 0x188))(*(long **)(this + 0x1f0),&local_308);
  pcVar3 = *(code **)(**(long **)(this + 0x1f0) + 0x198);
  rglString::rglString((rglString *)&local_d8,"0");
                    /* try { // try from 00fb958f to 00fb9590 has its CatchHandler @ 00fba2a3 */
  (*pcVar3)(*(undefined8 *)(this + 0x1f0),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  lVar11 = *(long *)(*(long *)(this + 0x1f0) + 0x1f8);
  uVar12 = rglResource_manager::get_ui_font_background_material((rglResource_manager *)rgl_rm);
  plVar17 = *(long **)(this + 0x1e8);
  *(undefined8 *)(lVar11 + 0x150) = uVar12;
  (**(code **)(*plVar17 + 0x1b8))();
  (**(code **)(**(long **)(this + 0x1f0) + 0x1b8))();
  (**(code **)(**(long **)(this + 0x1f8) + 0x1e8))
            (*(long **)(this + 0x1f8),*(undefined8 *)(this + 0x230));
  (**(code **)(**(long **)(this + 0x1f8) + 0x1e8))
            (*(long **)(this + 0x1f8),*(undefined8 *)(this + 0x238));
  (**(code **)(**(long **)(this + 0x1f8) + 0x1e8))
            (*(long **)(this + 0x1f8),*(undefined8 *)(this + 0x220));
  (**(code **)(**(long **)(this + 0x1f8) + 0x1e8))
            (*(long **)(this + 0x1f8),*(undefined8 *)(this + 0x228));
  (**(code **)(**(long **)(this + 0x1f8) + 0x1e8))
            (*(long **)(this + 0x1f8),*(undefined8 *)(this + 0x200));
  (**(code **)(**(long **)(this + 0x1f8) + 0x1e8))
            (*(long **)(this + 0x1f8),*(undefined8 *)(this + 0x208));
  (**(code **)(**(long **)(this + 0x1f8) + 0x1e8))
            (*(long **)(this + 0x1f8),*(undefined8 *)(this + 0x210));
  (**(code **)(**(long **)(this + 0x1f8) + 0x1e8))
            (*(long **)(this + 0x1f8),*(undefined8 *)(this + 0x218));
  (**(code **)(**(long **)(this + 0x1f8) + 0x1e8))
            (*(long **)(this + 0x1f8),*(undefined8 *)(this + 0x1e8));
  (**(code **)(**(long **)(this + 0x1f8) + 0x1e8))
            (*(long **)(this + 0x1f8),*(undefined8 *)(this + 0x1f0));
  (**(code **)(**(long **)(this + 0x1f8) + 0x1e8))
            (*(long **)(this + 0x1f8),*(undefined8 *)(this + 0x248));
  local_308 = *(rglWidget_base **)(this + 0x1f8);
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
             (*(long *)(this + 0x150) + 0x3b0),(rglWidget_base **)&local_308);
  plVar17 = (long *)create_progressbar(*(rglContainer_widget **)(this + 0x150),0.3,0.3,0.4,0.03);
  lVar11 = *plVar17;
  *(long **)(this + 0x1b8) = plVar17;
  if (*(code **)(lVar11 + 0x98) == rglProgressbar_widget::set_value_f) {
    *(undefined1 *)(plVar17 + 0x65) = 1;
    *(undefined4 *)((long)plVar17 + 0x304) = 0x3c23d70a;
  }
  else {
    (**(code **)(lVar11 + 0x98))(0,plVar17);
    plVar17 = *(long **)(this + 0x1b8);
  }
  if (*(code **)(*plVar17 + 0x1b8) == rglWidget_base::hide) {
    *(uint *)((long)plVar17 + 0x1c4) = *(uint *)((long)plVar17 + 0x1c4) | 1;
  }
  else {
    (**(code **)(*plVar17 + 0x1b8))(plVar17);
  }
  plVar17 = (long *)create_progressbar(*(rglContainer_widget **)(this + 0x150),0.3,0.3,0.4,0.03);
  lVar11 = *plVar17;
  *(long **)(this + 0x1c0) = plVar17;
  if (*(code **)(lVar11 + 0x98) == rglProgressbar_widget::set_value_f) {
    *(undefined1 *)(plVar17 + 0x65) = 1;
    *(undefined4 *)((long)plVar17 + 0x304) = 0x3c23d70a;
  }
  else {
    (**(code **)(lVar11 + 0x98))(0,plVar17);
    plVar17 = *(long **)(this + 0x1c0);
  }
  if (*(code **)(*plVar17 + 0x1b8) == rglWidget_base::hide) {
    *(uint *)((long)plVar17 + 0x1c4) = *(uint *)((long)plVar17 + 0x1c4) | 1;
  }
  else {
    (**(code **)(*plVar17 + 0x1b8))(plVar17);
  }
  lVar11 = cur_game;
  DAT_040f30f4 = 0xbf800000;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  iVar18 = *(int *)(lVar11 + 0x19630);
  if (iVar18 != 0) {
    if (cur_mission[0xcd91] == (Mission)0x0) {
      if (iVar18 == 3) goto LAB_00fba04f;
    }
    else if (iVar18 - 1U < 2) {
LAB_00fba04f:
      open_chat_textbox(this);
      goto LAB_00fb9859;
    }
    *(undefined4 *)(lVar11 + 0x19630) = 0;
  }
LAB_00fb9859:
  prVar9 = ::operator_new(0x648);
                    /* try { // try from 00fb9869 to 00fb986d has its CatchHandler @ 00fba311 */
  rglWidget_base::rglWidget_base(prVar9);
  *(undefined ***)prVar9 = &PTR__rglScene_widget_0142edb0;
  rglRender_context::rglRender_context((rglRender_context *)(prVar9 + 800));
  pMVar4 = cur_mission;
  *(undefined4 *)(prVar9 + 0x1a4) = 0;
  *(undefined4 *)(prVar9 + 0x1a8) = 0;
  *(undefined4 *)(prVar9 + 0x1b4) = 0x3f800000;
  *(undefined4 *)(prVar9 + 0x1b8) = 0x3f400000;
  uVar12 = *(undefined8 *)pMVar4;
  prVar9[0x50a] = (rglWidget_base)0x1;
  *(undefined4 *)(prVar9 + 0x53c) = 0x200;
  prVar9[0x380] = (rglWidget_base)0x1;
  prVar9[0x640] = (rglWidget_base)0x0;
  *(rglWidget_base **)(this + 0x170) = prVar9;
  *(undefined8 *)(prVar9 + 0x318) = uVar12;
  local_d8 = 0;
  local_d4 = 0;
  rglWidget_base::set_position(prVar9,(rglVec2 *)&local_d8);
  local_d8 = 0x3f800000;
  local_d4 = 0x3f400000;
  (**(code **)(**(long **)(this + 0x170) + 0xf0))(*(long **)(this + 0x170),&local_d8);
  if (rgl_config._48_4_ == 0) {
    lVar11 = *(long *)(this + 0x170);
  }
  else {
    lVar11 = *(long *)(this + 0x170);
    *(undefined1 *)(lVar11 + 0x640) = 1;
  }
  *(uint *)(lVar11 + 0x53c) = *(uint *)(lVar11 + 0x53c) | 0x100;
  *(undefined4 *)(lVar11 + 0x540) = 0;
  *(undefined4 *)(this + 0x424) = 0x3fdf66f3;
  this[0x304] = (Tactical_window)0x1;
  *(undefined4 *)(this + 0x41c) = 0x3dcccccd;
  *(undefined4 *)(this + 0x420) = 0x44480000;
  *(undefined4 *)(this + 0x40c) = 0xbdf41237;
  *(undefined4 *)(this + 0x410) = 0x3df41237;
  *(undefined4 *)(this + 0x418) = 0xbdb70da9;
  *(undefined4 *)(this + 0x414) = 0x3db70da9;
  rglCamera::compute_clip_planes((rglCamera *)(this + 0x304));
  local_308 = *(rglWidget_base **)(this + 0x170);
  prVar19 = (rglCamera *)(this + 0x304);
  prVar9 = local_308 + 0x3d8;
  for (lVar11 = 0x25; lVar11 != 0; lVar11 = lVar11 + -1) {
    *(undefined8 *)prVar9 = *(undefined8 *)prVar19;
    prVar19 = prVar19 + (ulong)bVar21 * -0x10 + 8;
    prVar9 = prVar9 + (ulong)bVar21 * -0x10 + 8;
  }
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
             (*(long *)(this + 0x150) + 0x3b0),(rglWidget_base **)&local_308);
  update_health(this);
  pMVar4 = cur_mission;
  uVar6 = *(uint *)(cur_mission + 0xd0);
  if ((int)uVar6 < 0) {
LAB_00fba089:
    *(undefined4 *)(this + 0x498) = 0;
    *(undefined4 *)(this + 0x49c) = 0x3fcccccd;
    *(undefined4 *)(this + 0x484) = 0;
    *(undefined4 *)(this + 0x488) = 0;
    if (-1 < (int)uVar6) goto LAB_00fb9ab0;
  }
  else {
    lVar11 = (ulong)(uVar6 & 0xf) * 0x94c0 +
             *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar6 >> 4) * 8);
    uVar2 = *(uint *)(lVar11 + 0x120);
    if ((int)uVar2 < 0) {
      if (*(char *)(lVar11 + 0x138) == '\0') goto LAB_00fba089;
      *(undefined4 *)(this + 0x498) = 0;
      *(undefined4 *)(this + 0x49c) = 0x3f8ccccd;
    }
    else {
      lVar11 = *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar2 >> 4) * 8);
      *(undefined4 *)(this + 0x498) = 0x3dcccccd;
      *(float *)(this + 0x49c) =
           *(float *)((ulong)(uVar2 & 0xf) * 0x94c0 + lVar11 + 0x2c0) * 1.35 + 1.0;
    }
    *(undefined4 *)(this + 0x484) = 0;
    *(undefined4 *)(this + 0x488) = 0;
LAB_00fb9ab0:
    if (((int)uVar6 < *(int *)(pMVar4 + 0xc)) &&
       (lVar11 = (ulong)(uVar6 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(pMVar4 + 0x28) + (ulong)(uVar6 >> 4) * 8),
       *(int *)(lVar11 + 8) != 0)) {
      *(undefined4 *)(this + 0x47c) = *(undefined4 *)(lVar11 + 0x24);
      goto LAB_00fb9aca;
    }
  }
  *(undefined4 *)(this + 0x47c) = 0;
LAB_00fb9aca:
  lVar11 = 0;
  iVar18 = 0;
  update_camera(this,0.001);
  Mission::reset_first_third_person_view(cur_mission);
  lVar14 = (long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates;
  if (0 < *(int *)(lVar14 + 0x1f0)) {
    do {
      this_02 = (Trigger *)(lVar11 + *(long *)(lVar14 + 0x1f8));
      iVar18 = iVar18 + 1;
      lVar11 = lVar11 + 400;
      Trigger::tick(this_02,-0x18);
    } while (iVar18 < *(int *)(lVar14 + 0x1f0));
  }
  cVar5 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
  if (cVar5 != '\0') {
    lVar11 = *(long *)(this + 0x150);
    plVar17 = *(long **)(lVar11 + 0x3b0);
    if (*(long **)(lVar11 + 0x3b8) != plVar17) {
      do {
        lVar14 = *plVar17;
        cVar5 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
        plVar20 = (long *)(lVar14 + 0x1c8);
        if (cVar5 != '\0') {
          do {
            lVar13 = *plVar20;
            if (lVar13 != 0) {
              iVar18 = 0;
              cVar5 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
              if (cVar5 != '\0') {
                do {
                  this_01 = *(rglTexture **)(*(long *)(lVar13 + 0x150) + 0x170 + (long)iVar18 * 8);
                  if (((this_01 != (rglTexture *)0x0) && (((byte)this_01[0xbb] & 0x10) != 0)) &&
                     (*(int *)(this_01 + 0xf4) == 0)) {
                    rglTexture::add_to_load_queue(this_01);
                  }
                  iVar18 = iVar18 + 1;
                } while (iVar18 != 5);
              }
            }
            plVar20 = plVar20 + 1;
          } while ((long *)(lVar14 + 0x218) != plVar20);
        }
        plVar17 = plVar17 + 1;
      } while (*(long **)(lVar11 + 0x3b8) != plVar17);
    }
    rglScene::pre_process_for_textures
              (*(rglScene **)(*(long *)(this + 0x170) + 0x318),(rglVec3 *)(this + 0x46c));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

