// widget_create_number_box_button(rglContainer_widget*, bool const&, float const&, float const&)  Linux 0xddf770

/* widget_create_number_box_button(rglContainer_widget*, bool const&, float const&, float const&) */

rglWidget_base *
widget_create_number_box_button
          (rglContainer_widget *param_1,bool *param_2,float *param_3,float *param_4)

{
  bool bVar1;
  long *plVar2;
  code *pcVar3;
  rglWidget_base *this;
  rglMesh *prVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  char *pcVar7;
  long in_FS_OFFSET;
  float fVar8;
  float local_c8;
  float local_c4;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(800);
                    /* try { // try from 00ddf7ae to 00ddf7b2 has its CatchHandler @ 00ddf9c7 */
  rglWidget_base::rglWidget_base(this);
  bVar1 = *param_2;
  *(undefined4 *)(this + 0x314) = 0;
  this[0x222] = (rglWidget_base)0x0;
  *(undefined ***)this = &PTR__rglSimple_button_01417558;
  this[0x318] = (rglWidget_base)0x0;
  *(undefined4 *)(this + 0x31c) = 0;
  fVar8 = 0.0;
  if (bVar1 != false) {
    fVar8 = *param_4 * 0.7;
  }
  plVar2 = *(long **)(this + 0x2e8);
  *(float *)(this + 0x1ac) = *param_3;
  *(float *)(this + 0x1b0) = fVar8;
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(this + 0x1a4) = *(undefined8 *)(this + 0x1ac);
    ppuVar6 = &PTR__rglSimple_button_01417558;
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,this);
    ppuVar6 = *(undefined ***)this;
    if ((code *)ppuVar6[0x1d] != rglWidget_base::update_children) {
      (*(code *)ppuVar6[0x1d])(this);
      ppuVar6 = *(undefined ***)this;
    }
  }
  local_c8 = *param_4 * 0.6;
  local_c4 = local_c8;
  (*(code *)ppuVar6[0x1e])(this,&local_c8);
  pcVar7 = "small_arrow_up";
  pcVar3 = *(code **)(*(long *)this + 0x120);
  if (*param_2 == false) {
    pcVar7 = "small_arrow_down";
  }
  rglString::rglString((rglString *)&local_c8,pcVar7);
                    /* try { // try from 00ddf890 to 00ddf8aa has its CatchHandler @ 00ddf9c2 */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar5 = rglMesh::create_copy(prVar4);
  (*pcVar3)(this,4,uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar7 = "small_arrow_up_clicked";
  pcVar3 = *(code **)(*(long *)this + 0x120);
  if (*param_2 == false) {
    pcVar7 = "small_arrow_down_clicked";
  }
  rglString::rglString((rglString *)&local_c8,pcVar7);
                    /* try { // try from 00ddf8df to 00ddf8f9 has its CatchHandler @ 00ddf9ee */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar5 = rglMesh::create_copy(prVar4);
  (*pcVar3)(this,3,uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar7 = "small_arrow_up_hl";
  pcVar3 = *(code **)(*(long *)this + 0x120);
  if (*param_2 == false) {
    pcVar7 = "small_arrow_down_hl";
  }
  rglString::rglString((rglString *)&local_c8,pcVar7);
                    /* try { // try from 00ddf92e to 00ddf948 has its CatchHandler @ 00ddf9ec */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar5 = rglMesh::create_copy(prVar4);
  (*pcVar3)(this,5,uVar5);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

