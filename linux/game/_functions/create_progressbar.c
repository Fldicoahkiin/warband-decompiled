// create_progressbar(rglContainer_widget*, float, float, float, float)  Linux 0xf57a70

/* create_progressbar(rglContainer_widget*, float, float, float, float) */

rglWidget_base *
create_progressbar(rglContainer_widget *param_1,float param_2,float param_3,float param_4,
                  float param_5)

{
  rglWidget_base *this;
  rglMesh *prVar1;
  undefined8 uVar2;
  long in_FS_OFFSET;
  float local_c8;
  float fStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  float local_b8;
  float local_b4;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x340);
                    /* try { // try from 00f57ab8 to 00f57abc has its CatchHandler @ 00f57ca1 */
  rglWidget_base::rglWidget_base(this);
  *(undefined ***)this = &PTR__rglProgressbar_widget_0142fff0;
  *(undefined4 *)(this + 0x314) = 0;
  *(undefined4 *)(this + 0x304) = 0x3c23d70a;
  this[0x328] = (rglWidget_base)0x1;
  *(undefined4 *)(this + 0x32c) = 0x3f800000;
  *(undefined4 *)(this + 0x330) = 0x3f800000;
  *(undefined4 *)(this + 0x334) = 0x3f800000;
  *(undefined8 *)(this + 800) = 0;
  local_b8 = param_2;
  local_b4 = param_3;
  rglWidget_base::set_position(this,(rglVec2 *)&local_b8);
  local_c8 = param_4 / 0.642;
  local_c0 = 0x3f800000;
  fStack_c4 = param_5 / 0.02;
  local_b8 = param_4;
  local_b4 = param_5;
  (**(code **)(*(long *)this + 0xf0))(this,&local_b8);
  *(float *)(this + 0x318) = (param_5 / 0.02) * 0.31;
  rglString::rglString((rglString *)&local_b8,"progressbar");
                    /* try { // try from 00f57bb5 to 00f57bc1 has its CatchHandler @ 00f57cab */
  prVar1 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
  prVar1 = (rglMesh *)rglMesh::create_copy(prVar1);
  rglString::~rglString((rglString *)&local_b8);
  rglMesh::scale_vertices(prVar1,(rglVec3 *)&local_c8,false,1.0);
  rglString::rglString((rglString *)&local_b8,"progressbar_handle");
                    /* try { // try from 00f57bff to 00f57c03 has its CatchHandler @ 00f57ca6 */
  uVar2 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
  *(undefined8 *)(this + 800) = uVar2;
  rglString::~rglString((rglString *)&local_b8);
  *(ulong *)(this + 0x32c) = CONCAT44(fStack_c4,local_c8);
  *(ulong *)(this + 0x334) = CONCAT44(uStack_bc,local_c0);
  if (*(code **)(*(long *)this + 0x130) == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1c8) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1c8) + 8))();
    }
    *(rglMesh **)(this + 0x1c8) = prVar1;
  }
  else {
    (**(code **)(*(long *)this + 0x130))(this,0,prVar1);
  }
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

