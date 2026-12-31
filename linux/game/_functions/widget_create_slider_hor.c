// widget_create_slider_hor(rglContainer_widget*, rglString const&, float const&, float const&, float const&)  Linux 0xf58f20

/* widget_create_slider_hor(rglContainer_widget*, rglString const&, float const&, float const&,
   float const&) */

rglWidget_base *
widget_create_slider_hor
          (rglContainer_widget *param_1,rglString *param_2,float *param_3,float *param_4,
          float *param_5)

{
  code *pcVar1;
  rglWidget_base *this;
  long lVar2;
  rglMesh *prVar3;
  undefined8 uVar4;
  long in_FS_OFFSET;
  float fVar5;
  rglString local_218 [160];
  rglString local_178 [160];
  float local_d8;
  float fStack_d4;
  undefined4 local_d0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x328);
                    /* try { // try from 00f58f63 to 00f58f67 has its CatchHandler @ 00f5936a */
  rglWidget_base::rglWidget_base(this);
  local_d8 = *param_3;
  *(undefined ***)this = &PTR__rglSlider_widget_0142fbe8;
  *(undefined4 *)(this + 0x314) = 0;
  *(undefined4 *)(this + 0x318) = 0x3c03126f;
  *(undefined4 *)(this + 0x304) = 0x3f800000;
  *(undefined4 *)(this + 0x31c) = 0;
  fStack_d4 = *param_4;
  *(undefined4 *)(this + 800) = 0;
  if (((local_d8 == -1.0) && (fStack_d4 == -1.0)) && (*param_5 == 0.0)) {
    rglString::rglString(local_218,"_");
                    /* try { // try from 00f59295 to 00f59299 has its CatchHandler @ 00f5935e */
    rglString::operator+(local_178,(rglString *)(param_1 + 0x318),local_218);
                    /* try { // try from 00f592b0 to 00f592b4 has its CatchHandler @ 00f59332 */
    rglString::operator+((rglString *)&local_d8,local_178,param_2);
                    /* try { // try from 00f592bb to 00f592bf has its CatchHandler @ 00f5932d */
    FUN_00ebb570(this,(rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString(local_178);
    rglString::~rglString(local_218);
  }
  else {
    rglWidget_base::set_position(this,(rglVec2 *)&local_d8);
    local_d8 = *param_5;
    fStack_d4 = local_d8;
    (**(code **)(*(long *)this + 0x100))(this,(rglVec2 *)&local_d8);
  }
  fVar5 = *(float *)(this + 0x2d4) / 0.02;
  lVar2 = *(long *)this;
  local_d8 = 0.0;
  fStack_d4 = fVar5 * 0.0115;
  if (*(code **)(lVar2 + 0x108) == rglWidget_base::set_text_position) {
    if ((*(uint *)(this + 0x2dc) & 1) != 0) {
      *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffe;
    }
    *(ulong *)(this + 0x2c8) = (ulong)(uint)fStack_d4 << 0x20;
  }
  else {
    (**(code **)(lVar2 + 0x108))(this,(rglString *)&local_d8);
    lVar2 = *(long *)this;
  }
  pcVar1 = *(code **)(lVar2 + 0x130);
  rglString::rglString((rglString *)&local_d8,"slider_hor");
                    /* try { // try from 00f5909e to 00f590aa has its CatchHandler @ 00f59368 */
  prVar3 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar4 = rglMesh::create_copy(prVar3);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1c8) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1c8) + 8))();
    }
    *(undefined8 *)(this + 0x1c8) = uVar4;
  }
  else {
                    /* try { // try from 00f59320 to 00f59322 has its CatchHandler @ 00f59368 */
    (*pcVar1)(this,0,uVar4);
  }
  rglString::~rglString((rglString *)&local_d8);
  local_d8 = fVar5 * 0.89;
  local_d0 = 0x3f800000;
  fStack_d4 = fVar5;
  rglMesh::scale_vertices(*(rglMesh **)(this + 0x1c8),(rglVec3 *)&local_d8,false,1.0);
  pcVar1 = *(code **)(*(long *)this + 0x130);
  rglString::rglString((rglString *)&local_d8,"handle_hor");
                    /* try { // try from 00f59143 to 00f5914f has its CatchHandler @ 00f59363 */
  prVar3 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar4 = rglMesh::create_copy(prVar3);
  if (pcVar1 == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1e8) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1e8) + 8))();
    }
    *(undefined8 *)(this + 0x1e8) = uVar4;
  }
  else {
                    /* try { // try from 00f5930b to 00f5930d has its CatchHandler @ 00f59363 */
    (*pcVar1)(this,4,uVar4);
  }
  rglString::~rglString((rglString *)&local_d8);
  local_d8 = fVar5 * 0.95;
  local_d0 = 0x3f800000;
  fStack_d4 = fVar5;
  rglMesh::scale_vertices(*(rglMesh **)(this + 0x1e8),(rglVec3 *)&local_d8,false,1.0);
  (**(code **)(*(long *)this + 0x48))(this);
  local_d8 = fVar5 * 0.22;
  fStack_d4 = *(float *)(this + 0x1b8);
  (**(code **)(*(long *)this + 0xf0))(this,(rglString *)&local_d8);
  lVar2 = *(long *)param_1;
  *(float *)(this + 0x19c) = fVar5;
  *(float *)(this + 0x1a0) = fVar5;
  (**(code **)(lVar2 + 0x1e8))(param_1,this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

