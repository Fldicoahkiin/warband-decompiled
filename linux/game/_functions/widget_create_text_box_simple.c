// widget_create_text_box_simple(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&, float const&, int const&)  Linux 0xee3b80

/* widget_create_text_box_simple(rglContainer_widget*, rglString const&, rglString const&, float
   const&, float const&, float const&, float const&, int const&) */

rglWidget_base *
widget_create_text_box_simple
          (rglContainer_widget *param_1,rglString *param_2,rglString *param_3,float *param_4,
          float *param_5,float *param_6,float *param_7,int *param_8)

{
  float fVar1;
  code *pcVar2;
  char cVar3;
  rglWidget_base *this;
  undefined8 uVar4;
  long in_FS_OFFSET;
  uint local_21c;
  rglString local_218 [160];
  rglString local_178 [160];
  float local_d8;
  float local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x338);
                    /* try { // try from 00ee3bdf to 00ee3be3 has its CatchHandler @ 00ee3e80 */
  rglWidget_base::rglWidget_base(this);
  uVar4 = rgl_cur_msec;
  *(undefined4 *)(this + 0x314) = 0;
  this[0x222] = (rglWidget_base)0x0;
  *(undefined4 *)(this + 0x318) = 0;
  this[0x330] = (rglWidget_base)0x0;
  *(undefined8 *)(this + 800) = uVar4;
  this[0x328] = (rglWidget_base)0x0;
  this[0x329] = (rglWidget_base)0x0;
  this[0x32a] = (rglWidget_base)0x0;
  *(undefined ***)this = &PTR__rglText_box_simple_01417d48;
  fVar1 = *param_4;
  *(undefined4 *)(this + 0x32c) = 0x100;
  this[0x219] = (rglWidget_base)0x1;
  this[0x21a] = (rglWidget_base)0x1;
  *(undefined4 *)(this + 0x2e0) = 0xffffffff;
  *(undefined4 *)(this + 0x2e4) = 0xffffffff;
  if ((((fVar1 == -1.0) && (*param_5 == -1.0)) && (*param_6 == 0.0)) && (*param_7 == 0.0)) {
    rglString::rglString(local_218,"_");
                    /* try { // try from 00ee3dd9 to 00ee3ddd has its CatchHandler @ 00ee3e7b */
    rglString::operator+(local_178,(rglString *)(param_1 + 0x318),local_218);
                    /* try { // try from 00ee3df6 to 00ee3dfa has its CatchHandler @ 00ee3e71 */
    rglString::operator+((rglString *)&local_d8,local_178,param_2);
                    /* try { // try from 00ee3e01 to 00ee3e05 has its CatchHandler @ 00ee3e6c */
    FUN_00ebb570(this,(rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString(local_178);
    rglString::~rglString(local_218);
  }
  else {
    local_d8 = fVar1;
    local_d4 = *param_5;
    rglWidget_base::set_position(this,(rglVec2 *)&local_d8);
    pcVar2 = *(code **)(*(long *)this + 0x110);
    local_21c = *param_8 | 0x4000;
    if (pcVar2 == rglWidget_base::set_text_flags) {
      *(uint *)(this + 0x2dc) = local_21c;
      (**(code **)(*(long *)this + 0x178))(this);
    }
    else {
      (*pcVar2)(this,&local_21c);
    }
    local_d8 = *param_7;
    local_d4 = local_d8;
    (**(code **)(*(long *)this + 0x100))(this,(rglVec2 *)&local_d8);
    (**(code **)(*(long *)this + 0x1e0))(this,param_6);
  }
  rglString::rglString((rglString *)&local_d8,"ui_");
                    /* try { // try from 00ee3d29 to 00ee3d2d has its CatchHandler @ 00ee3e76 */
  cVar3 = rglString::begins_with(param_3,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  if (cVar3 == '\0') {
    (**(code **)(*(long *)this + 0x198))(this,param_3);
  }
  else {
    pcVar2 = *(code **)(*(long *)this + 0x198);
    uVar4 = Language_Manager::get_text((Language_Manager *)&language_manager,param_3);
    (*pcVar2)(this,uVar4);
  }
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

