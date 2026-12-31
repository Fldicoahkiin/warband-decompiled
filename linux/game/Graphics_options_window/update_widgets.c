// Graphics_options_window::update_widgets(bool, _D3DFORMAT, int, int)  Linux 0xf03610

/* Graphics_options_window::update_widgets(bool, _D3DFORMAT, int, int) */

void __thiscall
Graphics_options_window::update_widgets
          (Graphics_options_window *this,undefined8 param_2,undefined8 param_3,int param_4,
          int param_5)

{
  uint *puVar1;
  code *pcVar2;
  long lVar3;
  rglString *prVar4;
  char *pcVar5;
  long *plVar6;
  uint uVar7;
  ulong uVar8;
  long in_FS_OFFSET;
  float fVar9;
  undefined4 local_15c;
  rglString local_158 [160];
  char local_b8 [136];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(**(long **)(this + 0x1a8) + 0x88))(*(long **)(this + 0x1a8),rgl_config._32_4_);
  (**(code **)(**(long **)(this + 0x2a0) + 0x88))(*(long **)(this + 0x2a0),rgl_config._36_4_);
  (**(code **)(**(long **)(this + 0x2a8) + 0x88))(*(long **)(this + 0x2a8),rgl_config._44_4_);
  (**(code **)(**(long **)(this + 0x2b0) + 0x88))(*(long **)(this + 0x2b0),rgl_config._48_4_);
  (**(code **)(**(long **)(this + 0x1b0) + 0x88))(*(long **)(this + 0x1b0),rgl_config._140_4_);
  (**(code **)(**(long **)(this + 0x2c0) + 0x88))(*(long **)(this + 0x2c0),rgl_config._40_4_);
  (**(code **)(**(long **)(this + 0x2c8) + 0x88))(*(long **)(this + 0x2c8),rgl_config._60_4_);
  plVar6 = *(long **)(this + 0x1d8);
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0x88))(plVar6,rgl_config._296_4_);
    if (rgl_config._296_4_ == 0) {
      rgl_HDR_mode_selected = 0;
      lVar3 = **(long **)(this + 0x1e8);
      if (*(code **)(lVar3 + 0x1c8) == rglWidget_base::disable) {
        puVar1 = (uint *)((long)*(long **)(this + 0x1e8) + 0x1c4);
        *puVar1 = *puVar1 | 2;
      }
      else {
        (**(code **)(lVar3 + 0x1c8))();
        lVar3 = **(long **)(this + 0x1e8);
      }
      (**(code **)(lVar3 + 0x178))();
    }
    else {
      rgl_HDR_mode_selected = 1;
      rglString::rglString(local_158,"options_window_text_color");
                    /* try { // try from 00f0371d to 00f03721 has its CatchHandler @ 00f03c47 */
      local_15c = rglIni_file::get_hex_value_with_key((rglIni_file *)game_variables_ini,local_158);
      rglString::~rglString(local_158);
      plVar6 = *(long **)(this + 0x1e8);
      lVar3 = *plVar6;
      if (*(code **)(lVar3 + 0x1d0) == rglWidget_base::undisable) {
        *(uint *)((long)plVar6 + 0x1c4) = *(uint *)((long)plVar6 + 0x1c4) & 0xfffffffd;
      }
      else {
        (**(code **)(lVar3 + 0x1d0))();
        plVar6 = *(long **)(this + 0x1e8);
        lVar3 = *plVar6;
      }
      (**(code **)(lVar3 + 0x180))(plVar6,&local_15c);
      (**(code **)(**(long **)(this + 0x1e8) + 0x178))();
    }
  }
  plVar6 = *(long **)(this + 0x1e0);
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0x88))(plVar6,rgl_config._292_4_);
  }
  plVar6 = *(long **)(this + 0x1e8);
  rgl_DOF_mode_selected = rgl_config._292_4_ != 0;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0x88))(plVar6,rgl_config._300_4_);
  }
  plVar6 = *(long **)(this + 0x218);
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0x88))(plVar6,rgl_config._312_4_);
  }
  plVar6 = *(long **)(this + 0x1c8);
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0x88))(plVar6,rgl_config._288_4_);
  }
  (**(code **)(**(long **)(this + 0x1b8) + 0x88))(*(long **)(this + 0x1b8),rgl_config._280_4_);
  if (-1 < param_4) {
    (**(code **)(**(long **)(this + 0x198) + 0x88))(*(long **)(this + 0x198),5 - param_4);
  }
  if (-1 < param_5) {
    (**(code **)(**(long **)(this + 0x1a0) + 0x88))(*(long **)(this + 0x1a0),5 - param_5);
  }
  uVar7 = rgl_config._56_4_;
  pcVar2 = *(code **)(**(long **)(this + 400) + 0x98);
  if (pcVar2 == rglWidget_base::set_value_f) {
    *(float *)((long)*(long **)(this + 400) + 0x304) = (float)(int)rgl_config._56_4_;
  }
  else {
    (*pcVar2)();
    uVar7 = rgl_config._56_4_;
  }
  rglString::rglString(local_158,"ui_percentage_value");
                    /* try { // try from 00f038bc to 00f038c8 has its CatchHandler @ 00f03c35 */
  prVar4 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
  pcVar5 = (char *)rglString::char_p(prVar4);
  rgl_snprintf(local_b8,0x80,pcVar5,(ulong)uVar7);
  rglString::~rglString(local_158);
  pcVar2 = *(code **)(**(long **)(this + 0x260) + 0x198);
  rglString::rglString(local_158,local_b8);
                    /* try { // try from 00f03916 to 00f03918 has its CatchHandler @ 00f03c33 */
  (*pcVar2)(*(undefined8 *)(this + 0x260),local_158);
  rglString::~rglString(local_158);
  (**(code **)(**(long **)(this + 0x260) + 0x178))();
  pcVar2 = *(code **)(**(long **)(this + 0x178) + 0x98);
  if (pcVar2 == rglWidget_base::set_value_f) {
    *(undefined4 *)((long)*(long **)(this + 0x178) + 0x304) = rgl_config._148_4_;
  }
  else {
    (*pcVar2)();
  }
  pcVar2 = *(code **)(**(long **)(this + 0x180) + 0x98);
  if (pcVar2 == rglWidget_base::set_value_f) {
    *(undefined4 *)((long)*(long **)(this + 0x180) + 0x304) = rgl_config._152_4_;
  }
  else {
    (*pcVar2)();
  }
  uVar7 = rgl_config._168_4_;
  pcVar2 = *(code **)(**(long **)(this + 0x188) + 0x98);
  if (pcVar2 == rglWidget_base::set_value_f) {
    *(float *)((long)*(long **)(this + 0x188) + 0x304) = (float)(int)rgl_config._168_4_;
  }
  else {
    (*pcVar2)();
    uVar7 = rgl_config._168_4_;
  }
  rglString::rglString(local_158,"ui_percentage_value");
                    /* try { // try from 00f039d5 to 00f039e1 has its CatchHandler @ 00f03c2e */
  prVar4 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
  pcVar5 = (char *)rglString::char_p(prVar4);
  rgl_snprintf(local_b8,0x80,pcVar5,(ulong)uVar7);
  rglString::~rglString(local_158);
  pcVar2 = *(code **)(**(long **)(this + 0x238) + 0x198);
  rglString::rglString(local_158,local_b8);
                    /* try { // try from 00f03a2f to 00f03a31 has its CatchHandler @ 00f03c4b */
  (*pcVar2)(*(undefined8 *)(this + 0x238),local_158);
  rglString::~rglString(local_158);
  (**(code **)(**(long **)(this + 0x238) + 0x178))();
  (**(code **)(**(long **)(this + 0x1f0) + 0x88))(*(long **)(this + 0x1f0),2 - rgl_config._308_4_);
  fVar9 = (float)rgl_config._304_4_;
  plVar6 = *(long **)(this + 0x200);
  if (plVar6 != (long *)0x0) {
    if (*(code **)(*plVar6 + 0x98) == rglWidget_base::set_value_f) {
      *(undefined4 *)((long)plVar6 + 0x304) = rgl_config._304_4_;
    }
    else {
      (**(code **)(*plVar6 + 0x98))();
      plVar6 = *(long **)(this + 0x200);
      fVar9 = (float)rgl_config._304_4_;
    }
    uVar8 = 100;
    fVar9 = (fVar9 - *(float *)(plVar6 + 0x61)) *
            (75.0 / (*(float *)((long)plVar6 + 0x30c) - *(float *)(plVar6 + 0x61))) + 25.0;
    if (fVar9 <= 100.0) {
      uVar8 = (ulong)(uint)(int)fVar9;
    }
    rglString::rglString(local_158,"ui_percentage_value");
                    /* try { // try from 00f03af3 to 00f03aff has its CatchHandler @ 00f03c49 */
    prVar4 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
    pcVar5 = (char *)rglString::char_p(prVar4);
    rgl_snprintf(local_b8,0x80,pcVar5,uVar8);
    rglString::~rglString(local_158);
    pcVar2 = *(code **)(**(long **)(this + 0x210) + 0x198);
    rglString::rglString(local_158,local_b8);
                    /* try { // try from 00f03b4d to 00f03b4f has its CatchHandler @ 00f03c4d */
    (*pcVar2)(*(undefined8 *)(this + 0x210),local_158);
    rglString::~rglString(local_158);
    (**(code **)(**(long **)(this + 0x210) + 0x178))();
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

