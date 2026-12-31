// Loading_window::activate()  Linux 0xfa2e90

/* Loading_window::activate() */

void __thiscall Loading_window::activate(Loading_window *this)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  rglString *prVar5;
  rglMesh *prVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long in_FS_OFFSET;
  float fVar10;
  float fVar11;
  float local_5d8;
  float local_5d4;
  float local_5d0;
  float local_5cc;
  rglString local_5c8 [160];
  rglString local_528 [160];
  rglString local_488 [160];
  rglString local_3e8 [160];
  undefined4 local_348;
  undefined4 local_344;
  float local_2a8;
  float local_2a4;
  float local_208;
  float local_204;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  char local_c8 [136];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString((rglString *)&local_168,"loading");
                    /* try { // try from 00fa2eda to 00fa2ede has its CatchHandler @ 00fa3947 */
  uVar4 = widget_create_root_window((rglString *)&local_168,false);
  *(undefined8 *)(this + 0x150) = uVar4;
  rglString::~rglString((rglString *)&local_168);
  local_5cc = 0.0;
  local_5d0 = 0.0;
  local_5d4 = -1.0;
  local_5d8 = -1.0;
  rglString::rglString((rglString *)&local_168,"warrider_logo");
                    /* try { // try from 00fa2f37 to 00fa2f3b has its CatchHandler @ 00fa39c4 */
  rglString::rglString((rglString *)&local_208,"game_logo");
                    /* try { // try from 00fa2f73 to 00fa2f77 has its CatchHandler @ 00fa39bc */
  uVar4 = widget_create_image(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_208,
                              (rglString *)&local_168,&local_5d8,&local_5d4,&local_5d0,&local_5cc);
  *(undefined8 *)(this + 0x168) = uVar4;
  rglString::~rglString((rglString *)&local_208);
  rglString::~rglString((rglString *)&local_168);
  rglString::rglString((rglString *)&local_168,"");
                    /* try { // try from 00fa2fd4 to 00fa2fd8 has its CatchHandler @ 00fa39b7 */
  uVar4 = create_simple_text(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_168,0.0,
                             0.025,1.0,0.04);
  *(undefined8 *)(this + 0x158) = uVar4;
  rglString::~rglString((rglString *)&local_168);
  rglString::rglString((rglString *)&local_168,"hint_text_offset_x");
                    /* try { // try from 00fa3009 to 00fa300d has its CatchHandler @ 00fa39a1 */
  fVar10 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_168);
  rglString::~rglString((rglString *)&local_168);
  rglString::rglString((rglString *)&local_168,"hint_text_offset_y");
                    /* try { // try from 00fa303f to 00fa3043 has its CatchHandler @ 00fa3940 */
  fVar11 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_168);
  rglString::~rglString((rglString *)&local_168);
  rglString::rglString((rglString *)&local_168,"");
                    /* try { // try from 00fa30a7 to 00fa30ab has its CatchHandler @ 00fa3934 */
  uVar4 = create_simple_text(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_168,
                             fVar10 + 0.61625,fVar11 + 0.51125,0.3375,0.03);
  *(undefined8 *)(this + 0x160) = uVar4;
  rglString::~rglString((rglString *)&local_168);
  local_5cc = 3.58732e-43;
  (**(code **)(**(long **)(this + 0x160) + 0x110))(*(long **)(this + 0x160),&local_5cc);
  uVar1 = module_ini_options._212_4_;
  *(undefined8 *)(this + 0x170) = 0;
  if (uVar1 != 0) {
    vc_rand_seed = SDL_GetTicks();
    iVar3 = 1;
    if (1 < (int)module_ini_options._212_4_) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      iVar3 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) %
                   (long)(int)module_ini_options._212_4_) + 1;
    }
    rglString::rglString(local_5c8,"hint_");
    __sprintf_chk(local_c8,1,0x80,"%d",iVar3);
                    /* try { // try from 00fa3175 to 00fa3179 has its CatchHandler @ 00fa3942 */
    rglString::rglString(local_528,local_c8);
                    /* try { // try from 00fa3188 to 00fa318c has its CatchHandler @ 00fa3953 */
    rglString::append(local_5c8,local_528);
    rglString::~rglString(local_528);
                    /* try { // try from 00fa31a5 to 00fa31a9 has its CatchHandler @ 00fa3942 */
    rglString::rglString(local_3e8,"ui_hint");
                    /* try { // try from 00fa31b6 to 00fa31c9 has its CatchHandler @ 00fa396e */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_3e8);
    rglString::rglString(local_488,prVar5);
    rglString::~rglString(local_3e8);
                    /* try { // try from 00fa31e2 to 00fa31e6 has its CatchHandler @ 00fa394e */
    rglString::rglString((rglString *)&local_348," #");
                    /* try { // try from 00fa31f5 to 00fa31f9 has its CatchHandler @ 00fa3949 */
    rglString::append(local_488,(rglString *)&local_348);
    rglString::~rglString((rglString *)&local_348);
                    /* try { // try from 00fa321d to 00fa3221 has its CatchHandler @ 00fa394e */
    rglString::rglString((rglString *)&local_2a8,local_c8);
                    /* try { // try from 00fa322c to 00fa3230 has its CatchHandler @ 00fa392f */
    rglString::append(local_488,(rglString *)&local_2a8);
    rglString::~rglString((rglString *)&local_2a8);
                    /* try { // try from 00fa3245 to 00fa3249 has its CatchHandler @ 00fa394e */
    rglString::rglString((rglString *)&local_208,": ");
                    /* try { // try from 00fa3258 to 00fa325c has its CatchHandler @ 00fa38de */
    rglString::append(local_488,(rglString *)&local_208);
    rglString::~rglString((rglString *)&local_208);
                    /* try { // try from 00fa3275 to 00fa3332 has its CatchHandler @ 00fa394e */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_5c8);
    rglString::append(local_488,prVar5);
    (**(code **)(**(long **)(this + 0x160) + 0x198))(*(long **)(this + 0x160),local_488);
    if (*(rglMesh **)(*(long *)(this + 0x160) + 0x1f8) != (rglMesh *)0x0) {
      rglMesh::recompute_bounding_box(*(rglMesh **)(*(long *)(this + 0x160) + 0x1f8));
      lVar9 = *(long *)(*(long *)(this + 0x160) + 0x1f8);
      local_2a4 = *(float *)(lVar9 + 0x398) - 0.02;
      local_2a8 = *(float *)(lVar9 + 0x394) - 0.005;
      local_204 = *(float *)(lVar9 + 0x3a8) + 0.02;
      local_208 = *(float *)(lVar9 + 0x3a4) + 0.005;
      rglString::rglString((rglString *)&local_168,"white_plane");
                    /* try { // try from 00fa333f to 00fa334b has its CatchHandler @ 00fa399c */
      prVar6 = (rglMesh *)
               rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_168);
      prVar6 = (rglMesh *)rglMesh::create_copy(prVar6);
      rglString::~rglString((rglString *)&local_168);
      if (prVar6[0x231] == (rglMesh)0x0) {
                    /* try { // try from 00fa3368 to 00fa3393 has its CatchHandler @ 00fa394e */
        FUN_00ecdf90(prVar6);
      }
      (**(code **)(**(long **)(this + 0x160) + 0x120))(*(long **)(this + 0x160),0,prVar6);
      rglMesh::rescale_mesh_2d(prVar6,(rglVec2 *)&local_2a8,(rglVec2 *)&local_208);
      if (prVar6[0x231] == (rglMesh)0x0) {
                    /* try { // try from 00fa37b3 to 00fa37b7 has its CatchHandler @ 00fa394e */
        FUN_00ecdf90(prVar6);
      }
      lVar9 = *(long *)(prVar6 + 0x1c0);
      lVar7 = *(long *)(prVar6 + 0x1b8);
      if ((lVar9 - lVar7 >> 3) * -0x71c71c71c71c71c7 != 0) {
        do {
          *(undefined4 *)(lVar7 + 0x3c) = 0xaaffffff;
          lVar7 = lVar7 + 0x48;
        } while (lVar7 != lVar9);
      }
      prVar6[0x2cc] = (rglMesh)0x1;
    }
    rglString::~rglString(local_488);
    rglString::~rglString(local_5c8);
  }
  local_2a8 = 0.0;
  local_2a4 = 0.005;
  local_208 = 1.0;
  local_204 = 0.05;
  rglString::rglString((rglString *)&local_168,"white_plane");
                    /* try { // try from 00fa3445 to 00fa3451 has its CatchHandler @ 00fa38d9 */
  prVar6 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_168);
  prVar6 = (rglMesh *)rglMesh::create_copy(prVar6);
  rglString::~rglString((rglString *)&local_168);
  if (prVar6[0x231] == (rglMesh)0x0) {
    FUN_00ecdf90(prVar6);
  }
  (**(code **)(**(long **)(this + 0x158) + 0x120))(*(long **)(this + 0x158),0,prVar6);
  rglMesh::rescale_mesh_2d(prVar6,(rglVec2 *)&local_2a8,(rglVec2 *)&local_208);
  if (prVar6[0x231] == (rglMesh)0x0) {
    FUN_00ecdf90(prVar6);
  }
  lVar9 = *(long *)(prVar6 + 0x1c0);
  lVar7 = *(long *)(prVar6 + 0x1b8);
  if ((lVar9 - lVar7 >> 3) * -0x71c71c71c71c71c7 != 0) {
    do {
      *(undefined4 *)(lVar7 + 0x3c) = 0xaa000000;
      lVar7 = lVar7 + 0x48;
    } while (lVar9 != lVar7);
  }
  plVar8 = *(long **)(this + 0x158);
  prVar6[0x2cc] = (rglMesh)0x1;
  local_5cc = 2.24208e-44;
  (**(code **)(*plVar8 + 0x110))(plVar8,&local_5cc);
  local_168 = 0x3cf5c28f;
  local_164 = 0x3cf5c28f;
  (**(code **)(**(long **)(this + 0x158) + 0x100))(*(long **)(this + 0x158),&local_168);
  local_5cc = -NAN;
  (**(code **)(**(long **)(this + 0x158) + 0x180))(*(long **)(this + 0x158),&local_5cc);
  rglString::rglString((rglString *)&local_208,"loading_background");
                    /* try { // try from 00fa357f to 00fa3583 has its CatchHandler @ 00fa398f */
  rglString::rglString((rglString *)&local_2a8,"mesh_");
                    /* try { // try from 00fa3595 to 00fa3599 has its CatchHandler @ 00fa3958 */
  rglString::operator+(&local_168,(rglString *)&local_2a8,(rglString *)&local_208);
  if (0 < DAT_0215b308) {
    lVar9 = 0;
    iVar3 = 0;
    do {
                    /* try { // try from 00fa35e0 to 00fa35e4 has its CatchHandler @ 00fa3897 */
      cVar2 = rglString::same_as((rglString *)(lVar9 + game_mesh_manager + 0xa8),
                                 (rglString *)&local_168);
      if (cVar2 != '\0') {
        rglString::~rglString((rglString *)&local_168);
        rglString::~rglString((rglString *)&local_2a8);
        rglString::~rglString((rglString *)&local_208);
        if (iVar3 < 0) goto LAB_00fa36e0;
        prVar6 = (rglMesh *)
                 Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager,iVar3)
        ;
        goto LAB_00fa3622;
      }
      iVar3 = iVar3 + 1;
      lVar9 = lVar9 + 0x168;
    } while (iVar3 < DAT_0215b308);
  }
  rglString::~rglString((rglString *)&local_168);
  rglString::~rglString((rglString *)&local_2a8);
  rglString::~rglString((rglString *)&local_208);
