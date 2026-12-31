// rglTab_control_widget::handle_event(rglWindow_event)  Linux 0xdcdf60

/* rglTab_control_widget::handle_event(rglWindow_event) */

undefined8 __thiscall rglTab_control_widget::handle_event(rglTab_control_widget *this,int param_2)

{
  code *pcVar1;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  rglMesh *prVar5;
  long in_FS_OFFSET;
  undefined4 uVar6;
  float fVar7;
  undefined4 local_178;
  undefined4 local_174;
  rglString local_168 [160];
  rglString local_c8 [152];
  long local_30;
  
  fVar2 = DAT_020b0204;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 - 1U < 2) {
    if (*(int *)(this + 0x31c) != 1) {
      if (param_2 != 2) goto LAB_00dcdf8d;
      goto LAB_00dcdfcd;
    }
    if (param_2 == 1) {
      rglString::rglString(local_c8,"tab_item_mouse_offset_y1");
                    /* try { // try from 00dce3e3 to 00dce3e7 has its CatchHandler @ 00dce4cb */
      fVar7 = (float)rglIni_file::get_float_value_with_key
                               ((rglIni_file *)game_variables_ini,local_c8);
      rglString::~rglString(local_c8);
      if (fVar2 <= fVar7) goto LAB_00dcdfcd;
    }
    *(undefined4 *)(this + 0x31c) = 2;
    pcVar1 = *(code **)(*(long *)this + 0xf0);
    rglString::rglString(local_c8,"tab_item_size_y");
                    /* try { // try from 00dce02a to 00dce046 has its CatchHandler @ 00dce4d9 */
    uVar6 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_c8);
    rglString::rglString(local_168,"tab_item_size_x");
                    /* try { // try from 00dce04f to 00dce073 has its CatchHandler @ 00dce4d7 */
    local_178 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
    local_174 = uVar6;
    (*pcVar1)(this,&local_178);
    rglString::~rglString(local_168);
    rglString::~rglString(local_c8);
    iVar3 = *(int *)(this + 0x318);
    if (iVar3 == 0xd) {
      pcVar1 = *(code **)(*(long *)this + 0x120);
      rglString::rglString(local_c8,"ui_general_op_hl");
                    /* try { // try from 00dce32f to 00dce346 has its CatchHandler @ 00dce4c5 */
      prVar5 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_c8);
      uVar4 = rglMesh::create_copy(prVar5);
      (*pcVar1)(this,0,uVar4);
      rglString::~rglString(local_c8);
      iVar3 = *(int *)(this + 0x318);
    }
    if (iVar3 == 0xe) {
      pcVar1 = *(code **)(*(long *)this + 0x120);
      rglString::rglString(local_c8,"ui_video_op_hl");
                    /* try { // try from 00dce473 to 00dce48a has its CatchHandler @ 00dce4dd */
      prVar5 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_c8);
      uVar4 = rglMesh::create_copy(prVar5);
      (*pcVar1)(this,0,uVar4);
      rglString::~rglString(local_c8);
      iVar3 = *(int *)(this + 0x318);
    }
    if (iVar3 == 0xf) {
      pcVar1 = *(code **)(*(long *)this + 0x120);
      rglString::rglString(local_c8,"ui_control_hl");
                    /* try { // try from 00dce42f to 00dce446 has its CatchHandler @ 00dce4cd */
      prVar5 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_c8);
      uVar4 = rglMesh::create_copy(prVar5);
      (*pcVar1)(this,0,uVar4);
      rglString::~rglString(local_c8);
    }
    pcVar1 = *(code **)(*(long *)this + 0xf0);
    rglString::rglString(local_c8,"tab_item_mouse_event_size_y");
                    /* try { // try from 00dce0c4 to 00dce0db has its CatchHandler @ 00dce4c9 */
    uVar6 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_c8);
    rglString::rglString(local_168,"tab_item_mouse_event_size_x");
                    /* try { // try from 00dce0e4 to 00dce103 has its CatchHandler @ 00dce4c7 */
    local_178 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
    local_174 = uVar6;
    (*pcVar1)(this,&local_178);
