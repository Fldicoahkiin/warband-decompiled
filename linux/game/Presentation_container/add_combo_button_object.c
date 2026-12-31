// Presentation_container::add_combo_button_object()  Linux 0x1064c90

/* Presentation_container::add_combo_button_object() */

int __thiscall Presentation_container::add_combo_button_object(Presentation_container *this)

{
  code *pcVar1;
  long *plVar2;
  rglWidget_base *this_00;
  rglWidget_base *prVar3;
  rglMesh *prVar4;
  undefined8 uVar5;
  long in_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  rglWidget_base *local_180;
  undefined4 local_178;
  undefined4 uStack_174;
  rglString local_168 [160];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(0x3b0);
                    /* try { // try from 01064cc3 to 01064cc7 has its CatchHandler @ 010654a6 */
  rglWidget_base::rglWidget_base(this_00);
  prVar3 = this_00 + 0x340;
  *(undefined4 *)(this_00 + 0x314) = 0;
  this_00[0x222] = (rglWidget_base)0x0;
  *(undefined ***)this_00 = &PTR__rglCombo_button_0142f788;
  *(undefined8 *)(this_00 + 0x328) = 0;
  *(undefined8 *)(this_00 + 0x330) = 0;
  *(undefined8 *)(this_00 + 0x338) = 0;
  this_00[0x318] = (rglWidget_base)0x0;
  *(undefined8 *)(this_00 + 800) = 0;
  *(undefined4 *)(this_00 + 0x300) = 0;
  *(undefined4 *)(this_00 + 0x2fc) = 0;
  *(undefined4 *)(this_00 + 0x390) = 0x3e67ef9e;
  *(undefined4 *)(this_00 + 0x394) = 0x3ced9168;
  *(undefined4 *)(this_00 + 0x398) = 0x3c5d2f1b;
  *(undefined4 *)(this_00 + 0x39c) = 0x3c9374bc;
  *(undefined4 *)(this_00 + 0x3a0) = 0x3c9374bc;
  *(undefined4 *)(this_00 + 0x3a4) = 0x3ca3d70a;
  *(undefined4 *)(this_00 + 0x3a8) = 0x3c23d70a;
  do {
    *(undefined8 *)prVar3 = 0;
    prVar3 = prVar3 + 8;
  } while (prVar3 != this_00 + 0x390);
  local_c8 = 0;
  local_c4 = 0;
  rglWidget_base::set_position(this_00,(rglVec2 *)&local_c8);
  pcVar1 = *(code **)(*(long *)this_00 + 0x130);
  rglString::rglString((rglString *)&local_c8,"button_drop");
                    /* try { // try from 01064ddf to 01064deb has its CatchHandler @ 010654a4 */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar5 = rglMesh::create_copy(prVar4);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this_00 + 0x1e8) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1e8) + 8))();
    }
    *(undefined8 *)(this_00 + 0x1e8) = uVar5;
  }
  else {
                    /* try { // try from 0106547b to 0106547d has its CatchHandler @ 010654a4 */
    (*pcVar1)(this_00,4,uVar5);
  }
  rglString::~rglString((rglString *)&local_c8);
  local_c8 = 0x3f800000;
  local_c4 = 0x3f000000;
  local_c0 = 0x3f800000;
  rglMesh::scale_vertices(*(rglMesh **)(this_00 + 0x1e8),(rglVec3 *)&local_c8,false,1.0);
  pcVar1 = *(code **)(*(long *)this_00 + 0x130);
  rglString::rglString((rglString *)&local_c8,"button_drop_clicked");
                    /* try { // try from 01064e8a to 01064e96 has its CatchHandler @ 010654ab */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar5 = rglMesh::create_copy(prVar4);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this_00 + 0x1e0) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1e0) + 8))();
    }
    *(undefined8 *)(this_00 + 0x1e0) = uVar5;
  }
  else {
                    /* try { // try from 01065463 to 01065465 has its CatchHandler @ 010654ab */
    (*pcVar1)(this_00,3,uVar5);
  }
  rglString::~rglString((rglString *)&local_c8);
  local_c8 = 0x3f800000;
  local_c4 = 0x3f000000;
  local_c0 = 0x3f800000;
  rglMesh::scale_vertices(*(rglMesh **)(this_00 + 0x1e0),(rglVec3 *)&local_c8,false,1.0);
  pcVar1 = *(code **)(*(long *)this_00 + 0x130);
  rglString::rglString((rglString *)&local_c8,"button_drop_hl");
                    /* try { // try from 01064f35 to 01064f41 has its CatchHandler @ 010654f6 */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar5 = rglMesh::create_copy(prVar4);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this_00 + 0x1f0) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1f0) + 8))();
    }
    *(undefined8 *)(this_00 + 0x1f0) = uVar5;
  }
  else {
                    /* try { // try from 0106544b to 0106544d has its CatchHandler @ 010654f6 */
    (*pcVar1)(this_00,5,uVar5);
  }
  rglString::~rglString((rglString *)&local_c8);
  local_c8 = 0x3f800000;
  local_c4 = 0x3f000000;
  local_c0 = 0x3f800000;
  rglMesh::scale_vertices(*(rglMesh **)(this_00 + 0x1f0),(rglVec3 *)&local_c8,false,1.0);
  rglString::rglString((rglString *)&local_c8,"button_drop_child");
                    /* try { // try from 01064fd6 to 01064fda has its CatchHandler @ 010654fa */
  uVar5 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  *(undefined8 *)(this_00 + 0x360) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"button_drop_child_clicked");
                    /* try { // try from 0106500e to 01065012 has its CatchHandler @ 010654f8 */
  uVar5 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  *(undefined8 *)(this_00 + 0x358) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"button_drop_child_hl");
                    /* try { // try from 01065046 to 0106504a has its CatchHandler @ 0106549d */
  uVar5 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  *(undefined8 *)(this_00 + 0x368) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(*(long *)this_00 + 0xf0);
  rglString::rglString((rglString *)&local_c8,"combobox_button_size_y");
                    /* try { // try from 01065088 to 010650a1 has its CatchHandler @ 01065500 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"combobox_button_size_x");
                    /* try { // try from 010650ac to 010650cd has its CatchHandler @ 010654fe */
  local_178 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
  uStack_174 = uVar6;
  (*pcVar1)(this_00,&local_178);
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_size_x");
                    /* try { // try from 01065104 to 01065108 has its CatchHandler @ 010654fc */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  *(undefined4 *)(this_00 + 0x390) = uVar6;
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_size_y");
                    /* try { // try from 0106513d to 01065141 has its CatchHandler @ 010654f2 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  *(undefined4 *)(this_00 + 0x394) = uVar6;
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_position_x");
                    /* try { // try from 01065176 to 0106517a has its CatchHandler @ 010654ee */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  *(undefined4 *)(this_00 + 0x398) = uVar6;
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_text_size_y");
                    /* try { // try from 010651af to 010651c8 has its CatchHandler @ 010654ec */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"combobox_child_button_text_size_x");
                    /* try { // try from 010651d3 to 010651d7 has its CatchHandler @ 010654f0 */
  uVar7 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
  *(undefined4 *)(this_00 + 0x39c) = uVar7;
  *(undefined4 *)(this_00 + 0x3a0) = uVar6;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_text_position_y");
                    /* try { // try from 01065224 to 0106523d has its CatchHandler @ 010654ea */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"combobox_child_button_text_position_x");
                    /* try { // try from 01065248 to 0106524c has its CatchHandler @ 010654e5 */
  uVar7 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
  *(undefined4 *)(this_00 + 0x3a4) = uVar7;
  *(undefined4 *)(this_00 + 0x3a8) = uVar6;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_text_size");
                    /* try { // try from 01065299 to 0106529d has its CatchHandler @ 010654e3 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  local_c8 = uVar6;
  local_c4 = uVar6;
  (**(code **)(*(long *)this_00 + 0x100))(this_00,&local_c8);
  pcVar1 = *(code **)(*(long *)this_00 + 0x108);
  rglString::rglString((rglString *)&local_c8,"combobox_text_position_y");
                    /* try { // try from 01065309 to 01065322 has its CatchHandler @ 010654e1 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"combobox_text_position_x");
                    /* try { // try from 0106532d to 01065331 has its CatchHandler @ 010654f4 */
  local_178 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
  uStack_174 = uVar6;
  if (pcVar1 == rglWidget_base::set_text_position) {
    if ((*(uint *)(this_00 + 0x2dc) & 1) != 0) {
      *(uint *)(this_00 + 0x2dc) = *(uint *)(this_00 + 0x2dc) & 0xfffffffe;
    }
    *(ulong *)(this_00 + 0x2c8) = CONCAT44(uVar6,local_178);
  }
  else {
                    /* try { // try from 01065438 to 0106543a has its CatchHandler @ 010654f4 */
    (*pcVar1)(this_00,&local_178);
  }
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(*(long *)this_00 + 0x198);
  rglString::rglString((rglString *)&local_c8,"");
                    /* try { // try from 010653ae to 010653b0 has its CatchHandler @ 010654a2 */
  (*pcVar1)(this_00,&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  if (*(int *)(this + 0x40) < 0) {
    (**(code **)(**(long **)(this + 0x38) + 0x1e8))(*(long **)(this + 0x38),this_00);
  }
  else {
    plVar2 = *(long **)(*(long *)(*(long *)this + (long)*(int *)(this + 0x40) * 8) + 0x830);
    (**(code **)(*plVar2 + 0x1e8))(plVar2,this_00);
  }
  local_180 = this_00;
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,&local_180);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int)(*(long *)(this + 8) - *(long *)this >> 3) + -1;
}

