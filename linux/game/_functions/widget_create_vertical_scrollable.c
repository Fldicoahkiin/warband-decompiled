// widget_create_vertical_scrollable(rglContainer_widget*, rglString const&, float const&, float const&, float const&, float const&)  Linux 0xf139e0

/* widget_create_vertical_scrollable(rglContainer_widget*, rglString const&, float const&, float
   const&, float const&, float const&) */

rglContainer_widget *
widget_create_vertical_scrollable
          (rglContainer_widget *param_1,rglString *param_2,float *param_3,float *param_4,
          float *param_5,float *param_6)

{
  long *plVar1;
  long lVar2;
  rglWidget_base *this;
  long *plVar3;
  rglContainer_widget *this_00;
  rglScrollbar_widget *this_01;
  rglContainer_widget *this_02;
  long in_FS_OFFSET;
  float fVar4;
  rglString local_3f8 [160];
  rglString local_358 [160];
  rglString local_2b8 [160];
  rglString local_218 [160];
  rglString local_178 [160];
  float local_d8;
  float local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_178,"_vs");
                    /* try { // try from 00f13a3c to 00f13a40 has its CatchHandler @ 00f14136 */
  rglString::operator+((rglString *)&local_d8,param_2);
                    /* try { // try from 00f13a46 to 00f13a4a has its CatchHandler @ 00f140bb */
  this_00 = operator_new(0x848);
                    /* try { // try from 00f13a59 to 00f13a5d has its CatchHandler @ 00f140b6 */
  rglContainer_widget::rglContainer_widget(this_00,(rglString *)&local_d8);
  *(undefined ***)this_00 = &PTR__rglScrollable_widget_01417940;
  rglRender_context::rglRender_context((rglRender_context *)(this_00 + 0x3d0));
  *(undefined4 *)(this_00 + 0x7b8) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x7f8) = 0xbf800000;
  *(undefined4 *)(this_00 + 0x7cc) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x7e0) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x804) = 0xbf800000;
  this_00[0x6f0] = (rglContainer_widget)0x1;
  this_00[0x6f1] = (rglContainer_widget)0x0;
  *(undefined4 *)(this_00 + 0x7bc) = 0;
  *(undefined4 *)(this_00 + 0x7fc) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x7c0) = 0;
  *(undefined4 *)(this_00 + 0x800) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x7c8) = 0;
  *(undefined4 *)(this_00 + 0x808) = 0x3f800000;
  *(undefined4 *)(this_00 + 2000) = 0;
  *(undefined4 *)(this_00 + 0x80c) = 0x447a0000;
  *(undefined4 *)(this_00 + 0x7d8) = 0;
  *(undefined4 *)(this_00 + 0x7dc) = 0;
  *(undefined4 *)(this_00 + 0x7e8) = 0;
  *(undefined4 *)(this_00 + 0x7ec) = 0;
  *(undefined4 *)(this_00 + 0x7f0) = 0;
  rglCamera::compute_clip_planes((rglCamera *)(this_00 + 0x6f0));
  *(undefined4 *)(this_00 + 0x838) = 0;
  *(undefined8 *)(this_00 + 0x818) = 0;
  *(undefined8 *)(this_00 + 0x820) = 0;
  *(undefined4 *)(this_00 + 0x83c) = 0;
  *(undefined8 *)(this_00 + 0x830) = 0;
  *(undefined4 *)(this_00 + 0x828) = 0;
  *(undefined4 *)(this_00 + 0x840) = 0;
  *(undefined4 *)(this_00 + 0x82c) = 0;
  *(undefined4 *)(this_00 + 0x844) = 0;
  *(undefined ***)this_00 = &PTR__rglVertical_scrollable_widget_0142fdd8;
  rglString::~rglString((rglString *)&local_d8);
  rglString::~rglString(local_178);
  if (*param_3 == -1.0) {
    fVar4 = *param_4;
    if (((fVar4 == -1.0) && (*param_5 == 0.0)) && (*param_6 == 0.0)) {
      rglString::rglString(local_218,"_");
                    /* try { // try from 00f13fdf to 00f13fe3 has its CatchHandler @ 00f14145 */
      rglString::operator+(local_178,(rglString *)(param_1 + 0x318));
                    /* try { // try from 00f13ff7 to 00f13ffb has its CatchHandler @ 00f14140 */
      rglString::operator+((rglString *)&local_d8,local_178);
                    /* try { // try from 00f14007 to 00f1400b has its CatchHandler @ 00f1413b */
      FUN_00ebb570(this_00,&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      rglString::~rglString(local_178);
      rglString::~rglString(local_218);
      goto LAB_00f13c4d;
    }
  }
  else {
    fVar4 = *param_4;
  }
  plVar1 = *(long **)(this_00 + 0x2e8);
  *(float *)(this_00 + 0x1ac) = *param_3;
  *(float *)(this_00 + 0x1b0) = fVar4;
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)(this_00 + 0x1a4) = *(undefined8 *)(this_00 + 0x1ac);
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,this_00);
  }
  (**(code **)(*(long *)this_00 + 0xe8))(this_00);
  local_d8 = *param_5;
  local_d4 = *param_6;
  (**(code **)(*(long *)this_00 + 0xf0))(this_00,&local_d8);
