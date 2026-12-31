// widget_create_text_box(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&)  Linux 0xee3740

/* widget_create_text_box(rglContainer_widget*, rglString const&, rglString const&, float const&,
   float const&, float const&) */

rglWidget_base *
widget_create_text_box
          (rglContainer_widget *param_1,rglString *param_2,rglString *param_3,float *param_4,
          float *param_5,float *param_6)

{
  code *pcVar1;
  char cVar2;
  rglWidget_base *this;
  rglMesh *prVar3;
  undefined8 uVar4;
  long in_FS_OFFSET;
  rglString local_218 [160];
  rglString local_178 [160];
  float local_d8;
  float fStack_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x338);
                    /* try { // try from 00ee3788 to 00ee378c has its CatchHandler @ 00ee3b50 */
  rglWidget_base::rglWidget_base(this);
  uVar4 = rgl_cur_msec;
  local_d8 = *param_4;
  *(undefined4 *)(this + 0x314) = 0;
  this[0x222] = (rglWidget_base)0x0;
  *(undefined ***)this = &PTR__rglText_box_01417b58;
  *(undefined4 *)(this + 0x318) = 0;
  *(undefined8 *)(this + 800) = uVar4;
  this[0x330] = (rglWidget_base)0x0;
  this[0x328] = (rglWidget_base)0x0;
  this[0x329] = (rglWidget_base)0x0;
  this[0x32a] = (rglWidget_base)0x0;
  *(undefined4 *)(this + 0x32c) = 0x1c;
  fStack_d4 = *param_5;
  if (((local_d8 == -1.0) && (fStack_d4 == -1.0)) && (*param_6 == 0.0)) {
    rglString::rglString(local_218,"_");
                    /* try { // try from 00ee3a88 to 00ee3a8c has its CatchHandler @ 00ee3b24 */
    rglString::operator+(local_178,(rglString *)(param_1 + 0x318),local_218);
                    /* try { // try from 00ee3aa5 to 00ee3aa9 has its CatchHandler @ 00ee3b1f */
    rglString::operator+((rglString *)&local_d8,local_178,param_2);
                    /* try { // try from 00ee3ab0 to 00ee3ab4 has its CatchHandler @ 00ee3b1a */
    FUN_00ebb570(this,(rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString(local_178);
    rglString::~rglString(local_218);
  }
  else {
    rglWidget_base::set_position(this,(rglVec2 *)&local_d8);
    local_d8 = *param_6;
    fStack_d4 = local_d8;
    (**(code **)(*(long *)this + 0x100))(this,(rglVec2 *)&local_d8);
  }
  local_d8 = (*(float *)(this + 0x2d0) / 0.02) * 0.29;
  fStack_d4 = local_d8 * 0.15;
  (**(code **)(*(long *)this + 0xf0))(this,(rglString *)&local_d8);
  pcVar1 = *(code **)(*(long *)this + 0x120);
  rglString::rglString((rglString *)&local_d8,"party_button");
                    /* try { // try from 00ee38b9 to 00ee38d3 has its CatchHandler @ 00ee3b55 */
  prVar3 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar4 = rglMesh::create_copy(prVar3);
  (*pcVar1)(this,4,uVar4);
  rglString::~rglString((rglString *)&local_d8);
  pcVar1 = *(code **)(*(long *)this + 0x120);
  rglString::rglString((rglString *)&local_d8,"party_button_down");
                    /* try { // try from 00ee38fb to 00ee3915 has its CatchHandler @ 00ee3b7a */
  prVar3 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar4 = rglMesh::create_copy(prVar3);
  (*pcVar1)(this,3,uVar4);
  rglString::~rglString((rglString *)&local_d8);
  local_d8 = (*(float *)(this + 0x2d0) / 0.02) * 0.261;
  fStack_d4 = local_d8 * 0.15;
  (**(code **)(*(long *)this + 0xf0))(this,(rglString *)&local_d8);
  local_d8 = (*(float *)(this + 0x2d0) / 0.02) * 0.027;
  fStack_d4 = (*(float *)(this + 0x2d0) / 0.02) * 0.018;
  if (*(code **)(*(long *)this + 0x108) == rglWidget_base::set_text_position) {
    if ((*(uint *)(this + 0x2dc) & 1) != 0) {
      *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffe;
    }
    *(ulong *)(this + 0x2c8) = CONCAT44(fStack_d4,local_d8);
  }
  else {
    (**(code **)(*(long *)this + 0x108))(this,(rglString *)&local_d8);
  }
  this[0x329] = (rglWidget_base)0x1;
  rglString::rglString((rglString *)&local_d8,"ui_");
                    /* try { // try from 00ee39ea to 00ee39ee has its CatchHandler @ 00ee3b7c */
  cVar2 = rglString::begins_with(param_3,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  if (cVar2 == '\0') {
    (**(code **)(*(long *)this + 0x198))(this,param_3);
  }
  else {
    pcVar1 = *(code **)(*(long *)this + 0x198);
    uVar4 = Language_Manager::get_text((Language_Manager *)&language_manager,param_3);
    (*pcVar1)(this,uVar4);
  }
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

