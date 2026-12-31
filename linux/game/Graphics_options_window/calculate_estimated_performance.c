// Graphics_options_window::calculate_estimated_performance()  Linux 0xf03180

/* Graphics_options_window::calculate_estimated_performance() */

void __thiscall
Graphics_options_window::calculate_estimated_performance(Graphics_options_window *this)

{
  code *pcVar1;
  rglString *this_00;
  char *pcVar2;
  long in_FS_OFFSET;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  rglString arStack_1c8 [160];
  char local_128 [264];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (rgl_config._44_4_ == 0) {
    fVar6 = 100.0;
  }
  else {
    fVar6 = ((float)rgl_config._152_4_ * 0.05 + 1.0) * 100.0;
  }
  fVar3 = 45.0;
  if ((int)rgl_config._64_4_ < 100) {
    fVar3 = (float)(int)rgl_config._64_4_ * 0.45;
  }
  fVar5 = 2.3999999;
  if ((int)rgl_config._68_4_ < 5) {
    fVar5 = (float)(int)rgl_config._68_4_ * 0.48;
  }
  fVar6 = ((float)rgl_config._148_4_ * 0.05 + 1.0) *
          (fVar5 + fVar3 + (float)(int)rgl_config._40_4_ * 0.5 +
                           (float)(int)rgl_config._32_4_ * 0.2 + fVar6) *
          ((float)(int)rgl_config._56_4_ * 0.0005 + 1.0);
  if (rgl_config._48_4_ == 0) {
    if (rgl_config._140_4_ == 2) {
      if (rgl_HLSL_mode == 0) goto LAB_00f03322;
LAB_00f035e6:
      fVar6 = fVar6 * 1.2;
    }
    else if (rgl_HLSL_mode == 0) goto LAB_00f03322;
  }
  else {
    if (1 < (int)rgl_config._280_4_) {
      fVar6 = fVar6 * 1.05;
    }
    if (rgl_HLSL_mode == 0) {
      fVar6 = fVar6 * 1.04;
      goto LAB_00f03322;
    }
    fVar6 = fVar6 * 1.045;
    if (rgl_config._140_4_ == 2) goto LAB_00f035e6;
  }
  fVar6 = fVar6 * ((float)(1 - rgl_config._216_4_) * 0.105 + 1.0);
LAB_00f03322:
  if ((int)rgl_config._244_4_ < 1) {
    fVar5 = 1.1498823;
    fVar3 = 1.1436363;
  }
  else {
    fVar3 = (((float)DAT_020b0e18 + 300.0) * 0.1) / 1100.0 + 1.0;
    fVar5 = (((float)DAT_020b0e1c + 250.0) * 0.1) / 850.0 + 1.0;
  }
  fVar5 = (((float)(int)rgl_config._168_4_ + 900.0) / 1000.0) *
          fVar6 * ((float)(int)rgl_config._288_4_ * 0.03 + 1.0) *
          ((float)(int)rgl_config._60_4_ * 0.03 + 1.0) * fVar3 * fVar5;
  if (rgl_HDR_mode_selected != '\0') {
    fVar5 = fVar5 * 1.08;
    if (1 < (int)rgl_config._296_4_) {
      fVar5 = fVar5 * 1.025;
    }
    if (rgl_config._300_4_ != 0) {
      fVar5 = fVar5 * 1.01;
    }
  }
  if (rgl_DOF_mode_selected != '\0') {
    fVar5 = fVar5 * 1.095;
  }
  fVar3 = (float)(int)rgl_config._256_4_;
  fVar6 = (float)rgl_config._304_4_ - 75.0;
  fVar4 = rgl_pc_performance_ratio * 20000.0;
  rglString::rglString(arStack_1c8,"ui_estimated_performance");
                    /* try { // try from 00f034dd to 00f034e9 has its CatchHandler @ 00f035f3 */
  this_00 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,arStack_1c8);
  pcVar2 = (char *)rglString::char_p(this_00);
  rgl_snprintf(local_128,0x100,pcVar2,
               (ulong)(uint)(int)(fVar4 / (((fVar6 / 100.0) * 0.15 + 0.5) *
                                           (fVar3 * 0.025 + 1.0) * fVar5 * 0.8 + 80.0)));
  rglString::~rglString(arStack_1c8);
  if (local_128[1] != '\0') {
    pcVar2 = local_128 + 2;
    do {
      while ((local_128[1] != ' ' || (pcVar2[-2] != ':'))) {
        local_128[1] = *pcVar2;
        pcVar2 = pcVar2 + 1;
        if (local_128[1] == '\0') goto LAB_00f03550;
      }
      pcVar2[-1] = '\n';
      local_128[1] = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (local_128[1] != '\0');
  }
LAB_00f03550:
  pcVar1 = *(code **)(**(long **)(this + 0x2e0) + 0x198);
  rglString::rglString(arStack_1c8,local_128);
                    /* try { // try from 00f0357b to 00f0357c has its CatchHandler @ 00f035f8 */
  (*pcVar1)(*(undefined8 *)(this + 0x2e0),arStack_1c8);
  rglString::~rglString(arStack_1c8);
  (**(code **)(**(long **)(this + 0x2e0) + 0x178))();
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

