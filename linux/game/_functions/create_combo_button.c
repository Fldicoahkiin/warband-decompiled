// create_combo_button(rglContainer_widget*, rglString const&, float, float, float)  Linux 0xf58640

/* create_combo_button(rglContainer_widget*, rglString const&, float, float, float) */

rglWidget_base *
create_combo_button(rglContainer_widget *param_1,rglString *param_2,float param_3,float param_4,
                   float param_5)

{
  code *pcVar1;
  long lVar2;
  rglWidget_base *this;
  rglWidget_base *prVar3;
  rglMesh *prVar4;
  undefined8 uVar5;
  long in_FS_OFFSET;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  float local_178;
  undefined4 uStack_174;
  rglString local_168 [160];
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x3b0);
                    /* try { // try from 00f5868a to 00f5868e has its CatchHandler @ 00f58eec */
  rglWidget_base::rglWidget_base(this);
  prVar3 = this + 0x340;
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
    *(undefined8 *)prVar3 = 0;
    prVar3 = prVar3 + 8;
  } while (prVar3 != this + 0x390);
  local_c8 = param_3 + 0.0176;
  local_c4 = param_4;
  rglWidget_base::set_position(this,(rglVec2 *)&local_c8);
  pcVar1 = *(code **)(*(long *)this + 0x130);
  rglString::rglString((rglString *)&local_c8,"button_drop");
                    /* try { // try from 00f587b7 to 00f587c3 has its CatchHandler @ 00f58eea */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar5 = rglMesh::create_copy(prVar4);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1e8) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1e8) + 8))();
    }
    *(undefined8 *)(this + 0x1e8) = uVar5;
  }
  else {
                    /* try { // try from 00f58eb3 to 00f58eb5 has its CatchHandler @ 00f58eea */
    (*pcVar1)(this,4,uVar5);
  }
  rglString::~rglString((rglString *)&local_c8);
  local_c4 = 0.5;
  local_c0 = 0x3f800000;
  local_c8 = param_5;
  rglMesh::scale_vertices(*(rglMesh **)(this + 0x1e8),(rglVec3 *)&local_c8,false,1.0);
  pcVar1 = *(code **)(*(long *)this + 0x130);
  rglString::rglString((rglString *)&local_c8,"button_drop_clicked");
                    /* try { // try from 00f58866 to 00f58872 has its CatchHandler @ 00f58ee8 */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar5 = rglMesh::create_copy(prVar4);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1e0) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1e0) + 8))();
    }
    *(undefined8 *)(this + 0x1e0) = uVar5;
  }
  else {
                    /* try { // try from 00f58e9b to 00f58e9d has its CatchHandler @ 00f58ee8 */
    (*pcVar1)(this,3,uVar5);
  }
  rglString::~rglString((rglString *)&local_c8);
  local_c4 = 0.5;
  local_c0 = 0x3f800000;
  local_c8 = param_5;
  rglMesh::scale_vertices(*(rglMesh **)(this + 0x1e0),(rglVec3 *)&local_c8,false,1.0);
  pcVar1 = *(code **)(*(long *)this + 0x130);
  rglString::rglString((rglString *)&local_c8,"button_drop_hl");
                    /* try { // try from 00f58915 to 00f58921 has its CatchHandler @ 00f58f0c */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar5 = rglMesh::create_copy(prVar4);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1f0) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1f0) + 8))();
    }
    *(undefined8 *)(this + 0x1f0) = uVar5;
  }
  else {
                    /* try { // try from 00f58e83 to 00f58e85 has its CatchHandler @ 00f58f0c */
    (*pcVar1)(this,5,uVar5);
  }
  rglString::~rglString((rglString *)&local_c8);
  local_c4 = 0.5;
  local_c0 = 0x3f800000;
  local_c8 = param_5;
  rglMesh::scale_vertices(*(rglMesh **)(this + 0x1f0),(rglVec3 *)&local_c8,false,1.0);
  pcVar1 = *(code **)(*(long *)this + 0x1e8);
  rglString::rglString((rglString *)&local_c8,"button_drop_child");
                    /* try { // try from 00f589c4 to 00f589c8 has its CatchHandler @ 00f58f0a */
  uVar5 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  if (pcVar1 == rglCombo_button::set_child_mesh) {
    *(undefined8 *)(this + 0x360) = uVar5;
  }
  else {
                    /* try { // try from 00f58e6b to 00f58e6d has its CatchHandler @ 00f58f0a */
    (*pcVar1)(this,4,uVar5);
  }
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(*(long *)this + 0x1e8);
  rglString::rglString((rglString *)&local_c8,"button_drop_child_clicked");
                    /* try { // try from 00f58a13 to 00f58a17 has its CatchHandler @ 00f58f08 */
  uVar5 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  if (pcVar1 == rglCombo_button::set_child_mesh) {
    *(undefined8 *)(this + 0x358) = uVar5;
  }
  else {
                    /* try { // try from 00f58e53 to 00f58e55 has its CatchHandler @ 00f58f08 */
    (*pcVar1)(this,3,uVar5);
  }
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(*(long *)this + 0x1e8);
  rglString::rglString((rglString *)&local_c8,"button_drop_child_hl");
                    /* try { // try from 00f58a62 to 00f58a66 has its CatchHandler @ 00f58f06 */
  uVar5 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  if (pcVar1 == rglCombo_button::set_child_mesh) {
    *(undefined8 *)(this + 0x368) = uVar5;
  }
  else {
                    /* try { // try from 00f58e3b to 00f58e3d has its CatchHandler @ 00f58f06 */
    (*pcVar1)(this,5,uVar5);
  }
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(*(long *)this + 0xf0);
  rglString::rglString((rglString *)&local_c8,"combobox_button_size_y");
                    /* try { // try from 00f58ab1 to 00f58aca has its CatchHandler @ 00f58ee6 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"combobox_button_size_x");
                    /* try { // try from 00f58ad5 to 00f58afc has its CatchHandler @ 00f58ee4 */
  local_178 = (float)rglIni_file::get_float_value_with_key
                               ((rglIni_file *)game_variables_ini,local_168);
  local_178 = local_178 * param_5;
  uStack_174 = uVar6;
  (*pcVar1)(this,&local_178);
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_size_x");
                    /* try { // try from 00f58b33 to 00f58b37 has its CatchHandler @ 00f58f1c */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  *(undefined4 *)(this + 0x390) = uVar6;
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_size_y");
                    /* try { // try from 00f58b6c to 00f58b70 has its CatchHandler @ 00f58f1a */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  *(undefined4 *)(this + 0x394) = uVar6;
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_position_x");
                    /* try { // try from 00f58ba5 to 00f58ba9 has its CatchHandler @ 00f58f18 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  *(undefined4 *)(this + 0x398) = uVar6;
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_text_size_y");
                    /* try { // try from 00f58bde to 00f58bf7 has its CatchHandler @ 00f58f16 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"combobox_child_button_text_size_x");
                    /* try { // try from 00f58c02 to 00f58c06 has its CatchHandler @ 00f58f14 */
  fVar7 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
  *(undefined4 *)(this + 0x3a0) = uVar6;
  *(float *)(this + 0x39c) = fVar7 / param_5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_text_position_y");
                    /* try { // try from 00f58c59 to 00f58c72 has its CatchHandler @ 00f58f12 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"combobox_child_button_text_position_x");
                    /* try { // try from 00f58c7d to 00f58c81 has its CatchHandler @ 00f58f10 */
  uVar8 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
  *(undefined4 *)(this + 0x3a4) = uVar8;
  *(undefined4 *)(this + 0x3a8) = uVar6;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_text_size");
                    /* try { // try from 00f58cce to 00f58cd2 has its CatchHandler @ 00f58f0e */
  fVar7 = (float)rglIni_file::get_float_value_with_key
                           ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  local_c8 = fVar7;
  local_c4 = fVar7;
  (**(code **)(*(long *)this + 0x100))(this,&local_c8);
  pcVar1 = *(code **)(*(long *)this + 0x108);
  rglString::rglString((rglString *)&local_c8,"combobox_text_position_y");
                    /* try { // try from 00f58d3e to 00f58d57 has its CatchHandler @ 00f58ec0 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"combobox_text_position_x");
                    /* try { // try from 00f58d62 to 00f58d66 has its CatchHandler @ 00f58ebb */
  local_178 = (float)rglIni_file::get_float_value_with_key
                               ((rglIni_file *)game_variables_ini,local_168);
  uStack_174 = uVar6;
  if (pcVar1 == rglWidget_base::set_text_position) {
    if ((*(uint *)(this + 0x2dc) & 1) != 0) {
      *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffe;
    }
    *(ulong *)(this + 0x2c8) = CONCAT44(uVar6,local_178);
  }
  else {
                    /* try { // try from 00f58e28 to 00f58e2a has its CatchHandler @ 00f58ebb */
    (*pcVar1)(this,&local_178);
  }
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(*(long *)this + 0x198))(this,param_2);
  lVar2 = *(long *)param_1;
  *(float *)(this + 0x19c) = param_5;
  *(undefined4 *)(this + 0x1a0) = 0x3f800000;
  (**(code **)(lVar2 + 0x1e8))(param_1,this);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

