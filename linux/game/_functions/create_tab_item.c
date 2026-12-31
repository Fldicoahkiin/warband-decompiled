// create_tab_item(rglContainer_widget*, rglString const&, bool, float, float, float, int)  Linux 0xddeae0

/* create_tab_item(rglContainer_widget*, rglString const&, bool, float, float, float, int) */

rglWidget_base *
create_tab_item(rglContainer_widget *param_1,rglString *param_2,bool param_3,float param_4,
               float param_5,float param_6,int param_7)

{
  long *plVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  rglWidget_base *this;
  long lVar5;
  rglMesh *prVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  char *pcVar11;
  undefined *puVar12;
  uint uVar13;
  uint uVar14;
  long in_FS_OFFSET;
  undefined4 uVar15;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  rglString local_178 [160];
  float local_d8;
  float local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(800);
                    /* try { // try from 00ddeb31 to 00ddeb35 has its CatchHandler @ 00ddf16d */
  rglWidget_base::rglWidget_base(this);
  *(undefined ***)this = &PTR__rglTab_control_widget_01418bc0;
  *(int *)(this + 0x318) = param_7;
  *(uint *)(this + 0x31c) = (uint)!param_3;
  rglString::rglString((rglString *)&local_d8,"tab_item_size_y");
                    /* try { // try from 00ddeb71 to 00ddeb8a has its CatchHandler @ 00ddf167 */
  uVar15 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::rglString(local_178,"tab_item_size_x");
                    /* try { // try from 00ddeb95 to 00ddebb8 has its CatchHandler @ 00ddf1a3 */
  local_188 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_178);
  uStack_184 = uVar15;
  rglWidget_base::set_size(this,(rglVec2 *)&local_188);
  rglString::~rglString(local_178);
  rglString::~rglString((rglString *)&local_d8);
  plVar1 = *(long **)(this + 0x2e8);
  *(float *)(this + 0x1ac) = param_4;
  *(float *)(this + 0x1b0) = param_5;
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)(this + 0x1a4) = *(undefined8 *)(this + 0x1ac);
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,this);
  }
  lVar5 = *(long *)this;
  if (*(code **)(lVar5 + 0xe8) != rglWidget_base::update_children) {
    (**(code **)(lVar5 + 0xe8))(this);
    lVar5 = *(long *)this;
  }
  local_18c = 0x10;
  if (*(code **)(lVar5 + 0x110) == rglWidget_base::set_text_flags) {
    *(undefined4 *)(this + 0x2dc) = 0x10;
    (**(code **)(lVar5 + 0x178))(this);
  }
  else {
    (**(code **)(lVar5 + 0x110))(this,&local_18c);
  }
  local_d8 = param_6;
  local_d4 = param_6;
  (**(code **)(*(long *)this + 0x100))(this,&local_d8);
  if (param_7 == 0xd) {
    pcVar11 = "ui_general_op_off";
    pcVar2 = *(code **)(*(long *)this + 0x120);
    if (param_3) {
      pcVar11 = "ui_general_op_on";
    }
    rglString::rglString((rglString *)&local_d8,pcVar11);
                    /* try { // try from 00ddf0de to 00ddf0f4 has its CatchHandler @ 00ddf1a1 */
    prVar6 = (rglMesh *)
             rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    uVar7 = rglMesh::create_copy(prVar6);
    (*pcVar2)(this,0,uVar7);
  }
  else if (param_7 == 0xe) {
    pcVar11 = "ui_video_op_off";
    pcVar2 = *(code **)(*(long *)this + 0x120);
    if (param_3) {
      pcVar11 = "ui_video_op_on";
    }
    rglString::rglString((rglString *)&local_d8,pcVar11);
                    /* try { // try from 00ddef66 to 00ddef7c has its CatchHandler @ 00ddf162 */
    prVar6 = (rglMesh *)
             rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    uVar7 = rglMesh::create_copy(prVar6);
    (*pcVar2)(this,0,uVar7);
  }
  else {
    if (param_7 != 0xf) goto LAB_00ddecf0;
    pcVar11 = "ui_control_on";
    pcVar2 = *(code **)(*(long *)this + 0x120);
    if (!param_3) {
      pcVar11 = "ui_control_off";
    }
    rglString::rglString((rglString *)&local_d8,pcVar11);
                    /* try { // try from 00ddeccc to 00ddece2 has its CatchHandler @ 00ddf169 */
    prVar6 = (rglMesh *)
             rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    uVar7 = rglMesh::create_copy(prVar6);
    (*pcVar2)(this,0,uVar7);
  }
  rglString::~rglString((rglString *)&local_d8);
