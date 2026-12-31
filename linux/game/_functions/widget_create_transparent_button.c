// widget_create_transparent_button(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&, int const&)  Linux 0xee3140

/* widget_create_transparent_button(rglContainer_widget*, rglString const&, rglString const&, float
   const&, float const&, float const&, int const&) */

rglWidget_base *
widget_create_transparent_button
          (rglContainer_widget *param_1,rglString *param_2,rglString *param_3,float *param_4,
          float *param_5,float *param_6,int *param_7)

{
  float fVar1;
  code *pcVar2;
  char cVar3;
  rglWidget_base *this;
  long lVar4;
  undefined8 uVar5;
  long in_FS_OFFSET;
  uint local_21c;
  rglString local_218 [160];
  rglString local_178 [160];
  float local_d8;
  float local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(800);
                    /* try { // try from 00ee3194 to 00ee3198 has its CatchHandler @ 00ee33fb */
  rglWidget_base::rglWidget_base(this);
  fVar1 = *param_4;
  *(undefined4 *)(this + 0x314) = 0;
  this[0x222] = (rglWidget_base)0x0;
  *(undefined ***)this = &PTR__rglSimple_button_01417558;
  this[0x318] = (rglWidget_base)0x0;
  *(undefined4 *)(this + 0x31c) = 0;
  if (((fVar1 == -1.0) && (*param_5 == -1.0)) && (*param_6 == 0.0)) {
    rglString::rglString(local_218,"_");
                    /* try { // try from 00ee3340 to 00ee3344 has its CatchHandler @ 00ee33f6 */
    rglString::operator+(local_178,(rglString *)(param_1 + 0x318),local_218);
                    /* try { // try from 00ee335d to 00ee3361 has its CatchHandler @ 00ee33ec */
    rglString::operator+((rglString *)&local_d8,local_178,param_2);
                    /* try { // try from 00ee3368 to 00ee336c has its CatchHandler @ 00ee33e7 */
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
    local_21c = *param_7 | 0x200;
    if (pcVar2 == rglWidget_base::set_text_flags) {
      *(uint *)(this + 0x2dc) = local_21c;
      (**(code **)(*(long *)this + 0x178))(this);
    }
    else {
      (*pcVar2)(this,&local_21c);
    }
    lVar4 = *(long *)this;
    local_21c = 0xff007700;
    if (*(code **)(lVar4 + 0x188) == rglWidget_base::set_highlight_text_color) {
      *(undefined4 *)(this + 0x2e4) = 0xff007700;
    }
    else {
      (**(code **)(lVar4 + 0x188))(this,&local_21c);
      lVar4 = *(long *)this;
    }
    local_d8 = *param_6;
    local_d4 = local_d8;
    (**(code **)(lVar4 + 0x100))(this,(rglVec2 *)&local_d8);
  }
  rglString::rglString((rglString *)&local_d8,"ui_");
                    /* try { // try from 00ee32a1 to 00ee32a5 has its CatchHandler @ 00ee33f1 */
  cVar3 = rglString::begins_with(param_3,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  if (cVar3 == '\0') {
    (**(code **)(*(long *)this + 0x198))(this,param_3);
  }
  else {
    pcVar2 = *(code **)(*(long *)this + 0x198);
    uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,param_3);
    (*pcVar2)(this,uVar5);
  }
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

