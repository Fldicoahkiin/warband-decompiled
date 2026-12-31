// Starting_window::activate()  Linux 0xf57cd0

/* Starting_window::activate() */

void __thiscall Starting_window::activate(Starting_window *this)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  rglMesh *prVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long in_FS_OFFSET;
  int local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_178;
  undefined4 local_174;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  *(undefined4 *)(this + 0x214) = 10;
  *(undefined4 *)(this + 0x218) = 0;
  rglString::rglString((rglString *)&local_d8,"starting");
                    /* try { // try from 00f57d31 to 00f57d35 has its CatchHandler @ 00f5837c */
  uVar6 = widget_create_root_window((rglString *)&local_d8,true);
  *(undefined8 *)(this + 0x150) = uVar6;
  rglString::~rglString((rglString *)&local_d8);
  uVar6 = create_progressbar(*(rglContainer_widget **)(this + 0x150),0.1,0.07,0.8,0.03);
  *(undefined8 *)(this + 0x160) = uVar6;
  cVar3 = rglConfig::get_use_vertex_shaders((rglConfig *)rgl_config);
  if (cVar3 != '\0') {
    lVar2 = *(long *)(*(long *)(this + 0x160) + 800);
    if (((lVar2 != 0) && (uVar5 = *(uint *)(lVar2 + 0x158), (uVar5 & 0x1000000) == 0)) &&
       (*(char *)(lVar2 + 0x231) != '\0')) {
      lVar10 = *(long *)(lVar2 + 0x1b8);
      iVar8 = (int)(*(long *)(lVar2 + 0x1c0) - lVar10 >> 3) * 0x38e38e39;
      if (0 < iVar8) {
        lVar9 = 0;
        do {
          uVar5 = *(uint *)(lVar10 + 0x3c + lVar9);
          local_d8 = (float)(uVar5 >> 0x10 & 0xff) / 255.0;
          local_d4 = (float)(uVar5 >> 8 & 0xff) / 255.0;
          local_d0 = (float)(uVar5 & 0xff) / 255.0;
          local_cc = (float)(uVar5 >> 0x18) / 255.0;
          local_d8 = powf(local_d8,2.2);
          local_d4 = powf(local_d4,2.2);
          local_d0 = powf(local_d0,2.2);
          lVar10 = *(long *)(lVar2 + 0x1b8);
          uVar4 = rgl_vec4_to_argb((rglVec3 *)&local_d8);
          lVar1 = lVar10 + lVar9;
          lVar9 = lVar9 + 0x48;
          *(undefined4 *)(lVar1 + 0x3c) = uVar4;
          *(undefined4 *)(lVar1 + 0x40) = uVar4;
        } while (((ulong)(iVar8 - 1) * 9 + 9) * 8 != lVar9);
        uVar5 = *(uint *)(lVar2 + 0x158);
      }
      *(uint *)(lVar2 + 0x158) = uVar5 | 0x1000000;
    }
  }
  application_load_game_variables(true);
  rglString::rglString((rglString *)&local_d8,"");
                    /* try { // try from 00f57f85 to 00f57f89 has its CatchHandler @ 00f58378 */
  uVar6 = create_simple_text(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_d8,0.0,
                             0.025,1.0,0.04);
  *(undefined8 *)(this + 0x158) = uVar6;
  rglString::~rglString((rglString *)&local_d8);
  local_19c = 2.24208e-44;
  (**(code **)(**(long **)(this + 0x158) + 0x110))(*(long **)(this + 0x158),&local_19c);
  local_d8 = 0.03;
  local_d4 = 0.03;
  (**(code **)(**(long **)(this + 0x158) + 0x100))(*(long **)(this + 0x158),&local_d8);
  rglString::rglString((rglString *)&local_d8,"starting_window_progress_text_color");
                    /* try { // try from 00f5800c to 00f58010 has its CatchHandler @ 00f58376 */
  local_1ac = rglIni_file::get_hex_value_with_key
                        ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  if (local_1ac == 0) {
    local_1ac = -0x4455de;
  }
  (**(code **)(**(long **)(this + 0x158) + 0x180))(*(long **)(this + 0x158),&local_1ac);
  local_19c = 0.0;
  local_1a0 = 0.0;
  local_1a4 = -1.0;
  local_1a8 = -1.0;
  rglString::rglString((rglString *)&local_d8,"warrider_logo");
                    /* try { // try from 00f58093 to 00f58097 has its CatchHandler @ 00f58371 */
  rglString::rglString((rglString *)&local_178,"game_logo");
                    /* try { // try from 00f580ce to 00f580d2 has its CatchHandler @ 00f5833c */
  uVar6 = widget_create_image(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_178,
                              (rglString *)&local_d8,&local_1a8,&local_1a4,&local_1a0,&local_19c);
  *(undefined8 *)(this + 0x168) = uVar6;
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"load_menu_back_a");
                    /* try { // try from 00f58111 to 00f58115 has its CatchHandler @ 00f5837a */
  prVar7 = (rglMesh *)
           rglResource_manager::search_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  if (prVar7 == (rglMesh *)0x0) {
    rgl_warning(
               "Could not load \"load_menu_back_a\" mesh for loading window background, please check you module loads all up-to-date core resources"
               );
    prVar7 = ::operator_new(0x3d0);
                    /* try { // try from 00f5821c to 00f58220 has its CatchHandler @ 00f58337 */
    rglMesh::rglMesh(prVar7);
    if (rgl_rm._1424_8_ == 0) {
      rglString::rglString((rglString *)&local_d8,"default");
                    /* try { // try from 00f5830e to 00f58312 has its CatchHandler @ 00f5837e */
      rgl_rm._1424_8_ =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
      rglString::~rglString((rglString *)&local_d8);
    }
    *(undefined8 *)(prVar7 + 0x150) = rgl_rm._1424_8_;
    local_19c = -NAN;
    local_178 = 0x3f800000;
    local_174 = 0x3f800000;
    local_188 = 0;
    local_184 = 0;
    local_198 = 0x3f800000;
    local_194 = 0x3f800000;
    local_d8 = 0.0;
    local_d4 = 0.0;
    local_d0 = 0.0;
    rglMesh::add_rectangle
              (prVar7,(rglVec3 *)&local_d8,(rglVec2 *)&local_198,(rglVec2 *)&local_188,
               (rglVec2 *)&local_178,(uint *)&local_19c);
    local_19c = -NAN;
    (**(code **)(**(long **)(this + 0x158) + 0x180))(*(long **)(this + 0x158),&local_19c);
  }
  else {
    prVar7 = (rglMesh *)rglMesh::create_copy(prVar7);
  }
  (**(code **)(**(long **)(this + 0x150) + 0x120))(*(long **)(this + 0x150),0,prVar7);
  if (*(rglMesh **)(*(long *)(this + 0x150) + 0x1c8) != (rglMesh *)0x0) {
    local_d8 = 1.0;
    local_d4 = 0.7505;
    local_178 = 0;
    local_174 = 0;
    rglMesh::rescale_mesh_2d
              (*(rglMesh **)(*(long *)(this + 0x150) + 0x1c8),(rglVec2 *)&local_178,
               (rglVec2 *)&local_d8);
  }
  rglString::operator=((rglString *)(this + 0x170),"");
  *(undefined4 *)(this + 0x208) = 0;
  uVar4 = SDL_GetTicks();
  *(undefined4 *)(this + 0x40c) = uVar4;
  *(undefined4 *)(this + 0x20c) = 0;
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + 0x210) = 1;
  if (local_40 != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