LAB_00ddecf0:
  pcVar2 = *(code **)(*(long *)this + 0xf0);
  rglString::rglString((rglString *)&local_d8,"tab_text_size_y");
                    /* try { // try from 00dded1a to 00dded33 has its CatchHandler @ 00ddf16b */
  uVar15 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::rglString(local_178,"tab_text_size_x");
                    /* try { // try from 00dded3e to 00dded5e has its CatchHandler @ 00ddf1ac */
  local_188 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_178);
  uStack_184 = uVar15;
  (*pcVar2)(this,&local_188);
  rglString::~rglString(local_178);
  rglString::~rglString((rglString *)&local_d8);
  pcVar2 = *(code **)(*(long *)this + 0x108);
  rglString::rglString((rglString *)&local_d8,"tab_item_text_pos_y");
                    /* try { // try from 00ddeda0 to 00ddedb9 has its CatchHandler @ 00ddf1ae */
  uVar15 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::rglString(local_178,"tab_item_text_pos_x");
                    /* try { // try from 00ddedc4 to 00ddedc8 has its CatchHandler @ 00ddf1b0 */
  local_188 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_178);
  uStack_184 = uVar15;
  if (pcVar2 == rglWidget_base::set_text_position) {
    if ((*(uint *)(this + 0x2dc) & 1) != 0) {
      *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffe;
    }
    *(ulong *)(this + 0x2c8) = CONCAT44(uVar15,local_188);
  }
  else {
                    /* try { // try from 00ddf108 to 00ddf109 has its CatchHandler @ 00ddf1b0 */
    (*pcVar2)(this,&local_188);
  }
  rglString::~rglString(local_178);
  rglString::~rglString((rglString *)&local_d8);
  pcVar2 = *(code **)(*(long *)this + 0xf0);
  rglString::rglString((rglString *)&local_d8,"tab_item_mouse_event_size_y");
                    /* try { // try from 00ddee48 to 00ddee61 has its CatchHandler @ 00ddf1b2 */
  uVar15 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::rglString(local_178,"tab_item_mouse_event_size_x");
                    /* try { // try from 00ddee6c to 00ddee8c has its CatchHandler @ 00ddf1a8 */
  local_188 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_178);
  uStack_184 = uVar15;
  (*pcVar2)(this,&local_188);
  rglString::~rglString(local_178);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"ui_");
                    /* try { // try from 00ddeec1 to 00ddeec5 has its CatchHandler @ 00ddf1aa */
  cVar3 = rglString::begins_with(param_2,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  if (cVar3 == '\0') {
    (**(code **)(*(long *)this + 0x198))(this,param_2);
  }
  else {
    pcVar2 = *(code **)(*(long *)this + 0x198);
    if (*(int *)(param_2 + 0x14) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      uVar13 = 0;
      do {
        uVar14 = uVar13 + 1;
        pcVar11 = (char *)rglString::operator[](param_2,uVar13);
        uVar9 = ((int)*pcVar11 + uVar9 * 0x3b) % 0xdf3;
        uVar13 = uVar14;
      } while (uVar14 < *(uint *)(param_2 + 0x14));
    }
    uVar8 = (ulong)uVar9;
    lVar5 = (&language_manager)[uVar8 * 3];
    iVar4 = (int)((&DAT_0449f368)[uVar8 * 3] - lVar5 >> 3) * 0x286bca1b;
    if (iVar4 < 1) {
LAB_00ddf130:
      rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
      rglString::append((rglString *)&DAT_044ddfb8,param_2);
      puVar12 = &DAT_044ddfb8;
    }
    else {
      lVar10 = 0;
      while( true ) {
        cVar3 = rglString::same_as((rglString *)(lVar5 + lVar10),param_2);
        if (cVar3 != '\0') break;
        lVar10 = lVar10 + 0x98;
        if (((ulong)(iVar4 - 1) + 1) * 0x98 == lVar10) goto LAB_00ddf130;
        lVar5 = (&language_manager)[uVar8 * 3];
      }
      puVar12 = (undefined *)(lVar10 + (&DAT_044b4228)[uVar8 * 3]);
    }
    (*pcVar2)(this,puVar12);
  }
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

