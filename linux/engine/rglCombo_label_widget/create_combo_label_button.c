// rglCombo_label_widget::create_combo_label_button(rglContainer_widget*, bool const&, float const&, float const&, rglVec2 const&)  Linux 0xdced90

/* rglCombo_label_widget::create_combo_label_button(rglContainer_widget*, bool const&, float const&,
   float const&, rglVec2 const&) */

rglWidget_base * __thiscall
rglCombo_label_widget::create_combo_label_button
          (rglCombo_label_widget *this,rglContainer_widget *param_1,bool *param_2,float *param_3,
          float *param_4,rglVec2 *param_5)

{
  float fVar1;
  float fVar2;
  long *plVar3;
  code *pcVar4;
  rglWidget_base *this_00;
  rglMesh *prVar5;
  undefined8 uVar6;
  undefined **ppuVar7;
  char *pcVar8;
  long in_FS_OFFSET;
  rglString arStack_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(800);
                    /* try { // try from 00dcedd3 to 00dcedd7 has its CatchHandler @ 00dcefc5 */
  rglWidget_base::rglWidget_base(this_00);
  plVar3 = *(long **)(this_00 + 0x2e8);
  fVar1 = *param_4;
  fVar2 = *param_3;
  *(undefined4 *)(this_00 + 0x314) = 0;
  this_00[0x222] = (rglWidget_base)0x0;
  *(undefined ***)this_00 = &PTR__rglSimple_button_01417558;
  *(float *)(this_00 + 0x1ac) = fVar2;
  this_00[0x318] = (rglWidget_base)0x0;
  *(undefined4 *)(this_00 + 0x31c) = 0;
  *(float *)(this_00 + 0x1b0) = fVar1;
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)(this_00 + 0x1a4) = *(undefined8 *)(this_00 + 0x1ac);
    ppuVar7 = &PTR__rglSimple_button_01417558;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,this_00);
    ppuVar7 = *(undefined ***)this_00;
    if ((code *)ppuVar7[0x1d] != rglWidget_base::update_children) {
      (*(code *)ppuVar7[0x1d])(this_00);
      ppuVar7 = *(undefined ***)this_00;
    }
  }
  (*(code *)ppuVar7[0x1e])(this_00,param_5);
  pcVar8 = "cb_ui_comp_arrow_l_d";
  pcVar4 = *(code **)(*(long *)this_00 + 0x120);
  if (*param_2 == false) {
    pcVar8 = "cb_ui_comp_arrow_r_d";
  }
  rglString::rglString(arStack_d8,pcVar8);
                    /* try { // try from 00dcee86 to 00dceea0 has its CatchHandler @ 00dcefb2 */
  prVar5 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,arStack_d8);
  uVar6 = rglMesh::create_copy(prVar5);
  (*pcVar4)(this_00,4,uVar6);
  rglString::~rglString(arStack_d8);
  pcVar8 = "cb_ui_comp_arrow_l_p";
  pcVar4 = *(code **)(*(long *)this_00 + 0x120);
  if (*param_2 == false) {
    pcVar8 = "cb_ui_comp_arrow_r_p";
  }
  rglString::rglString(arStack_d8,pcVar8);
                    /* try { // try from 00dceed5 to 00dceeef has its CatchHandler @ 00dcefda */
  prVar5 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,arStack_d8);
  uVar6 = rglMesh::create_copy(prVar5);
  (*pcVar4)(this_00,3,uVar6);
  rglString::~rglString(arStack_d8);
  pcVar8 = "cb_ui_comp_arrow_l_hl";
  pcVar4 = *(code **)(*(long *)this_00 + 0x120);
  if (*param_2 == false) {
    pcVar8 = "cb_ui_comp_arrow_r_hl";
  }
  rglString::rglString(arStack_d8,pcVar8);
                    /* try { // try from 00dcef24 to 00dcef3e has its CatchHandler @ 00dcefd8 */
  prVar5 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,arStack_d8);
  uVar6 = rglMesh::create_copy(prVar5);
  (*pcVar4)(this_00,5,uVar6);
  rglString::~rglString(arStack_d8);
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this_00);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this_00;
}

