// Graphics_options_window::auto_set_options(int, bool, _D3DFORMAT)  Linux 0xf03c50

/* Graphics_options_window::auto_set_options(int, bool, _D3DFORMAT) */

void Graphics_options_window::auto_set_options
               (undefined8 param_1,undefined4 param_2,Graphics_options_window *param_3,int param_4,
               undefined1 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 in_R10D;
  
  if (param_4 == 2) {
    rgl_HDR_mode_selected = true;
    rgl_DOF_mode_selected = false;
    in_R10D = 1;
    rgl_config._148_4_ = 0;
    rgl_config._168_4_ = 0x46;
    param_2 = 0x42c80000;
    rgl_config._56_4_ = 0x32;
    uVar1 = 3;
    rgl_config._300_4_ = 0;
    rgl_config._292_4_ = 0;
    rgl_config._296_4_ = 1;
    rgl_config._216_4_ = 1;
    rgl_config._36_4_ = 1;
    rgl_config._32_4_ = 1;
  }
  else if (param_4 < 3) {
    if (param_4 == 1) {
      rgl_HDR_mode_selected = false;
      rgl_DOF_mode_selected = false;
      rgl_config._148_4_ = 0;
      in_R10D = 2;
      if (rgl_HLSL_mode == 0) {
        in_R10D = 3;
      }
      param_2 = 0x42960000;
      rgl_config._168_4_ = 0x1e;
      rgl_config._56_4_ = 0;
      uVar1 = 0;
      rgl_config._300_4_ = 0;
      rgl_config._292_4_ = 0;
      rgl_config._296_4_ = 0;
      rgl_config._216_4_ = 1;
      rgl_config._36_4_ = 0;
      rgl_config._32_4_ = 0;
    }
    else {
LAB_00f03e58:
      if (3 < param_4 - 1U) {
        rgl_DOF_mode_selected = rgl_config._292_4_ != 0;
        rgl_HDR_mode_selected = rgl_config._296_4_ != 0;
        uVar1 = 0xffffffff;
        goto LAB_00f03e81;
      }
      rgl_HDR_mode_selected = false;
      rgl_DOF_mode_selected = false;
      rgl_config._168_4_ = 0;
      rgl_config._148_4_ = 0;
      rgl_config._56_4_ = 0;
      uVar1 = 0xffffffff;
      rgl_config._300_4_ = 0;
      rgl_config._292_4_ = 0;
      rgl_config._296_4_ = 0;
      rgl_config._216_4_ = 0;
      rgl_config._36_4_ = 0;
      rgl_config._32_4_ = 0;
    }
  }
  else {
    if (param_4 == 3) {
      rgl_DOF_mode_selected = false;
      rgl_config._292_4_ = 0;
      param_2 = 0x42fa0000;
    }
    else {
      if (param_4 != 4) goto LAB_00f03e58;
      rgl_DOF_mode_selected = true;
      param_2 = 0x43160000;
      rgl_config._292_4_ = 1;
    }
    if (module_ini_options._472_4_ == 0) {
      rgl_config._148_4_ = 0x3f800000;
      in_R10D = 0;
      rgl_config._300_4_ = 1;
      rgl_config._56_4_ = 100;
      rgl_HDR_mode_selected = true;
      rgl_config._168_4_ = 100;
      uVar1 = 5;
      rgl_config._296_4_ = 2;
      rgl_config._216_4_ = 0;
      rgl_config._36_4_ = 1;
      rgl_config._32_4_ = 2;
    }
    else {
      rgl_config._148_4_ = 0x3f800000;
      rgl_config._56_4_ = 100;
      in_R10D = 0;
      rgl_HDR_mode_selected = true;
      rgl_config._168_4_ = 100;
      uVar1 = 5;
      rgl_config._300_4_ = 1;
      rgl_config._296_4_ = 1;
      rgl_config._216_4_ = 0;
      rgl_config._36_4_ = 1;
      rgl_config._32_4_ = 2;
    }
  }
  switch(uVar1) {
  case 0:
    rgl_config._64_4_ = 0;
    rgl_config._4_4_ = 0;
    rgl_config._68_4_ = 0;
    break;
  case 1:
    rgl_config._64_4_ = 5;
    rgl_config._4_4_ = 1;
    rgl_config._68_4_ = 1;
    break;
  case 2:
    rgl_config._64_4_ = 10;
    rgl_config._4_4_ = 2;
    rgl_config._68_4_ = 3;
    break;
  case 3:
    rgl_config._64_4_ = 0x14;
    rgl_config._4_4_ = 3;
    rgl_config._68_4_ = 5;
    break;
  case 4:
    rgl_config._64_4_ = 0x28;
    rgl_config._4_4_ = 4;
    rgl_config._68_4_ = 10;
    break;
  case 5:
    rgl_config._64_4_ = (BADTYPE)(rgl_pc_performance_ratio * 100.0);
    if ((int)rgl_config._64_4_ < 0x97) {
      if ((int)rgl_config._64_4_ < 0x50) {
        rgl_config._64_4_ = 0x50;
      }
    }
    else {
      rgl_config._64_4_ = 0x96;
    }
    rgl_config._4_4_ = 5;
    rgl_config._68_4_ = 99;
    break;
  default:
    rgl_config._4_4_ = uVar1;
  }
  rgl_config._0_4_ = uVar1;
  rgl_config._40_4_ = rgl_config._36_4_;
  rgl_config._44_4_ = rgl_config._36_4_;
  rgl_config._48_4_ = rgl_config._36_4_;
  rgl_config._60_4_ = rgl_config._36_4_;
  rgl_config._140_4_ = rgl_config._32_4_;
  rgl_config._152_4_ = rgl_config._148_4_;
  rgl_config._280_4_ = rgl_config._32_4_;
  rgl_config._288_4_ = rgl_config._32_4_;
  rgl_config._308_4_ = in_R10D;
  param_3[0x314] = (Graphics_options_window)0x1;
  rgl_config._304_4_ = param_2;
LAB_00f03e81:
  update_widgets(param_3,param_5,param_6,uVar1,uVar1);
  calculate_estimated_performance(param_3);
  return;
}

