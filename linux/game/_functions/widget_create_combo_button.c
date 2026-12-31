// widget_create_combo_button(rglContainer_widget*, rglString const&, float const&, float const&, float const&)  Linux 0xf57250

/* widget_create_combo_button(rglContainer_widget*, rglString const&, float const&, float const&,
   float const&) */

rglWidget_base *
widget_create_combo_button
          (rglContainer_widget *param_1,rglString *param_2,float *param_3,float *param_4,
          float *param_5)

{
  code *pcVar1;
  rglWidget_base *this;
  rglWidget_base *prVar2;
  long lVar3;
  rglMesh *prVar4;
  undefined8 uVar5;
  long in_FS_OFFSET;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  rglString local_218 [160];
  rglString local_178 [160];
  float local_d8;
  float fStack_d4;
  undefined4 local_d0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x3b0);
                    /* try { // try from 00f57293 to 00f57297 has its CatchHandler @ 00f57a33 */
  rglWidget_base::rglWidget_base(this);
  prVar2 = this + 0x340;
  *(undefined4 *)(this + 0x314) = 0;
  this[0x222] = (rglWidget_base)0x0;
  *(undefined ***)this = &PTR__rglCombo_button_0142f788;
  *(undefined8 *)(this + 0x328) = 0;
  *(undefined8 *)(this + 0x330) = 0;
  *(undefined8 *)(this + 0x338) = 0;
  this[0x318] = (rglWidget_base)0x0;
  *(undefined8 *)(this + 800) = 0;
  *(undefined4 *)(this + 0x300) = 0;
  *(undefined4 *)(this + 0x2fc) = 0;
  *(undefined4 *)(this + 0x390) = 0x3e67ef9e;
  *(undefined4 *)(this + 0x394) = 0x3ced9168;
  *(undefined4 *)(this + 0x398) = 0x3c5d2f1b;
  *(undefined4 *)(this + 0x39c) = 0x3c9374bc;
  *(undefined4 *)(this + 0x3a0) = 0x3c9374bc;
  *(undefined4 *)(this + 0x3a4) = 0x3ca3d70a;
  *(undefined4 *)(this + 0x3a8) = 0x3c23d70a;
  do {
    *(undefined8 *)prVar2 = 0;
    prVar2 = prVar2 + 8;
  } while (this + 0x390 != prVar2);
  local_d8 = *param_3;
  fStack_d4 = *param_4;
  if (((local_d8 == -1.0) && (fStack_d4 == -1.0)) && (*param_5 == 0.0)) {
    rglString::rglString(local_218,"_");
                    /* try { // try from 00f57903 to 00f57907 has its CatchHandler @ 00f579eb */
    rglString::operator+(local_178,(rglString *)(param_1 + 0x318),local_218);
                    /* try { // try from 00f57919 to 00f5791d has its CatchHandler @ 00f57a63 */
    rglString::operator+((rglString *)&local_d8,local_178,param_2);
                    /* try { // try from 00f57924 to 00f57928 has its CatchHandler @ 00f57a5e */
    FUN_00ebb570(this,(rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString(local_178);
    rglString::~rglString(local_218);
  }
  else {
    rglWidget_base::set_position(this,(rglVec2 *)&local_d8);
    local_d8 = *param_5;
    fStack_d4 = local_d8;
    (**(code **)(*(long *)this + 0x100))(this,(rglVec2 *)&local_d8);
  }
  fVar6 = *(float *)(this + 0x2d4) / 0.02;
  lVar3 = *(long *)this;
  local_d8 = 0.0;
  fStack_d4 = fVar6 * 0.0115;
  if (*(code **)(lVar3 + 0x108) == rglWidget_base::set_text_position) {
    if ((*(uint *)(this + 0x2dc) & 1) != 0) {
      *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffe;
    }
    *(ulong *)(this + 0x2c8) = (ulong)(uint)fStack_d4 << 0x20;
  }
  else {
    (**(code **)(lVar3 + 0x108))(this,(rglString *)&local_d8);
    lVar3 = *(long *)this;
  }
  pcVar1 = *(code **)(lVar3 + 0x130);
  rglString::rglString((rglString *)&local_d8,"button_drop");
                    /* try { // try from 00f5745c to 00f57468 has its CatchHandler @ 00f579f0 */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar5 = rglMesh::create_copy(prVar4);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1e8) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1e8) + 8))();
    }
    *(undefined8 *)(this + 0x1e8) = uVar5;
  }
  else {
                    /* try { // try from 00f579e3 to 00f579e5 has its CatchHandler @ 00f579f0 */
    (*pcVar1)(this,4,uVar5);
  }
  rglString::~rglString((rglString *)&local_d8);
  fVar9 = fVar6 * 0.5;
  local_d0 = 0x3f800000;
  local_d8 = fVar6;
  fStack_d4 = fVar9;
  rglMesh::scale_vertices(*(rglMesh **)(this + 0x1e8),(rglVec3 *)&local_d8,false,1.0);
  pcVar1 = *(code **)(*(long *)this + 0x130);
  rglString::rglString((rglString *)&local_d8,"button_drop_clicked");
                    /* try { // try from 00f57507 to 00f57513 has its CatchHandler @ 00f57a31 */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar5 = rglMesh::create_copy(prVar4);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1e0) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1e0) + 8))();
    }
    *(undefined8 *)(this + 0x1e0) = uVar5;
  }
  else {
                    /* try { // try from 00f579cb to 00f579cd has its CatchHandler @ 00f57a31 */
    (*pcVar1)(this,3,uVar5);
  }
  rglString::~rglString((rglString *)&local_d8);
  local_d0 = 0x3f800000;
  local_d8 = fVar6;
  fStack_d4 = fVar9;
  rglMesh::scale_vertices(*(rglMesh **)(this + 0x1e0),(rglVec3 *)&local_d8,false,1.0);
  pcVar1 = *(code **)(*(long *)this + 0x130);
  rglString::rglString((rglString *)&local_d8,"button_drop_hl");
                    /* try { // try from 00f575a6 to 00f575b2 has its CatchHandler @ 00f57a2f */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar5 = rglMesh::create_copy(prVar4);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1f0) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1f0) + 8))();
    }
    *(undefined8 *)(this + 0x1f0) = uVar5;
  }
  else {
                    /* try { // try from 00f579b3 to 00f579b5 has its CatchHandler @ 00f57a2f */
    (*pcVar1)(this,5,uVar5);
  }
  rglString::~rglString((rglString *)&local_d8);
  local_d0 = 0x3f800000;
  local_d8 = fVar6;
  fStack_d4 = fVar9;
  rglMesh::scale_vertices(*(rglMesh **)(this + 0x1f0),(rglVec3 *)&local_d8,false,1.0);
  (**(code **)(*(long *)this + 0x48))(this);
  local_d8 = fVar6 * 0.22;
  fStack_d4 = *(float *)(this + 0x1b8);
  (**(code **)(*(long *)this + 0xf0))(this,(rglString *)&local_d8);
  *(float *)(this + 0x19c) = fVar6;
  *(float *)(this + 0x1a0) = fVar6;
  pcVar1 = *(code **)(*(long *)this + 0x1e8);
  rglString::rglString((rglString *)&local_d8,"button_drop_child");
                    /* try { // try from 00f5769e to 00f576a2 has its CatchHandler @ 00f57a4c */
  uVar5 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  if (pcVar1 == rglCombo_button::set_child_mesh) {
    *(undefined8 *)(this + 0x360) = uVar5;
  }
  else {
                    /* try { // try from 00f5799b to 00f5799d has its CatchHandler @ 00f57a4c */
    (*pcVar1)(this,4,uVar5);
  }
  rglString::~rglString((rglString *)&local_d8);
  pcVar1 = *(code **)(*(long *)this + 0x1e8);
  rglString::rglString((rglString *)&local_d8,"button_drop_child_clicked");
                    /* try { // try from 00f576de to 00f576e2 has its CatchHandler @ 00f57a4a */
  uVar5 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  if (pcVar1 == rglCombo_button::set_child_mesh) {
    *(undefined8 *)(this + 0x358) = uVar5;
  }
  else {
                    /* try { // try from 00f57983 to 00f57985 has its CatchHandler @ 00f57a4a */
    (*pcVar1)(this,3,uVar5);
  }
  rglString::~rglString((rglString *)&local_d8);
  pcVar1 = *(code **)(*(long *)this + 0x1e8);
  rglString::rglString((rglString *)&local_d8,"button_drop_child_hl");
                    /* try { // try from 00f5771e to 00f57722 has its CatchHandler @ 00f57a38 */
  uVar5 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  if (pcVar1 == rglCombo_button::set_child_mesh) {
    *(undefined8 *)(this + 0x368) = uVar5;
  }
  else {
                    /* try { // try from 00f5796b to 00f5796d has its CatchHandler @ 00f57a38 */
    (*pcVar1)(this,5,uVar5);
  }
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"combobox_child_button_size_x");
                    /* try { // try from 00f57754 to 00f57758 has its CatchHandler @ 00f57a5c */
  uVar7 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  *(undefined4 *)(this + 0x390) = uVar7;
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"combobox_child_button_size_y");
                    /* try { // try from 00f5777e to 00f57782 has its CatchHandler @ 00f57a5a */
  uVar7 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  *(undefined4 *)(this + 0x394) = uVar7;
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"combobox_child_button_position_x");
                    /* try { // try from 00f577a8 to 00f577ac has its CatchHandler @ 00f57a6a */
  uVar7 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  *(undefined4 *)(this + 0x398) = uVar7;
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"combobox_child_button_text_size_y");
                    /* try { // try from 00f577d2 to 00f577f1 has its CatchHandler @ 00f57a68 */
  uVar7 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::rglString(local_178,"combobox_child_button_text_size_x");
                    /* try { // try from 00f577fa to 00f577fe has its CatchHandler @ 00f57a6c */
  uVar8 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_178);
  *(undefined4 *)(this + 0x39c) = uVar8;
  *(undefined4 *)(this + 0x3a0) = uVar7;
  rglString::~rglString(local_178);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"combobox_child_button_text_position_y");
                    /* try { // try from 00f5783a to 00f57851 has its CatchHandler @ 00f57a58 */
  uVar7 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::rglString(local_178,"combobox_child_button_text_position_x");
                    /* try { // try from 00f5785a to 00f5785e has its CatchHandler @ 00f57a53 */
  uVar8 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_178);
  *(undefined4 *)(this + 0x3a4) = uVar8;
  *(undefined4 *)(this + 0x3a8) = uVar7;
  rglString::~rglString(local_178);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

