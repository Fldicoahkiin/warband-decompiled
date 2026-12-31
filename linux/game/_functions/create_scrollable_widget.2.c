// create_scrollable_widget(rglContainer_widget*, rglVec2 const&, rglVec2 const&, rglScrollbar_widget*)  Linux 0xf136f0

/* create_scrollable_widget(rglContainer_widget*, rglVec2 const&, rglVec2 const&,
   rglScrollbar_widget*) */

rglContainer_widget *
create_scrollable_widget
          (rglContainer_widget *param_1,rglVec2 *param_2,rglVec2 *param_3,
          rglScrollbar_widget *param_4)

{
  long *plVar1;
  undefined8 uVar2;
  rglContainer_widget *this;
  long lVar3;
  undefined8 *puVar4;
  long in_FS_OFFSET;
  rglString arStack_168 [160];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_168,"_s");
                    /* try { // try from 00f1373d to 00f13741 has its CatchHandler @ 00f139d1 */
  rglString::operator+(local_c8,(rglString *)(param_1 + 0x318),arStack_168);
                    /* try { // try from 00f13747 to 00f1374b has its CatchHandler @ 00f139cc */
  this = operator_new(0x848);
                    /* try { // try from 00f1375a to 00f1375e has its CatchHandler @ 00f1399a */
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
  if (param_4 != (rglScrollbar_widget *)0x0) {
    *(rglScrollbar_widget **)(this + 0x820) = param_4;
  }
  *(rglContainer_widget **)(this + 0x830) = param_1;
  (**(code **)(*(long *)this + 0x1e8))(this,param_1);
  plVar1 = *(long **)(this + 0x2e8);
  uVar2 = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x1ac) = uVar2;
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)(this + 0x1a4) = uVar2;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,this);
  }
  lVar3 = *(long *)this;
  if (*(code **)(lVar3 + 0xe8) == rglContainer_widget::update_children) {
    puVar4 = *(undefined8 **)(this + 0x3b0);
    if (puVar4 != *(undefined8 **)(this + 0x3b8)) {
      do {
        uVar2 = *puVar4;
        puVar4 = puVar4 + 1;
        (**(code **)(lVar3 + 0xe0))(this,uVar2);
        lVar3 = *(long *)this;
      } while (*(undefined8 **)(this + 0x3b8) != puVar4);
    }
  }
  else {
    (**(code **)(lVar3 + 0xe8))(this);
    lVar3 = *(long *)this;
  }
  (**(code **)(lVar3 + 0xf0))(this,param_3);
  rglScrollable_widget::update_sliders((rglScrollable_widget *)this);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

