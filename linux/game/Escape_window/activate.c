// Escape_window::activate()  Linux 0xfa4fd0

/* Escape_window::activate() */

void __thiscall Escape_window::activate(Escape_window *this)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  code *pcVar5;
  undefined8 uVar6;
  rglContainer_widget *this_00;
  rglMesh *prVar7;
  rglMaterial *prVar8;
  long lVar9;
  long in_FS_OFFSET;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString((rglString *)&local_c8,"escape");
                    /* try { // try from 00fa5016 to 00fa501a has its CatchHandler @ 00fa5a31 */
  uVar6 = widget_create_root_window((rglString *)&local_c8,false);
  *(undefined8 *)(this + 0x150) = uVar6;
  rglString::~rglString((rglString *)&local_c8);
  local_18c = 0.0;
  local_190 = 0.0;
  local_194 = -1.0;
  local_198 = -1.0;
  rglString::rglString((rglString *)&local_c8,"ui_return_to_game");
                    /* try { // try from 00fa5073 to 00fa5077 has its CatchHandler @ 00fa5a8e */
  rglString::rglString((rglString *)&local_168,"return_button");
                    /* try { // try from 00fa50ae to 00fa50b2 has its CatchHandler @ 00fa5a8c */
  uVar6 = widget_create_transparent_button
                    (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_168,
                     (rglString *)&local_c8,&local_198,&local_194,&local_190,(int *)&local_18c);
  *(undefined8 *)(this + 0x1a0) = uVar6;
  rglString::~rglString((rglString *)&local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_18c = 0.0;
  local_190 = 0.0;
  local_194 = -1.0;
  local_198 = -1.0;
  rglString::rglString((rglString *)&local_c8,"ui_options");
                    /* try { // try from 00fa511a to 00fa511e has its CatchHandler @ 00fa5a8a */
  rglString::rglString((rglString *)&local_168,"options_button");
                    /* try { // try from 00fa5155 to 00fa5159 has its CatchHandler @ 00fa5a38 */
  uVar6 = widget_create_transparent_button
                    (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_168,
                     (rglString *)&local_c8,&local_198,&local_194,&local_190,(int *)&local_18c);
  *(undefined8 *)(this + 0x1b0) = uVar6;
  rglString::~rglString((rglString *)&local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_18c = 0.0;
  local_190 = 0.0;
  local_194 = -1.0;
  local_198 = -1.0;
  rglString::rglString((rglString *)&local_c8,"ui_save_and_exit");
                    /* try { // try from 00fa51c0 to 00fa51c4 has its CatchHandler @ 00fa5a7e */
  rglString::rglString((rglString *)&local_168,"save_exit_button");
                    /* try { // try from 00fa51fb to 00fa51ff has its CatchHandler @ 00fa5a88 */
  uVar6 = widget_create_transparent_button
                    (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_168,
                     (rglString *)&local_c8,&local_198,&local_194,&local_190,(int *)&local_18c);
  *(undefined8 *)(this + 0x1a8) = uVar6;
  rglString::~rglString((rglString *)&local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_c8 = 0x3e800000;
  local_c4 = 0x3d4ccccd;
  (**(code **)(**(long **)(this + 0x1a0) + 0xf0))(*(long **)(this + 0x1a0),&local_c8);
  local_18c = 2.24208e-44;
  (**(code **)(**(long **)(this + 0x1a0) + 0x110))(*(long **)(this + 0x1a0),&local_18c);
  local_18c = 2.24208e-44;
  (**(code **)(**(long **)(this + 0x1b0) + 0x110))(*(long **)(this + 0x1b0),&local_18c);
  lVar9 = cur_game;
  if (*(char *)(cur_game + 0xa4) != '\0') {
    plVar2 = *(long **)(this + 0x1a8);
    if (*(code **)(*plVar2 + 0x1c8) == rglButton_base::disable) {
      *(undefined1 *)((long)plVar2 + 0x222) = 0;
      *(uint *)((long)plVar2 + 0x1c4) = *(uint *)((long)plVar2 + 0x1c4) | 2;
    }
    else {
      (**(code **)(*plVar2 + 0x1c8))();
      lVar9 = cur_game;
    }
  }
  iVar1 = *(int *)(lVar9 + 0x778);
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  if (iVar1 != 0) {
    local_18c = 0.0;
    local_190 = 0.0;
    local_194 = -1.0;
    local_198 = -1.0;
    rglString::rglString((rglString *)&local_c8,"ui_save");
                    /* try { // try from 00fa5322 to 00fa5326 has its CatchHandler @ 00fa5a6c */
    rglString::rglString((rglString *)&local_168,"save_button");
                    /* try { // try from 00fa535d to 00fa5361 has its CatchHandler @ 00fa5a86 */
    uVar6 = widget_create_transparent_button
                      (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_168,
                       (rglString *)&local_c8,&local_198,&local_194,&local_190,(int *)&local_18c);
    *(undefined8 *)(this + 0x1b8) = uVar6;
    rglString::~rglString((rglString *)&local_168);
    rglString::~rglString((rglString *)&local_c8);
    local_18c = 0.0;
    local_190 = 0.0;
    local_194 = -1.0;
    local_198 = -1.0;
    rglString::rglString((rglString *)&local_c8,"ui_save_as");
                    /* try { // try from 00fa53ca to 00fa53ce has its CatchHandler @ 00fa5a84 */
    rglString::rglString((rglString *)&local_168,"save_as_button");
                    /* try { // try from 00fa5405 to 00fa5409 has its CatchHandler @ 00fa5a82 */
    uVar6 = widget_create_transparent_button
                      (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_168,
                       (rglString *)&local_c8,&local_198,&local_194,&local_190,(int *)&local_18c);
    *(undefined8 *)(this + 0x1c0) = uVar6;
    rglString::~rglString((rglString *)&local_168);
    rglString::~rglString((rglString *)&local_c8);
    local_18c = 0.0;
    local_190 = 0.0;
    local_194 = -1.0;
    local_198 = -1.0;
    rglString::rglString((rglString *)&local_c8,"ui_quit_without_saving");
                    /* try { // try from 00fa5472 to 00fa5476 has its CatchHandler @ 00fa5a98 */
    rglString::rglString((rglString *)&local_168,"exit_button");
                    /* try { // try from 00fa54ad to 00fa54b1 has its CatchHandler @ 00fa5a65 */
    uVar6 = widget_create_transparent_button
                      (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_168,
                       (rglString *)&local_c8,&local_198,&local_194,&local_190,(int *)&local_18c);
    *(undefined8 *)(this + 0x1c8) = uVar6;
    rglString::~rglString((rglString *)&local_168);
    rglString::~rglString((rglString *)&local_c8);
    if (*(char *)(cur_game + 0xa4) != '\0') {
      plVar2 = *(long **)(this + 0x1b8);
      if (*(code **)(*plVar2 + 0x1c8) == rglButton_base::disable) {
        *(uint *)((long)plVar2 + 0x1c4) = *(uint *)((long)plVar2 + 0x1c4) | 2;
        *(undefined1 *)((long)plVar2 + 0x222) = 0;
      }
      else {
        (**(code **)(*plVar2 + 0x1c8))();
      }
      plVar2 = *(long **)(this + 0x1c0);
      if (*(code **)(*plVar2 + 0x1c8) == rglButton_base::disable) {
        *(undefined1 *)((long)plVar2 + 0x222) = 0;
        *(uint *)((long)plVar2 + 0x1c4) = *(uint *)((long)plVar2 + 0x1c4) | 2;
      }
      else {
        (**(code **)(*plVar2 + 0x1c8))();
      }
    }
  }
  local_18c = 0.0;
  local_190 = 0.0;
  local_194 = -1.0;
  local_198 = -1.0;
  rglString::rglString((rglString *)&local_c8,"warrider_logo");
                    /* try { // try from 00fa552c to 00fa5530 has its CatchHandler @ 00fa5a96 */
  rglString::rglString((rglString *)&local_168,"game_logo");
                    /* try { // try from 00fa5567 to 00fa556b has its CatchHandler @ 00fa5a94 */
  uVar6 = widget_create_image(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_168,
                              (rglString *)&local_c8,&local_198,&local_194,&local_190,&local_18c);
  *(undefined8 *)(this + 0x1d0) = uVar6;
  rglString::~rglString((rglString *)&local_168);
  rglString::~rglString((rglString *)&local_c8);
  iVar1 = DAT_040f3f50;
  if (-1 < DAT_040f3f50) {
    plVar2 = *(long **)(this + 0x150);
    *(undefined4 *)(this + 0x198) = 0xffffffff;
    *(int *)(this + 0x170) = iVar1;
    rglString::rglString((rglString *)&local_c8,"_presentation");
                    /* try { // try from 00fa55d9 to 00fa55dd has its CatchHandler @ 00fa5a92 */
    rglString::operator+(&local_168,(rglString *)(plVar2 + 99),(rglString *)&local_c8);
                    /* try { // try from 00fa55e3 to 00fa55e7 has its CatchHandler @ 00fa5a90 */
    this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00fa55f5 to 00fa55f9 has its CatchHandler @ 00fa5a33 */
    rglContainer_widget::rglContainer_widget(this_00,(rglString *)&local_168);
    *(rglContainer_widget **)(this + 400) = this_00;
    rglString::~rglString((rglString *)&local_168);
    rglString::~rglString((rglString *)&local_c8);
    (**(code **)(**(long **)(this + 400) + 0xf0))(*(long **)(this + 400),(long)plVar2 + 0x1b4);
    plVar3 = *(long **)(this + 400);
    uVar6 = *(undefined8 *)((long)plVar2 + 0x1a4);
    plVar4 = (long *)plVar3[0x5d];
    *(undefined8 *)((long)plVar3 + 0x1ac) = uVar6;
    if (plVar4 == (long *)0x0) {
      *(undefined8 *)((long)plVar3 + 0x1a4) = uVar6;
    }
    else {
      (**(code **)(*plVar4 + 0xe0))(plVar4,plVar3);
    }
    (**(code **)(*plVar3 + 0xe8))(plVar3);
    *(undefined4 *)(this + 0x174) =
         *(undefined4 *)((long)*(int *)(this + 0x170) * 0xc0 + presentation_manager + 0x98);
    lVar9 = *plVar2;
    *(undefined4 *)(*(long *)(this + 400) + 0x3c8) = 0x42c80000;
    (**(code **)(lVar9 + 0x1e8))(plVar2);
    lVar9 = (long)*(int *)(this + 0x170) * 0xc0 + presentation_manager;
    if (0 < *(int *)(lVar9 + 0xb8)) {
      pcVar5 = *(code **)(**(long **)(this + 400) + 0x120);
      uVar6 = Game_mesh_manager::get_mesh_via_copy
                        ((Game_mesh_manager *)&game_mesh_manager,*(int *)(lVar9 + 0xb8));
      (*pcVar5)(*(undefined8 *)(this + 400),0,uVar6);
      lVar9 = (long)*(int *)(this + 0x170) * 0xc0 + presentation_manager;
    }
    cur_presentation_container = this + 0x158;
    *(undefined8 *)(this + 0x180) = (&rgl_cur_msec)[*(int *)(this + 0x178)];
    Simple_trigger_list::tick((Simple_trigger_list *)(lVar9 + 0xa0),-0x3c);
  }
  if ((*(int *)(this + 0x170) < 0) || (*(long *)(*(long *)(this + 0x150) + 0x1c8) == 0)) {
    rglString::rglString((rglString *)&local_c8,"load_menu_back_a");
                    /* try { // try from 00fa57ad to 00fa57b1 has its CatchHandler @ 00fa5a80 */
    prVar7 = (rglMesh *)
             rglResource_manager::search_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
    rglString::~rglString((rglString *)&local_c8);
    if (prVar7 == (rglMesh *)0x0) {
      rgl_warning(
                 "Could not load \"load_menu_back_a\" mesh for loading window background, please check you module loads all up-to-date core resources"
                 );
      prVar7 = ::operator_new(0x3d0);
                    /* try { // try from 00fa595c to 00fa5960 has its CatchHandler @ 00fa5a67 */
      rglMesh::rglMesh(prVar7);
      uVar6 = rglResource_manager::get_default_material((rglResource_manager *)rgl_rm);
      *(undefined8 *)(prVar7 + 0x150) = uVar6;
      local_18c = -NAN;
      local_168 = 0x3f800000;
      local_164 = 0x3f800000;
      local_178 = 0;
      local_174 = 0;
      local_188 = 0x3f800000;
      local_184 = 0x3f800000;
      local_c8 = 0;
      local_c4 = 0;
      local_c0 = 0;
      rglMesh::add_rectangle
                (prVar7,(rglVec3 *)&local_c8,(rglVec2 *)&local_188,(rglVec2 *)&local_178,
                 (rglVec2 *)&local_168,(uint *)&local_18c);
    }
    else {
      prVar7 = (rglMesh *)rglMesh::create_copy(prVar7);
    }
    rglString::rglString((rglString *)&local_c8,"escape_menu");
                    /* try { // try from 00fa57f2 to 00fa57f6 has its CatchHandler @ 00fa5a2c */
    prVar8 = (rglMaterial *)
             rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_c8)
    ;
    rglMesh::set_material(prVar7,prVar8);
    rglString::~rglString((rglString *)&local_c8);
    (**(code **)(**(long **)(this + 0x150) + 0x120))(*(long **)(this + 0x150),0,prVar7);
    if (*(rglMesh **)(*(long *)(this + 0x150) + 0x1c8) != (rglMesh *)0x0) {
      local_c8 = 0x3f800000;
      local_c4 = 0x3f4020c5;
      local_168 = 0;
      local_164 = 0;
      rglMesh::rescale_mesh_2d
                (*(rglMesh **)(*(long *)(this + 0x150) + 0x1c8),(rglVec2 *)&local_168,
                 (rglVec2 *)&local_c8);
    }
  }
  DAT_020b5081 = 1;
  DAT_020b5082 = 1;
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

