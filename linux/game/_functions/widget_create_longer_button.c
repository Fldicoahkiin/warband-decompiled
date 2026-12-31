// widget_create_longer_button(rglContainer_widget*, rglString const&, rglString const&, float, float, float)  Linux 0xf688d0

/* widget_create_longer_button(rglContainer_widget*, rglString const&, rglString const&, float,
   float, float) */

rglWidget_base *
widget_create_longer_button
          (rglContainer_widget *param_1,rglString *param_2,rglString *param_3,float param_4,
          float param_5,float param_6)

{
  float fVar1;
  code *pcVar2;
  char cVar3;
  rglWidget_base *this;
  rglMesh *prVar4;
  long lVar5;
  undefined8 uVar6;
  long in_FS_OFFSET;
  undefined4 local_20c;
  rglString local_208 [160];
  rglString local_168 [160];
  float local_c8;
  float local_c4;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x328);
                    /* try { // try from 00f6891d to 00f68921 has its CatchHandler @ 00f68c94 */
  rglWidget_base::rglWidget_base(this);
  *(undefined4 *)(this + 0x314) = 0;
  this[0x222] = (rglWidget_base)0x0;
  this[0x318] = (rglWidget_base)0x0;
  *(undefined4 *)(this + 0x31c) = 0;
  *(undefined ***)this = &PTR__rglGame_button_widget_0142f3a8;
  *(undefined4 *)(this + 800) = 0;
  *(undefined4 *)(this + 0x2e4) = 0xff007700;
  if ((param_4 == -1.0 && param_5 == -1.0) && (param_6 == 0.0)) {
    rglString::rglString(local_208,"_");
                    /* try { // try from 00f68be4 to 00f68be8 has its CatchHandler @ 00f68cbd */
    rglString::operator+(local_168,(rglString *)(param_1 + 0x318),local_208);
                    /* try { // try from 00f68bff to 00f68c03 has its CatchHandler @ 00f68cc2 */
    rglString::operator+((rglString *)&local_c8,local_168,param_2);
                    /* try { // try from 00f68c0a to 00f68c0e has its CatchHandler @ 00f68cc7 */
    FUN_00ebb570(this,(rglString *)&local_c8);
    rglString::~rglString((rglString *)&local_c8);
    rglString::~rglString(local_168);
    rglString::~rglString(local_208);
  }
  else {
    local_c8 = param_4;
    local_c4 = param_5;
    rglWidget_base::set_position(this,(rglVec2 *)&local_c8);
    local_20c = 0x10;
    (**(code **)(*(long *)this + 0x110))(this,&local_20c);
    local_c8 = param_6;
    local_c4 = param_6;
    (**(code **)(*(long *)this + 0x100))(this,(rglVec2 *)&local_c8);
  }
  fVar1 = *(float *)(this + 0x2d0);
  rglString::rglString((rglString *)&local_c8,"longer_button");
                    /* try { // try from 00f68a4b to 00f68a57 has its CatchHandler @ 00f68c8f */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  prVar4 = (rglMesh *)rglMesh::create_copy(prVar4);
  rglString::~rglString((rglString *)&local_c8);
  rglMesh::scale_vertices(prVar4,fVar1 * 23.148148);
  if (*(code **)(*(long *)this + 0x130) == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1e8) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1e8) + 8))();
    }
    *(rglMesh **)(this + 0x1e8) = prVar4;
  }
  else {
    (**(code **)(*(long *)this + 0x130))(this,4,prVar4);
  }
  rglString::rglString((rglString *)&local_c8,"longer_button_down");
                    /* try { // try from 00f68ab5 to 00f68ac1 has its CatchHandler @ 00f68cbb */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  prVar4 = (rglMesh *)rglMesh::create_copy(prVar4);
  rglString::~rglString((rglString *)&local_c8);
  rglMesh::scale_vertices(prVar4,fVar1 * 23.148148);
  lVar5 = *(long *)this;
  if (*(code **)(lVar5 + 0x130) == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x1e0) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1e0) + 8))();
      lVar5 = *(long *)this;
    }
    *(rglMesh **)(this + 0x1e0) = prVar4;
  }
  else {
    (**(code **)(lVar5 + 0x130))(this,3,prVar4);
    lVar5 = *(long *)this;
  }
  local_c8 = *(float *)(this + 0x2d0) * 16.166666;
  local_c4 = *(float *)(this + 0x2d0) * 1.6666666;
  (**(code **)(lVar5 + 0xf0))(this,(rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"ui_");
                    /* try { // try from 00f68b5e to 00f68b62 has its CatchHandler @ 00f68c99 */
  cVar3 = rglString::begins_with(param_3,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  if (cVar3 == '\0') {
    (**(code **)(*(long *)this + 0x198))(this,param_3);
  }
  else {
    pcVar2 = *(code **)(*(long *)this + 0x198);
    uVar6 = Language_Manager::get_text((Language_Manager *)&language_manager,param_3);
    (*pcVar2)(this,uVar6);
  }
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