LAB_00dce220:
    rglString::~rglString(local_168);
    rglString::~rglString(local_c8);
  }
  else {
LAB_00dcdf8d:
    if ((param_2 != 4) && (uVar4 = 0, param_2 != 1)) goto LAB_00dcdf99;
    if (*(int *)(this + 0x31c) == 2) {
      if (param_2 == 1) {
        rglString::rglString(local_c8,"tab_item_mouse_offset_y1");
                    /* try { // try from 00dce38b to 00dce38f has its CatchHandler @ 00dce4db */
        fVar7 = (float)rglIni_file::get_float_value_with_key
                                 ((rglIni_file *)game_variables_ini,local_c8);
        rglString::~rglString(local_c8);
        if (fVar7 <= fVar2) goto LAB_00dcdfcd;
      }
      *(undefined4 *)(this + 0x31c) = 1;
      pcVar1 = *(code **)(*(long *)this + 0xf0);
      rglString::rglString(local_c8,"tab_item_size_y");
                    /* try { // try from 00dce14a to 00dce166 has its CatchHandler @ 00dce4c3 */
      uVar6 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_c8);
      rglString::rglString(local_168,"tab_item_size_x");
                    /* try { // try from 00dce16f to 00dce193 has its CatchHandler @ 00dce4a3 */
      local_178 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168)
      ;
      local_174 = uVar6;
      (*pcVar1)(this,&local_178);
      rglString::~rglString(local_168);
      rglString::~rglString(local_c8);
      iVar3 = *(int *)(this + 0x318);
      if (iVar3 == 0xd) {
        pcVar1 = *(code **)(*(long *)this + 0x120);
        rglString::rglString(local_c8,"ui_general_op_off");
                    /* try { // try from 00dce2e5 to 00dce2fc has its CatchHandler @ 00dce4d5 */
        prVar5 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_c8);
        uVar4 = rglMesh::create_copy(prVar5);
        (*pcVar1)(this,0,uVar4);
        rglString::~rglString(local_c8);
        iVar3 = *(int *)(this + 0x318);
      }
      if (iVar3 == 0xe) {
        pcVar1 = *(code **)(*(long *)this + 0x120);
        rglString::rglString(local_c8,"ui_video_op_off");
                    /* try { // try from 00dce29b to 00dce2b2 has its CatchHandler @ 00dce4be */
        prVar5 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_c8);
        uVar4 = rglMesh::create_copy(prVar5);
        (*pcVar1)(this,0,uVar4);
        rglString::~rglString(local_c8);
        iVar3 = *(int *)(this + 0x318);
      }
      if (iVar3 == 0xf) {
        pcVar1 = *(code **)(*(long *)this + 0x120);
        rglString::rglString(local_c8,"ui_control_off");
                    /* try { // try from 00dce257 to 00dce26e has its CatchHandler @ 00dce4d3 */
        prVar5 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_c8);
        uVar4 = rglMesh::create_copy(prVar5);
        (*pcVar1)(this,0,uVar4);
        rglString::~rglString(local_c8);
      }
      pcVar1 = *(code **)(*(long *)this + 0xf0);
      rglString::rglString(local_c8,"tab_item_mouse_event_size_y");
                    /* try { // try from 00dce1e0 to 00dce1f7 has its CatchHandler @ 00dce4d1 */
      uVar6 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_c8);
      rglString::rglString(local_168,"tab_item_mouse_event_size_x");
                    /* try { // try from 00dce200 to 00dce21f has its CatchHandler @ 00dce4cf */
      local_178 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168)
      ;
      local_174 = uVar6;
      (*pcVar1)(this,&local_178);
      goto LAB_00dce220;
    }
  }
LAB_00dcdfcd:
  uVar4 = 1;
LAB_00dcdf99:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

