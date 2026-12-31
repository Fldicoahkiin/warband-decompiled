// widget_create_increment_button(rglContainer_widget*, rglString const&, float const&, float const&, float const&)  Linux 0xee3450

/* widget_create_increment_button(rglContainer_widget*, rglString const&, float const&, float
   const&, float const&) */

rglWidget_base *
widget_create_increment_button
          (rglContainer_widget *param_1,rglString *param_2,float *param_3,float *param_4,
          float *param_5)

{
  code *pcVar1;
  rglWidget_base *this;
  rglMesh *prVar2;
  undefined8 uVar3;
  long lVar4;
  long in_FS_OFFSET;
  float fVar5;
  undefined4 local_dc;
  float local_d8;
  float fStack_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(800);
                    /* try { // try from 00ee3493 to 00ee3497 has its CatchHandler @ 00ee3709 */
  rglWidget_base::rglWidget_base(this);
  local_d8 = *param_3;
  *(undefined4 *)(this + 0x314) = 0;
  fStack_d4 = *param_4;
  this[0x222] = (rglWidget_base)0x0;
  *(undefined ***)this = &PTR__rglSimple_button_01417558;
  this[0x318] = (rglWidget_base)0x0;
  *(undefined4 *)(this + 0x31c) = 0;
  rglWidget_base::set_position(this,(rglVec2 *)&local_d8);
  local_d8 = *param_5;
  fStack_d4 = local_d8;
  (**(code **)(*(long *)this + 0xf0))(this,&local_d8);
  pcVar1 = *(code **)(*(long *)this + 0x120);
  rglString::rglString((rglString *)&local_d8,"button1_up");
                    /* try { // try from 00ee352c to 00ee3546 has its CatchHandler @ 00ee3732 */
  prVar2 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar3 = rglMesh::create_copy(prVar2);
  (*pcVar1)(this,4,uVar3);
  rglString::~rglString((rglString *)&local_d8);
  pcVar1 = *(code **)(*(long *)this + 0x120);
  rglString::rglString((rglString *)&local_d8,"button1_down");
                    /* try { // try from 00ee3574 to 00ee358e has its CatchHandler @ 00ee3730 */
  prVar2 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar3 = rglMesh::create_copy(prVar2);
  (*pcVar1)(this,3,uVar3);
  rglString::~rglString((rglString *)&local_d8);
  pcVar1 = *(code **)(*(long *)this + 0x120);
  rglString::rglString((rglString *)&local_d8,"button1_hl");
                    /* try { // try from 00ee35bc to 00ee35d6 has its CatchHandler @ 00ee3704 */
  prVar2 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar3 = rglMesh::create_copy(prVar2);
  (*pcVar1)(this,5,uVar3);
  rglString::~rglString((rglString *)&local_d8);
  local_dc = 0x10;
  pcVar1 = *(code **)(*(long *)this + 0x110);
  if (pcVar1 == rglWidget_base::set_text_flags) {
    *(undefined4 *)(this + 0x2dc) = 0x10;
    (**(code **)(*(long *)this + 0x178))(this);
  }
  else {
    (*pcVar1)(this,&local_dc);
  }
  lVar4 = *(long *)this;
  fVar5 = *param_5;
  fStack_d4 = fVar5 * 0.25;
  local_d8 = 0.0;
  if (*(code **)(lVar4 + 0x108) == rglWidget_base::set_text_position) {
    if ((*(uint *)(this + 0x2dc) & 1) != 0) {
      *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffe;
    }
    *(ulong *)(this + 0x2c8) = (ulong)(uint)fStack_d4 << 0x20;
  }
  else {
    (**(code **)(lVar4 + 0x108))(this,&local_d8);
    lVar4 = *(long *)this;
    fVar5 = *param_5;
  }
  local_d8 = fVar5 * 0.6;
  fStack_d4 = local_d8;
  (**(code **)(lVar4 + 0x100))(this,&local_d8);
  (**(code **)(*(long *)this + 0x198))(this,param_2);
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

