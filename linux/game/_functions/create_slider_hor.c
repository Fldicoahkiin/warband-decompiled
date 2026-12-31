// create_slider_hor(rglContainer_widget*, rglString const&)  Linux 0xf58380

/* create_slider_hor(rglContainer_widget*, rglString const&) */

rglWidget_base * create_slider_hor(rglContainer_widget *param_1,rglString *param_2)

{
  float fVar1;
  rglWidget_base *this;
  rglMesh *prVar2;
  rglMesh *prVar3;
  long lVar4;
  long in_FS_OFFSET;
  float local_c8;
  float local_c4;
  float local_c0;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x328);
                    /* try { // try from 00f583b6 to 00f583ba has its CatchHandler @ 00f58614 */
  rglWidget_base::rglWidget_base(this);
  *(undefined ***)this = &PTR__rglSlider_widget_0142fbe8;
  *(undefined4 *)(this + 0x314) = 0;
  *(undefined4 *)(this + 0x318) = 0x3c03126f;
  *(undefined4 *)(this + 0x304) = 0x3f800000;
  *(undefined4 *)(this + 0x31c) = 0;
  *(undefined4 *)(this + 800) = 0;
  rglString::rglString((rglString *)&local_c8,param_2);
                    /* try { // try from 00f58409 to 00f5840d has its CatchHandler @ 00f5863d */
  FUN_00ebb570(this,&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  fVar1 = *(float *)(this + 0x1b4);
  local_c8 = fVar1 * 0.25;
  local_c4 = fVar1 * 0.03;
  (**(code **)(*(long *)this + 0xf0))(this,&local_c8);
  rglString::rglString((rglString *)&local_c8,"slider_hor");
                    /* try { // try from 00f58477 to 00f58483 has its CatchHandler @ 00f5863b */
  prVar2 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  prVar2 = (rglMesh *)rglMesh::create_copy(prVar2);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"handle_hor");
                    /* try { // try from 00f584aa to 00f584b6 has its CatchHandler @ 00f5860f */
  prVar3 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  prVar3 = (rglMesh *)rglMesh::create_copy(prVar3);
  rglString::~rglString((rglString *)&local_c8);
  if (fVar1 != 1.0) {
    local_c8 = fVar1;
    local_c4 = fVar1;
    local_c0 = fVar1;
    rglMesh::scale_vertices(prVar2,(rglVec3 *)&local_c8,false,1.0);
    local_c8 = fVar1;
    local_c4 = fVar1;
    local_c0 = fVar1;
    rglMesh::scale_vertices(prVar3,(rglVec3 *)&local_c8,false,1.0);
  }
  lVar4 = *(long *)this;
  if (*(code **)(lVar4 + 0x130) == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1c8) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1c8) + 8))();
      lVar4 = *(long *)this;
    }
    *(rglMesh **)(this + 0x1c8) = prVar2;
  }
  else {
    (**(code **)(lVar4 + 0x130))(this,0,prVar2);
    lVar4 = *(long *)this;
  }
  if (*(code **)(lVar4 + 0x130) == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1e8) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1e8) + 8))();
    }
    *(rglMesh **)(this + 0x1e8) = prVar3;
  }
  else {
    (**(code **)(lVar4 + 0x130))(this,4,prVar3);
  }
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

