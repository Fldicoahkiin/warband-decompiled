// rglCheck_box_widget::create_controls()  Linux 0xdcea60

/* rglCheck_box_widget::create_controls() */

void __thiscall rglCheck_box_widget::create_controls(rglCheck_box_widget *this)

{
  float fVar1;
  long *plVar2;
  code *pcVar3;
  rglWidget_base *this_00;
  rglMesh *prVar4;
  undefined8 uVar5;
  long in_FS_OFFSET;
  float fVar6;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(800);
                    /* try { // try from 00dcea8f to 00dcea93 has its CatchHandler @ 00dced6c */
  rglWidget_base::rglWidget_base(this_00);
  fVar6 = *(float *)(this + 0x1a0);
  plVar2 = *(long **)(this_00 + 0x2e8);
  fVar1 = *(float *)(this + 0x3e0);
  *(undefined4 *)(this_00 + 0x314) = 0;
  this_00[0x222] = (rglWidget_base)0x0;
  *(undefined ***)this_00 = &PTR__rglSimple_button_01417558;
  this_00[0x318] = (rglWidget_base)0x0;
  *(undefined4 *)(this_00 + 0x31c) = 0;
  *(rglWidget_base **)(this + 0x3d0) = this_00;
  *(undefined4 *)(this_00 + 0x1ac) = 0;
  *(float *)(this_00 + 0x1b0) = fVar6 * fVar1 * 0.3;
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(this_00 + 0x1a4) = *(undefined8 *)(this_00 + 0x1ac);
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,this_00);
    if (*(code **)(*(long *)this_00 + 0xe8) != rglWidget_base::update_children) {
      (**(code **)(*(long *)this_00 + 0xe8))(this_00);
    }
  }
  local_b4 = *(float *)(this + 0x1a0) * *(float *)(this + 0x3e0);
  local_b8 = *(float *)(this + 0x3e0) * *(float *)(this + 0x19c);
  (**(code **)(**(long **)(this + 0x3d0) + 0xf0))(*(long **)(this + 0x3d0),&local_b8);
  pcVar3 = *(code **)(**(long **)(this + 0x3d0) + 0x120);
  rglString::rglString((rglString *)&local_b8,"checkbox_off");
                    /* try { // try from 00dceb8c to 00dceba9 has its CatchHandler @ 00dced57 */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
  uVar5 = rglMesh::create_copy(prVar4);
  (*pcVar3)(*(undefined8 *)(this + 0x3d0),4,uVar5);
  rglString::~rglString((rglString *)&local_b8);
  pcVar3 = *(code **)(**(long **)(this + 0x3d0) + 0x120);
  rglString::rglString((rglString *)&local_b8,"checkbox_on");
                    /* try { // try from 00dcebde to 00dcebfb has its CatchHandler @ 00dced81 */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
  uVar5 = rglMesh::create_copy(prVar4);
  (*pcVar3)(*(undefined8 *)(this + 0x3d0),3,uVar5);
  rglString::~rglString((rglString *)&local_b8);
  (**(code **)(*(long *)this + 0x1e8))(this,*(undefined8 *)(this + 0x3d0));
  local_bc = *(float *)(this + 0x1a0) * 0.02;
  local_c0 = 0.0;
  local_c4 = *(float *)(this + 0x3e0) * 1.2 * *(float *)(this + 0x19c);
  rglString::rglString((rglString *)&local_b8,"label");
                    /* try { // try from 00dcec85 to 00dcec89 has its CatchHandler @ 00dced7f */
  uVar5 = widget_create_text((rglContainer_widget *)this,(rglString *)&local_b8,
                             (rglString *)(this + 0x230),&local_c4,&local_c0,&local_bc);
  *(undefined8 *)(this + 0x3d8) = uVar5;
  rglString::~rglString((rglString *)&local_b8);
  rglString::operator=((rglString *)(this + 0x230),"");
  fVar6 = *(float *)(this + 0x1a0) * *(float *)(this + 0x3e0) * 1.3;
  local_b4 = *(float *)(*(long *)(this + 0x3d8) + 0x1b8);
  if (local_b4 <= fVar6) {
    local_b4 = fVar6;
  }
  local_b8 = *(float *)(this + 0x3e0) * *(float *)(this + 0x19c) * 1.2 +
             *(float *)(*(long *)(this + 0x3d8) + 0x1b4);
  (**(code **)(*(long *)this + 0xf0))(this,&local_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

