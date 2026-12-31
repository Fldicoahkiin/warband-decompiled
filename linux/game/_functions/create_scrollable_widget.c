// create_scrollable_widget(rglContainer_widget*, rglString const&, rglScrollbar_widget*)  Linux 0xf13460

/* create_scrollable_widget(rglContainer_widget*, rglString const&, rglScrollbar_widget*) */

rglContainer_widget *
create_scrollable_widget
          (rglContainer_widget *param_1,rglString *param_2,rglScrollbar_widget *param_3)

{
  rglContainer_widget *this;
  long in_FS_OFFSET;
  rglString arStack_168 [160];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_168,"_s");
                    /* try { // try from 00f134a8 to 00f134ac has its CatchHandler @ 00f136e1 */
  rglString::operator+(local_c8,(rglString *)(param_1 + 0x318),arStack_168);
                    /* try { // try from 00f134b2 to 00f134b6 has its CatchHandler @ 00f136dc */
  this = operator_new(0x848);
                    /* try { // try from 00f134c5 to 00f134c9 has its CatchHandler @ 00f1369a */
  rglContainer_widget::rglContainer_widget(this,local_c8);
  *(undefined ***)this = &PTR__rglScrollable_widget_01417940;
  rglRender_context::rglRender_context((rglRender_context *)(this + 0x3d0));
  *(undefined4 *)(this + 0x7b8) = 0x3f800000;
  *(undefined4 *)(this + 0x7bc) = 0;
  *(undefined4 *)(this + 0x7c0) = 0;
  *(undefined4 *)(this + 0x7c8) = 0;
  *(undefined4 *)(this + 0x7cc) = 0x3f800000;
  *(undefined4 *)(this + 2000) = 0;
  *(undefined4 *)(this + 0x7d8) = 0;
  *(undefined4 *)(this + 0x7dc) = 0;
  *(undefined4 *)(this + 0x7e0) = 0x3f800000;
  *(undefined4 *)(this + 0x7e8) = 0;
  *(undefined4 *)(this + 0x7ec) = 0;
  *(undefined4 *)(this + 0x7f0) = 0;
  this[0x6f0] = (rglContainer_widget)0x1;
  this[0x6f1] = (rglContainer_widget)0x0;
  *(undefined4 *)(this + 0x7f8) = 0xbf800000;
  *(undefined4 *)(this + 0x7fc) = 0x3f800000;
  *(undefined4 *)(this + 0x804) = 0xbf800000;
  *(undefined4 *)(this + 0x800) = 0x3f800000;
  *(undefined4 *)(this + 0x808) = 0x3f800000;
  *(undefined4 *)(this + 0x80c) = 0x447a0000;
  rglCamera::compute_clip_planes((rglCamera *)(this + 0x6f0));
  *(undefined8 *)(this + 0x818) = 0;
  *(undefined8 *)(this + 0x820) = 0;
  *(undefined8 *)(this + 0x830) = 0;
  *(undefined4 *)(this + 0x828) = 0;
  *(undefined4 *)(this + 0x82c) = 0;
  *(undefined4 *)(this + 0x838) = 0;
  *(undefined4 *)(this + 0x83c) = 0;
  *(undefined4 *)(this + 0x840) = 0;
  *(undefined4 *)(this + 0x844) = 0;
  rglString::~rglString(local_c8);
  rglString::~rglString(arStack_168);
  if (param_3 != (rglScrollbar_widget *)0x0) {
    *(rglScrollbar_widget **)(this + 0x820) = param_3;
  }
  *(rglContainer_widget **)(this + 0x830) = param_1;
  (**(code **)(*(long *)this + 0x1e8))(this,param_1);
  rglString::rglString(local_c8,param_2);
                    /* try { // try from 00f1365a to 00f1365e has its CatchHandler @ 00f13695 */
  FUN_00ebb570(this,local_c8);
  rglString::~rglString(local_c8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

