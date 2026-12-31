// create_custom_size_button(rglContainer_widget*, rglString const&, float, float, float, float)  Linux 0xee4af0

/* create_custom_size_button(rglContainer_widget*, rglString const&, float, float, float, float) */

rglWidget_base *
create_custom_size_button
          (rglContainer_widget *param_1,rglString *param_2,float param_3,float param_4,float param_5
          ,float param_6)

{
  code *pcVar1;
  rglWidget_base *this;
  rglMesh *prVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  float local_c8;
  float local_c4;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(800);
                    /* try { // try from 00ee4b3d to 00ee4b41 has its CatchHandler @ 00ee4cf6 */
  rglWidget_base::rglWidget_base(this);
  *(undefined4 *)(this + 0x314) = 0;
  this[0x222] = (rglWidget_base)0x0;
  *(undefined ***)this = &PTR__rglSimple_button_01417558;
  this[0x318] = (rglWidget_base)0x0;
  *(undefined4 *)(this + 0x31c) = 0;
  local_c8 = param_3;
  local_c4 = param_4;
  rglWidget_base::set_position(this,(rglVec2 *)&local_c8);
  local_c8 = param_5;
  local_c4 = param_6;
  (**(code **)(*(long *)this + 0xf0))(this,&local_c8);
  pcVar1 = *(code **)(*(long *)this + 0x120);
  rglString::rglString((rglString *)&local_c8,"button5_up");
                    /* try { // try from 00ee4bde to 00ee4bf8 has its CatchHandler @ 00ee4cf4 */
  prVar2 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar3 = rglMesh::create_copy(prVar2);
  (*pcVar1)(this,4,uVar3);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(*(long *)this + 0x120);
  rglString::rglString((rglString *)&local_c8,"button5_down");
                    /* try { // try from 00ee4c26 to 00ee4c40 has its CatchHandler @ 00ee4ce0 */
  prVar2 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar3 = rglMesh::create_copy(prVar2);
  (*pcVar1)(this,3,uVar3);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(*(long *)this + 0x120);
  rglString::rglString((rglString *)&local_c8,"button5_hl");
                    /* try { // try from 00ee4c6e to 00ee4c88 has its CatchHandler @ 00ee4cdb */
  prVar2 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar3 = rglMesh::create_copy(prVar2);
  (*pcVar1)(this,5,uVar3);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(*(long *)this + 0x198))(this,param_2);
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

