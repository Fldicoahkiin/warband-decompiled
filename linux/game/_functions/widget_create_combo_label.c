// widget_create_combo_label(rglContainer_widget*, rglString const&, float const&, float const&, float const&)  Linux 0xee42e0

/* widget_create_combo_label(rglContainer_widget*, rglString const&, float const&, float const&,
   float const&) */

rglContainer_widget *
widget_create_combo_label
          (rglContainer_widget *param_1,rglString *param_2,float *param_3,float *param_4,
          float *param_5)

{
  float fVar1;
  float fVar2;
  long *plVar3;
  rglContainer_widget *this;
  code *pcVar4;
  long in_FS_OFFSET;
  rglString arStack_218 [160];
  rglString local_178 [160];
  float local_d8;
  float local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x408);
                    /* try { // try from 00ee4326 to 00ee432a has its CatchHandler @ 00ee45c6 */
  rglContainer_widget::rglContainer_widget(this,param_2);
  fVar1 = *param_3;
  *(undefined ***)this = &PTR__rglCombo_label_widget_01418990;
  *(undefined8 *)(this + 1000) = 0;
  *(undefined8 *)(this + 0x3f0) = 0;
  *(undefined8 *)(this + 0x3f8) = 0;
  *(undefined8 *)(this + 0x3e0) = 0;
  *(undefined8 *)(this + 0x3d0) = 0;
  *(undefined8 *)(this + 0x3d8) = 0;
  *(undefined4 *)(this + 0x2fc) = 0;
  *(undefined4 *)(this + 0x300) = 0;
  this[0x400] = (rglContainer_widget)0x1;
  fVar2 = *param_4;
  if (((fVar1 == -1.0) && (fVar2 == -1.0)) && (*param_5 == 0.0)) {
    rglString::rglString(arStack_218,"_");
                    /* try { // try from 00ee4513 to 00ee4517 has its CatchHandler @ 00ee45c1 */
    rglString::operator+(local_178,(rglString *)(param_1 + 0x318),arStack_218);
                    /* try { // try from 00ee452b to 00ee452f has its CatchHandler @ 00ee4592 */
    rglString::operator+(&local_d8,local_178,param_2);
                    /* try { // try from 00ee453b to 00ee453f has its CatchHandler @ 00ee458d */
    FUN_00ebb570(this,&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString(local_178);
    rglString::~rglString(arStack_218);
  }
  else {
    plVar3 = *(long **)(this + 0x2e8);
    *(float *)(this + 0x1ac) = fVar1;
    *(float *)(this + 0x1b0) = fVar2;
    if (plVar3 == (long *)0x0) {
      *(undefined8 *)(this + 0x1a4) = *(undefined8 *)(this + 0x1ac);
      pcVar4 = rglContainer_widget::update_children;
    }
    else {
      (**(code **)(*plVar3 + 0xe0))(plVar3,this);
      pcVar4 = *(code **)(*(long *)this + 0xe8);
    }
    (*pcVar4)(this);
    local_d8 = *param_5;
    local_d4 = local_d8;
    (**(code **)(*(long *)this + 0x100))(this,&local_d8);
  }
  *(float *)(this + 0x1a0) = *(float *)(this + 0x2d4) * 50.0;
  *(float *)(this + 0x19c) = *(float *)(this + 0x2d0) * 50.0;
  local_d4 = *(float *)(this + 0x2d4) * 50.0 * 0.04;
  local_d8 = *(float *)(this + 0x2d0) * 50.0 * 0.04 * 8.2;
  (**(code **)(*(long *)this + 0xf0))(this,&local_d8);
  rglCombo_label_widget::create_controls((rglCombo_label_widget *)this);
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