LAB_00f13c4d:
  this_01 = operator_new(0x6c0);
                    /* try { // try from 00f13c5d to 00f13c61 has its CatchHandler @ 00f1406d */
  rglScrollbar_widget::rglScrollbar_widget(this_01);
  *(rglScrollbar_widget **)(this_00 + 0x820) = this_01;
  rglString::rglString((rglString *)&local_d8,"scrollbar_new_dark");
                    /* try { // try from 00f13c88 to 00f13c8c has its CatchHandler @ 00f14131 */
  rglString::rglString(local_178,"scrollbar_new_mid");
                    /* try { // try from 00f13c9d to 00f13ca1 has its CatchHandler @ 00f1412c */
  rglString::rglString(local_218,"scrollbar_new_light");
                    /* try { // try from 00f13caf to 00f13cb3 has its CatchHandler @ 00f14127 */
  rglString::rglString(local_2b8,"slidebar_new_dark");
                    /* try { // try from 00f13cc1 to 00f13cc5 has its CatchHandler @ 00f14122 */
  rglString::rglString(local_358,"slidebar_new_mid");
                    /* try { // try from 00f13cd0 to 00f13cd4 has its CatchHandler @ 00f140cf */
  rglString::rglString(local_3f8,"slidebar_new_light");
  lVar2 = *(long *)(this_00 + 0x820);
  *(undefined4 *)(lVar2 + 0x314) = 0x3e96a162;
                    /* try { // try from 00f13cf3 to 00f13d56 has its CatchHandler @ 00f140ca */
  rglString::operator=((rglString *)(lVar2 + 0x318),local_3f8);
  rglString::operator=((rglString *)(lVar2 + 0x3b0),local_358);
  rglString::operator=((rglString *)(lVar2 + 0x448),local_2b8);
  rglString::operator=((rglString *)(lVar2 + 0x4e0),local_218);
  rglString::operator=((rglString *)(lVar2 + 0x578),local_178);
  rglString::operator=((rglString *)(lVar2 + 0x610),(rglString *)&local_d8);
  rglString::~rglString(local_3f8);
  rglString::~rglString(local_358);
  rglString::~rglString(local_2b8);
  rglString::~rglString(local_218);
  rglString::~rglString(local_178);
  rglString::~rglString((rglString *)&local_d8);
  this = *(rglWidget_base **)(this_00 + 0x820);
  *(undefined4 *)(this + 0x6a8) = 1;
  local_d4 = 0.01;
  local_d8 = *(float *)(this_00 + 0x1b4) - 0.025;
  rglWidget_base::set_position(this,(rglVec2 *)&local_d8);
  local_d4 = *(float *)(this_00 + 0x1b8) - 0.02;
  local_d8 = 0.025;
  (**(code **)(**(long **)(this_00 + 0x820) + 0xf0))(*(long **)(this_00 + 0x820),&local_d8);
  (**(code **)(*(long *)this_00 + 0x1e8))(this_00,*(undefined8 *)(this_00 + 0x820));
  rglString::rglString(local_178,"_t_c");
                    /* try { // try from 00f13e56 to 00f13e5a has its CatchHandler @ 00f140b1 */
  rglString::operator+((rglString *)&local_d8,param_2);
                    /* try { // try from 00f13e60 to 00f13e64 has its CatchHandler @ 00f140ac */
  this_02 = operator_new(0x3d0);
                    /* try { // try from 00f13e73 to 00f13e77 has its CatchHandler @ 00f14068 */
  rglContainer_widget::rglContainer_widget(this_02,(rglString *)&local_d8);
  *(rglContainer_widget **)(this_00 + 0x830) = this_02;
  rglString::~rglString((rglString *)&local_d8);
  rglString::~rglString(local_178);
  plVar1 = *(long **)(this_00 + 0x830);
  plVar3 = (long *)plVar1[0x5d];
  *(undefined4 *)((long)plVar1 + 0x1ac) = 0;
  *(undefined4 *)(plVar1 + 0x36) = 0;
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar1 + 0x1a4) = *(undefined8 *)((long)plVar1 + 0x1ac);
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar1);
  }
  (**(code **)(*plVar1 + 0xe8))(plVar1);
  local_d8 = *(float *)(this_00 + 0x1b4) - 0.035;
  local_d4 = 0.0;
  (**(code **)(**(long **)(this_00 + 0x830) + 0xf0))(*(long **)(this_00 + 0x830),&local_d8);
  (**(code **)(*(long *)this_00 + 0x1e8))(this_00,*(undefined8 *)(this_00 + 0x830));
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this_00);
  rglScrollable_widget::update_sliders((rglScrollable_widget *)this_00);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this_00;
}

