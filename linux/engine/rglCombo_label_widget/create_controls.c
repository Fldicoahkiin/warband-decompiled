// rglCombo_label_widget::create_controls()  Linux 0xdcefe0

/* rglCombo_label_widget::create_controls() */

void __thiscall rglCombo_label_widget::create_controls(rglCombo_label_widget *this)

{
  code *pcVar1;
  undefined8 uVar2;
  rglMesh *this_00;
  long lVar3;
  long *plVar4;
  long in_FS_OFFSET;
  float local_164;
  float local_160;
  float local_15c;
  rglString local_158 [160];
  float local_b8;
  float fStack_b4;
  long local_20;
  
  fStack_b4 = *(float *)(this + 0x1a0) * 0.04;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_15c = 0.0;
  local_160 = 0.0;
  local_164._0_1_ = 1;
  local_b8 = *(float *)(this + 0x19c) * 1.1 * 0.04;
  uVar2 = create_combo_label_button
                    (this,(rglContainer_widget *)this,(bool *)&local_164,&local_160,&local_15c,
                     (rglVec2 *)&local_b8);
  fStack_b4 = *(float *)(this + 0x1a0) * 0.04;
  *(undefined8 *)(this + 0x3d0) = uVar2;
  local_15c = 0.0;
  local_b8 = *(float *)(this + 0x19c) * 1.1 * 0.04;
  local_164 = (float)((uint)local_164._1_3_ << 8);
  local_160 = *(float *)(this + 0x19c) * 7.1 * 0.04;
  uVar2 = create_combo_label_button
                    (this,(rglContainer_widget *)this,(bool *)&local_164,&local_160,&local_15c,
                     (rglVec2 *)&local_b8);
  local_15c = *(float *)(this + 0x1a0) * 0.02;
  *(undefined8 *)(this + 0x3d8) = uVar2;
  local_160 = 0.0;
  local_164 = *(float *)(this + 0x19c) * 1.1 * 0.04;
  rglString::rglString((rglString *)&local_b8,"");
                    /* try { // try from 00dcf156 to 00dcf15a has its CatchHandler @ 00dcf3b1 */
  rglString::rglString(local_158,"");
                    /* try { // try from 00dcf17a to 00dcf17e has its CatchHandler @ 00dcf3cb */
  uVar2 = widget_create_text((rglContainer_widget *)this,local_158,(rglString *)&local_b8,&local_164
                             ,&local_160,&local_15c);
  *(undefined8 *)(this + 0x3e0) = uVar2;
  rglString::~rglString(local_158);
  rglString::~rglString((rglString *)&local_b8);
  plVar4 = *(long **)(this + 0x3e0);
  pcVar1 = *(code **)(*plVar4 + 0x110);
  local_15c = 2.24208e-44;
  if (pcVar1 == rglWidget_base::set_text_flags) {
    *(undefined4 *)((long)plVar4 + 0x2dc) = 0x10;
    (**(code **)(*plVar4 + 0x178))();
  }
  else {
    (*pcVar1)(plVar4,&local_15c);
  }
  fStack_b4 = *(float *)(this + 0x1a0) * 0.04;
  local_b8 = *(float *)(this + 0x19c) * 6.0 * 0.04;
  (**(code **)(**(long **)(this + 0x3e0) + 0xf0))(*(long **)(this + 0x3e0),&local_b8);
  pcVar1 = *(code **)(**(long **)(this + 0x3e0) + 0x120);
  rglString::rglString((rglString *)&local_b8,"cb_ui_title_panel");
                    /* try { // try from 00dcf258 to 00dcf275 has its CatchHandler @ 00dcf3c9 */
  this_00 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
  uVar2 = rglMesh::create_copy(this_00);
  (*pcVar1)(*(undefined8 *)(this + 0x3e0),4,uVar2);
  rglString::~rglString((rglString *)&local_b8);
  plVar4 = *(long **)(this + 0x3e0);
  lVar3 = *plVar4;
  fStack_b4 = *(float *)(this + 0x1a0) * 0.35 * 0.04;
  local_b8 = *(float *)(this + 0x19c) * 0.472 * 0.04;
  if (*(code **)(lVar3 + 0x108) == rglWidget_base::set_text_position) {
    if ((*(uint *)((long)plVar4 + 0x2dc) & 1) != 0) {
      *(uint *)((long)plVar4 + 0x2dc) = *(uint *)((long)plVar4 + 0x2dc) & 0xfffffffe;
    }
    plVar4[0x59] = CONCAT44(fStack_b4,local_b8);
  }
  else {
    (**(code **)(lVar3 + 0x108))(plVar4,&local_b8);
    plVar4 = *(long **)(this + 0x3e0);
    lVar3 = *plVar4;
  }
  fStack_b4 = *(float *)(this + 0x1a0) * 0.707 * 0.04;
  local_b8 = *(float *)(this + 0x19c) * 5.528 * 0.04;
  (**(code **)(lVar3 + 0xf0))(plVar4,&local_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

