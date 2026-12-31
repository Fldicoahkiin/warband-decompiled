// widget_create_number_box(rglContainer_widget*, rglString const&, int const&, int const&, float const&, float const&, float const&, float const&, int const&)  Linux 0x1079fc0

/* widget_create_number_box(rglContainer_widget*, rglString const&, int const&, int const&, float
   const&, float const&, float const&, float const&, int const&) */

rglWidget_base *
widget_create_number_box
          (rglContainer_widget *param_1,rglString *param_2,int *param_3,int *param_4,float *param_5,
          float *param_6,float *param_7,float *param_8,int *param_9)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  rglWidget_base *this;
  long lVar4;
  undefined **ppuVar5;
  long lVar6;
  undefined8 *puVar7;
  long in_FS_OFFSET;
  float fVar8;
  undefined8 local_220;
  rglString local_218 [160];
  rglString local_178 [160];
  float local_d8;
  float local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x408);
                    /* try { // try from 0107a029 to 0107a02d has its CatchHandler @ 0107a439 */
  rglWidget_base::rglWidget_base(this);
  *(undefined ***)this = &PTR__rglContainer_widget_01418130;
                    /* try { // try from 0107a044 to 0107a048 has its CatchHandler @ 0107a476 */
  rglString::rglString((rglString *)(this + 0x318));
  *(undefined8 *)(this + 0x3b0) = 0;
  *(undefined8 *)(this + 0x3b8) = 0;
  *(undefined8 *)(this + 0x3c0) = 0;
                    /* try { // try from 0107a074 to 0107a078 has its CatchHandler @ 0107a434 */
  rglString::operator=((rglString *)(this + 0x318),param_2);
  uVar3 = rgl_cur_msec;
  *(undefined ***)this = &PTR__rglNumber_box_01418778;
  *(undefined4 *)(this + 0x3f0) = 0;
  *(undefined8 *)(this + 0x3d0) = 0;
  *(undefined8 *)(this + 0x3f8) = uVar3;
  iVar1 = *param_3;
  *(undefined4 *)(this + 0x3c8) = 0;
  *(undefined8 *)(this + 0x3d8) = 0;
  *(undefined8 *)(this + 0x3e0) = 0;
  this[1000] = (rglWidget_base)0x0;
  *(undefined4 *)(this + 0x400) = 0;
  *(undefined4 *)(this + 0x2e0) = 0xffffffff;
  *(int *)(this + 0x2fc) = iVar1;
  iVar1 = *param_4;
  *(undefined4 *)(this + 0x2e4) = 0xffffffff;
  *(int *)(this + 0x300) = iVar1;
  if (*param_5 == -1.0) {
    fVar8 = *param_6;
    if (((fVar8 == -1.0) && (*param_7 == 0.0)) && (*param_8 == 0.0)) {
      rglString::rglString(local_218,"_");
                    /* try { // try from 0107a36d to 0107a371 has its CatchHandler @ 0107a485 */
      rglString::operator+(local_178,(rglString *)(param_1 + 0x318),local_218);
                    /* try { // try from 0107a38a to 0107a38e has its CatchHandler @ 0107a480 */
      rglString::operator+((rglString *)&local_d8,local_178,param_2);
                    /* try { // try from 0107a395 to 0107a399 has its CatchHandler @ 0107a47b */
      FUN_010780f0(this,(rglString *)&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      rglString::~rglString(local_178);
      rglString::~rglString(local_218);
      goto LAB_0107a223;
    }
  }
  else {
    fVar8 = *param_6;
  }
  plVar2 = *(long **)(this + 0x2e8);
  *(float *)(this + 0x1ac) = *param_5;
  *(float *)(this + 0x1b0) = fVar8;
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(this + 0x1a4) = *(undefined8 *)(this + 0x1ac);
    ppuVar5 = &PTR__rglNumber_box_01418778;
LAB_0107a162:
    puVar7 = *(undefined8 **)(this + 0x3b0);
    if (puVar7 != *(undefined8 **)(this + 0x3b8)) {
      do {
        uVar3 = *puVar7;
        puVar7 = puVar7 + 1;
        (*(code *)ppuVar5[0x1c])(this,uVar3);
        ppuVar5 = *(undefined ***)this;
      } while (*(undefined8 **)(this + 0x3b8) != puVar7);
    }
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,this);
    ppuVar5 = *(undefined ***)this;
    if ((code *)ppuVar5[0x1d] == rglContainer_widget::update_children) goto LAB_0107a162;
    (*(code *)ppuVar5[0x1d])(this);
    ppuVar5 = *(undefined ***)this;
  }
  local_220 = (rglWidget_base *)(CONCAT44(local_220._4_4_,*param_9) | 0x4000);
  if ((code *)ppuVar5[0x22] == rglWidget_base::set_text_flags) {
    *(uint *)(this + 0x2dc) = *param_9 | 0x4000;
    (*(code *)ppuVar5[0x2f])(this);
  }
  else {
    (*(code *)ppuVar5[0x22])(this,&local_220);
  }
  local_d8 = *param_8;
  local_d4 = local_d8;
  (**(code **)(*(long *)this + 0x100))(this,&local_d8);
  local_d8 = *param_7;
  local_d4 = 0.0;
  (**(code **)(*(long *)this + 0xf0))(this,&local_d8);
LAB_0107a223:
  rglNumber_box::create_number_box((rglNumber_box *)this);
  local_d4 = *param_8 * 1.3;
  local_d8 = *param_7 + 0.002 + *param_8 * 0.6;
  (**(code **)(*(long *)this + 0xf0))(this,&local_d8);
  lVar6 = *(long *)param_1;
  if (*(code **)(lVar6 + 0x1e8) == rglContainer_widget::add_child) {
    puVar7 = *(undefined8 **)(param_1 + 0x3b8);
    local_220 = this;
    if (puVar7 == *(undefined8 **)(param_1 + 0x3c0)) {
      std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
      _M_emplace_back_aux<rglWidget_base*>
                ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(param_1 + 0x3b0),
                 (rglWidget_base **)&local_220);
      lVar6 = *(long *)param_1;
    }
    else {
      if (puVar7 == (undefined8 *)0x0) {
        lVar4 = 0;
      }
      else {
        *puVar7 = this;
        lVar4 = *(long *)(param_1 + 0x3b8);
        lVar6 = *(long *)param_1;
      }
      *(long *)(param_1 + 0x3b8) = lVar4 + 8;
    }
    *(rglContainer_widget **)(local_220 + 0x2e8) = param_1;
    (**(code **)(lVar6 + 0xe0))(param_1);
  }
  else {
    (**(code **)(lVar6 + 0x1e8))(param_1,this);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