LAB_00fa36e0:
  rglString::rglString((rglString *)&local_168,"load_screen_2");
                    /* try { // try from 00fa36fd to 00fa3701 has its CatchHandler @ 00fa39c9 */
  prVar6 = (rglMesh *)
           rglResource_manager::search_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_168);
  rglString::~rglString((rglString *)&local_168);
  if (prVar6 == (rglMesh *)0x0) {
    if (activate()::warning_shown == '\0') {
      rgl_warning("This module does not have a valid \"%s\" module_mesh and could not load default \"%s\" mesh!"
                  ,"loading_background","load_screen_2");
    }
    prVar6 = ::operator_new(0x3d0);
                    /* try { // try from 00fa37da to 00fa37de has its CatchHandler @ 00fa389c */
    rglMesh::rglMesh(prVar6);
    uVar4 = rglResource_manager::get_default_material((rglResource_manager *)rgl_rm);
    *(undefined8 *)(prVar6 + 0x150) = uVar4;
    local_5cc = -NAN;
    local_208 = 1.0;
    local_204 = 1.0;
    local_2a8 = 0.0;
    local_2a4 = 0.0;
    local_348 = 0x3f800000;
    local_344 = 0x3f800000;
    local_168 = 0;
    local_164 = 0;
    local_160 = 0;
    rglMesh::add_rectangle
              (prVar6,(rglVec3 *)&local_168,(rglVec2 *)&local_348,(rglVec2 *)&local_2a8,
               (rglVec2 *)&local_208,(uint *)&local_5cc);
  }
  else {
    if (activate()::warning_shown == '\0') {
      plVar8 = (long *)rglIO_text_stream::operator<<
                                 ((rglIO_text_stream *)&rgl_log,
                                  "\nWARNING: This module does not have a valid \"");
      plVar8 = (long *)(**(code **)(*plVar8 + 0x20))(plVar8,"loading_background");
      plVar8 = (long *)(**(code **)(*plVar8 + 0x20))(plVar8,"\" mesh, loading default \"");
      plVar8 = (long *)(**(code **)(*plVar8 + 0x20))(plVar8,"load_screen_2");
      (**(code **)(*plVar8 + 0x20))(plVar8,"\" mesh!\n");
    }
    prVar6 = (rglMesh *)rglMesh::create_copy(prVar6);
  }
  activate()::warning_shown = '\x01';
LAB_00fa3622:
  if (prVar6 != (rglMesh *)0x0) {
    (**(code **)(**(long **)(this + 0x150) + 0x120))(*(long **)(this + 0x150),0,prVar6);
  }
  if (*(rglMesh **)(*(long *)(this + 0x150) + 0x1c8) != (rglMesh *)0x0) {
    local_168 = 0x3f800000;
    local_164 = 0x3f4020c5;
    local_208 = 0.0;
    local_204 = 0.0;
    rglMesh::rescale_mesh_2d
              (*(rglMesh **)(*(long *)(this + 0x150) + 0x1c8),(rglVec2 *)&local_208,
               (rglVec2 *)&local_168);
  }
  lVar9 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  if (local_40 != lVar9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

