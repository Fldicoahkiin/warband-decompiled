// widget_create_check_box(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&)  Linux 0xee3ed0

/* widget_create_check_box(rglContainer_widget*, rglString const&, rglString const&, float const&,
   float const&, float const&) */

rglContainer_widget *
widget_create_check_box
          (rglContainer_widget *param_1,rglString *param_2,rglString *param_3,float *param_4,
          float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  long lVar3;
  char cVar4;
  rglContainer_widget *this;
  long *plVar5;
  rglString *prVar6;
  code *pcVar7;
  long *plVar8;
  long in_FS_OFFSET;
  rglString local_218 [160];
  rglString local_178 [160];
  float local_d8;
  float local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(1000);
                    /* try { // try from 00ee3f1d to 00ee3f21 has its CatchHandler @ 00ee4290 */
  rglContainer_widget::rglContainer_widget(this,param_2);
  fVar1 = *param_4;
  *(undefined ***)this = &PTR__rglCheck_box_widget_01418560;
  *(undefined4 *)(this + 0x3e0) = 0x3c75c28f;
  *(undefined8 *)(this + 0x3d8) = 0;
  *(undefined8 *)(this + 0x3d0) = 0;
  fVar2 = *param_5;
  if (((fVar1 == -1.0) && (fVar2 == -1.0)) && (*param_6 == 0.0)) {
    rglString::rglString(local_218,"_");
                    /* try { // try from 00ee4137 to 00ee413b has its CatchHandler @ 00ee428b */
    rglString::operator+(local_178,(rglString *)(param_1 + 0x318),local_218);
                    /* try { // try from 00ee4154 to 00ee4158 has its CatchHandler @ 00ee4281 */
    rglString::operator+((rglString *)&local_d8,local_178,param_2);
                    /* try { // try from 00ee415f to 00ee4163 has its CatchHandler @ 00ee427c */
    FUN_00ebb570(this,(rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString(local_178);
    rglString::~rglString(local_218);
  }
  else {
    plVar8 = *(long **)(this + 0x2e8);
    *(float *)(this + 0x1ac) = fVar1;
    *(float *)(this + 0x1b0) = fVar2;
    if (plVar8 == (long *)0x0) {
      *(undefined8 *)(this + 0x1a4) = *(undefined8 *)(this + 0x1ac);
      pcVar7 = rglContainer_widget::update_children;
    }
    else {
      (**(code **)(*plVar8 + 0xe0))(plVar8,this);
      pcVar7 = *(code **)(*(long *)this + 0xe8);
    }
    (*pcVar7)(this);
    local_d8 = *param_6;
    local_d4 = local_d8;
    (**(code **)(*(long *)this + 0x100))(this,&local_d8);
  }
  *(float *)(this + 0x1a0) = *(float *)(this + 0x2d4) * 50.0;
  *(float *)(this + 0x19c) = *(float *)(this + 0x2d0) * 50.0;
  rglString::rglString((rglString *)&local_d8,"ui_");
                    /* try { // try from 00ee4012 to 00ee4016 has its CatchHandler @ 00ee4286 */
  cVar4 = rglString::begins_with(param_3,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  lVar3 = *(long *)this;
  if (cVar4 == '\0') {
    if (*(code **)(lVar3 + 0x198) == rglCheck_box_widget::set_text) {
      if (*(code **)(lVar3 + 0x1e0) == rglContainer_widget::clear_all) {
        plVar8 = *(long **)(this + 0x3b0);
        plVar5 = *(long **)(this + 0x3b8);
        if (plVar8 != plVar5) {
          do {
            if ((long *)*plVar8 != (long *)0x0) {
              (**(code **)(*(long *)*plVar8 + 8))();
            }
            plVar8 = plVar8 + 1;
          } while (*(long **)(this + 0x3b8) != plVar8);
          plVar5 = *(long **)(this + 0x3b0);
        }
        *(long **)(this + 0x3b8) = plVar5;
      }
      else {
        (**(code **)(lVar3 + 0x1e0))(this);
      }
      rglWidget_base::set_text((rglWidget_base *)this,param_3);
      rglCheck_box_widget::create_controls((rglCheck_box_widget *)this);
    }
    else {
      (**(code **)(lVar3 + 0x198))(this,param_3);
    }
  }
  else {
    pcVar7 = *(code **)(lVar3 + 0x198);
    prVar6 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,param_3);
    if (pcVar7 == rglCheck_box_widget::set_text) {
      if (*(code **)(*(long *)this + 0x1e0) == rglContainer_widget::clear_all) {
        plVar8 = *(long **)(this + 0x3b0);
        plVar5 = *(long **)(this + 0x3b8);
        if (plVar8 != plVar5) {
          do {
            if ((long *)*plVar8 != (long *)0x0) {
              (**(code **)(*(long *)*plVar8 + 8))();
            }
            plVar8 = plVar8 + 1;
          } while (*(long **)(this + 0x3b8) != plVar8);
          plVar5 = *(long **)(this + 0x3b0);
        }
        *(long **)(this + 0x3b8) = plVar5;
      }
      else {
        (**(code **)(*(long *)this + 0x1e0))(this);
      }
      rglWidget_base::set_text((rglWidget_base *)this,prVar6);
      rglCheck_box_widget::create_controls((rglCheck_box_widget *)this);
    }
    else {
      (*pcVar7)(this,prVar6);
    }
  }
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

