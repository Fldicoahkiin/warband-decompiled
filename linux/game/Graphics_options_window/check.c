// Graphics_options_window::check(float)  Linux 0xfd0660

/* Graphics_options_window::check(float) */

void __thiscall Graphics_options_window::check(Graphics_options_window *this,float param_1)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  long *plVar4;
  Graphics_options_window GVar5;
  undefined8 *puVar6;
  byte bVar7;
  char cVar8;
  rglString *prVar9;
  char *pcVar10;
  _IO_FILE *__stream;
  long lVar11;
  long *plVar12;
  int iVar13;
  Graphics_options_window GVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long in_FS_OFFSET;
  bool bVar18;
  bool bVar19;
  float fVar20;
  uint local_440;
  uint local_43c;
  rglString local_438 [160];
  rglString local_398 [160];
  rglString local_2f8 [560];
  char local_c8 [136];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (DAT_020b5088 != 0) {
    rglScrollbar_widget::scroll_up_down
              (*(rglScrollbar_widget **)(*(long *)(this + 0x2e8) + 0x820),(float)DAT_020b5088);
    plVar12 = *(long **)(*(long *)(this + 0x2e8) + 0x820);
    if (*(code **)(*plVar12 + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(plVar12 + 0x1b) = *(uint *)(plVar12 + 0x1b) | 0x10000;
      *(uint *)((long)plVar12 + 0xdc) = *(uint *)((long)plVar12 + 0xdc) | 0x10000;
    }
    else {
      (**(code **)(*plVar12 + 0xc0))(plVar12,0x10000);
    }
  }
  GVar14 = rgl_DOF_mode_selected;
  if (rgl_DOF_mode_selected == (Graphics_options_window)0x0) {
    GVar14 = rgl_HDR_mode_selected;
  }
  plVar12 = *(long **)(this + 0x228);
  bVar18 = rgl_HDR_mode_selected == (Graphics_options_window)0x0;
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 0x228) + 0x90);
    if (pcVar3 == rglWidget_base::get_value_i) {
      iVar13 = (int)(*(long **)(this + 0x228))[0x5f];
    }
    else {
      iVar13 = (*pcVar3)();
    }
    if (iVar13 != rgl_config._12_4_) {
      rgl_config._12_4_ = iVar13;
      auto_set_options(this,iVar13,GVar14,(-(uint)bVar18 & 0xffffffa4) + 0x71);
    }
  }
  if ((basic_game._32304_4_ != 0) && (cur_mission != (Mission *)0x0)) {
    Mission::tick(cur_mission,param_1,true);
  }
  plVar12 = *(long **)(this + 0x1a8);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  bVar18 = false;
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 0x1a8) + 0x90);
    if (pcVar3 == rglWidget_base::get_value_i) {
      rgl_config._32_4_ = *(undefined4 *)(*(long **)(this + 0x1a8) + 0x5f);
    }
    else {
      rgl_config._32_4_ = (*pcVar3)();
    }
    bVar18 = true;
    calculate_estimated_performance(this);
  }
  plVar12 = *(long **)(this + 0x2a0);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 0x2a0) + 0x90);
    if (pcVar3 == rglWidget_base::get_value_i) {
      rgl_config._36_4_ = *(undefined4 *)(*(long **)(this + 0x2a0) + 0x5f);
    }
    else {
      rgl_config._36_4_ = (*pcVar3)();
    }
    bVar18 = true;
    calculate_estimated_performance(this);
  }
  plVar12 = *(long **)(this + 0x2a8);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 0x2a8) + 0x90);
    if (pcVar3 == rglWidget_base::get_value_i) {
      rgl_config._44_4_ = *(undefined4 *)(*(long **)(this + 0x2a8) + 0x5f);
    }
    else {
      rgl_config._44_4_ = (*pcVar3)();
    }
    bVar18 = true;
    calculate_estimated_performance(this);
  }
  plVar12 = *(long **)(this + 0x2b0);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 0x2b0) + 0x90);
    if (pcVar3 == rglWidget_base::get_value_i) {
      rgl_config._48_4_ = *(undefined4 *)(*(long **)(this + 0x2b0) + 0x5f);
    }
    else {
      rgl_config._48_4_ = (*pcVar3)();
    }
    this[0x314] = (Graphics_options_window)0x1;
    bVar18 = true;
    calculate_estimated_performance(this);
  }
  plVar12 = *(long **)(this + 0x1b0);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 0x1b0) + 0x90);
    if (pcVar3 == rglWidget_base::get_value_i) {
      rgl_config._140_4_ = *(undefined4 *)(*(long **)(this + 0x1b0) + 0x5f);
    }
    else {
      rgl_config._140_4_ = (*pcVar3)();
    }
    this[0x314] = (Graphics_options_window)0x1;
    bVar18 = true;
    calculate_estimated_performance(this);
  }
  plVar12 = *(long **)(this + 0x2c0);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 0x2c0) + 0x90);
    if (pcVar3 == rglWidget_base::get_value_i) {
      rgl_config._40_4_ = *(undefined4 *)(*(long **)(this + 0x2c0) + 0x5f);
    }
    else {
      rgl_config._40_4_ = (*pcVar3)();
    }
    bVar18 = true;
    calculate_estimated_performance(this);
  }
  plVar12 = *(long **)(this + 0x2c8);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 0x2c8) + 0x90);
    if (pcVar3 == rglWidget_base::get_value_i) {
      rgl_config._60_4_ = *(undefined4 *)(*(long **)(this + 0x2c8) + 0x5f);
    }
    else {
      rgl_config._60_4_ = (*pcVar3)();
    }
    bVar18 = true;
    calculate_estimated_performance(this);
  }
  plVar12 = *(long **)(this + 0x1d8);
  if (plVar12 != (long *)0x0) {
    if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar12 + 0x1b);
      *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
      bVar7 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
    }
    if (bVar7 != 0) {
      pcVar3 = *(code **)(**(long **)(this + 0x1d8) + 0x90);
      if (pcVar3 == rglWidget_base::get_value_i) {
        rgl_config._296_4_ = SUB84((*(long **)(this + 0x1d8))[0x5f],0);
      }
      else {
        rgl_config._296_4_ = (*pcVar3)();
      }
      rgl_HDR_mode_selected = (Graphics_options_window)(rgl_config._296_4_ != 0);
      calculate_estimated_performance(this);
      if (rgl_HDR_mode_selected == (Graphics_options_window)0x0) {
        lVar11 = **(long **)(this + 0x1e8);
        if (*(code **)(lVar11 + 0x1c8) == rglWidget_base::disable) {
          puVar1 = (uint *)((long)*(long **)(this + 0x1e8) + 0x1c4);
          *puVar1 = *puVar1 | 2;
        }
        else {
          (**(code **)(lVar11 + 0x1c8))();
          lVar11 = **(long **)(this + 0x1e8);
        }
        (**(code **)(lVar11 + 0x178))();
        bVar18 = true;
      }
      else {
        rglString::rglString(local_2f8,"options_window_text_color");
                    /* try { // try from 00fd145c to 00fd1460 has its CatchHandler @ 00fd21c8 */
        local_43c = rglIni_file::get_hex_value_with_key((rglIni_file *)game_variables_ini,local_2f8)
        ;
        rglString::~rglString(local_2f8);
        plVar12 = *(long **)(this + 0x1e8);
        lVar11 = *plVar12;
        if (*(code **)(lVar11 + 0x1d0) == rglWidget_base::undisable) {
          *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) & 0xfffffffd;
        }
        else {
          (**(code **)(lVar11 + 0x1d0))();
          plVar12 = *(long **)(this + 0x1e8);
          lVar11 = *plVar12;
        }
        bVar18 = true;
        (**(code **)(lVar11 + 0x180))(plVar12,&local_43c);
        (**(code **)(**(long **)(this + 0x1e8) + 0x178))();
      }
    }
  }
  plVar12 = *(long **)(this + 0x1e0);
  if (plVar12 != (long *)0x0) {
    if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar12 + 0x1b);
      *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
      bVar7 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
    }
    if (bVar7 != 0) {
      pcVar3 = *(code **)(**(long **)(this + 0x1e0) + 0x90);
      if (pcVar3 == rglWidget_base::get_value_i) {
        rgl_config._292_4_ = SUB84((*(long **)(this + 0x1e0))[0x5f],0);
      }
      else {
        rgl_config._292_4_ = (*pcVar3)();
      }
      rgl_DOF_mode_selected = (Graphics_options_window)(rgl_config._292_4_ != 0);
      bVar18 = true;
      calculate_estimated_performance(this);
    }
  }
  plVar12 = *(long **)(this + 0x1e8);
  if (plVar12 != (long *)0x0) {
    if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar12 + 0x1b);
      *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
      bVar7 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
    }
    if (bVar7 != 0) {
      pcVar3 = *(code **)(**(long **)(this + 0x1e8) + 0x90);
      if (pcVar3 == rglWidget_base::get_value_i) {
        rgl_config._300_4_ = *(undefined4 *)(*(long **)(this + 0x1e8) + 0x5f);
      }
      else {
        rgl_config._300_4_ = (*pcVar3)();
      }
      bVar18 = true;
      calculate_estimated_performance(this);
    }
  }
  plVar12 = *(long **)(this + 0x218);
  if (plVar12 != (long *)0x0) {
    if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar12 + 0x1b);
      *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
      bVar7 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
    }
    if (bVar7 != 0) {
      pcVar3 = *(code **)(**(long **)(this + 0x218) + 0x90);
      if (pcVar3 == rglWidget_base::get_value_i) {
        rgl_config._312_4_ = *(undefined4 *)(*(long **)(this + 0x218) + 0x5f);
      }
      else {
        rgl_config._312_4_ = (*pcVar3)();
      }
      calculate_estimated_performance(this);
    }
  }
  plVar12 = *(long **)(this + 0x1c8);
  if (plVar12 != (long *)0x0) {
    if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar12 + 0x1b);
      *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
      bVar7 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
    }
    if (bVar7 != 0) {
      pcVar3 = *(code **)(**(long **)(this + 0x1c8) + 0x90);
      if (pcVar3 == rglWidget_base::get_value_i) {
        rgl_config._288_4_ = *(undefined4 *)(*(long **)(this + 0x1c8) + 0x5f);
      }
      else {
        rgl_config._288_4_ = (*pcVar3)();
      }
      bVar18 = true;
      calculate_estimated_performance(this);
    }
  }
  plVar12 = *(long **)(this + 0x1b8);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 0x1b8) + 0x90);
    if (pcVar3 == rglWidget_base::get_value_i) {
      rgl_config._280_4_ = *(undefined4 *)(*(long **)(this + 0x1b8) + 0x5f);
    }
    else {
      rgl_config._280_4_ = (*pcVar3)();
    }
    bVar18 = true;
    calculate_estimated_performance(this);
    this[0x314] = (Graphics_options_window)0x1;
  }
  plVar12 = *(long **)(this + 0x198);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 0x198) + 0x90);
    if (pcVar3 == rglWidget_base::get_value_i) {
      iVar13 = (int)(*(long **)(this + 0x198))[0x5f];
    }
    else {
      iVar13 = (*pcVar3)();
    }
    rgl_config._0_4_ = 5 - iVar13;
    switch(rgl_config._0_4_) {
    case (BADTYPE)0x0:
      rgl_config._64_4_ = 0;
      break;
    case (BADTYPE)0x1:
      rgl_config._64_4_ = 5;
      break;
    case (BADTYPE)0x2:
      rgl_config._64_4_ = 10;
      break;
    case (BADTYPE)0x3:
      rgl_config._64_4_ = 0x14;
      break;
    case (BADTYPE)0x4:
      rgl_config._64_4_ = 0x28;
      break;
    case (BADTYPE)0x5:
      rgl_config._64_4_ = (BADTYPE)(rgl_pc_performance_ratio * 100.0);
      if ((int)rgl_config._64_4_ < 0x97) {
        if ((int)rgl_config._64_4_ < 0x50) {
          rgl_config._64_4_ = 0x50;
        }
      }
      else {
        rgl_config._64_4_ = 0x96;
      }
    }
    bVar18 = true;
    calculate_estimated_performance(this);
  }
  plVar12 = *(long **)(this + 0x1a0);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 0x1a0) + 0x90);
    if (pcVar3 == rglWidget_base::get_value_i) {
      iVar13 = (int)(*(long **)(this + 0x1a0))[0x5f];
    }
    else {
      iVar13 = (*pcVar3)();
    }
    rgl_config._4_4_ = 5 - iVar13;
    switch(rgl_config._4_4_) {
    case (BADTYPE)0x0:
      rgl_config._68_4_ = 0;
      break;
    case (BADTYPE)0x1:
      rgl_config._68_4_ = 1;
      break;
    case (BADTYPE)0x2:
      rgl_config._68_4_ = 3;
      break;
    case (BADTYPE)0x3:
      rgl_config._68_4_ = 5;
      break;
    case (BADTYPE)0x4:
      rgl_config._68_4_ = 10;
      break;
    case (BADTYPE)0x5:
      rgl_config._68_4_ = 99;
    }
    bVar18 = true;
    calculate_estimated_performance(this);
  }
  plVar12 = *(long **)(this + 0x170);
  if (plVar12 != (long *)0x0) {
    if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar12 + 0x1b);
      *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
      bVar7 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
    }
    if (bVar7 != 0) {
      pcVar3 = *(code **)(**(long **)(this + 0x170) + 0xa0);
      if (pcVar3 == rglWidget_base::get_value_f) {
        rgl_config._144_4_ = *(undefined4 *)((long)*(long **)(this + 0x170) + 0x304);
      }
      else {
        rgl_config._144_4_ = (*pcVar3)();
      }
      rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
      rglCritical_section::enter((rglCritical_section *)directx_cs,true);
      rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
      fVar20 = 1.0 / (float)rgl_config._144_4_;
      uVar17 = CONCAT44(rgl_config._144_4_,rgl_config._144_4_);
      uVar16 = CONCAT44(rgl_config._144_4_,rgl_config._144_4_);
      if (DAT_04490058 == (undefined8 *)0x0) {
        DAT_04490058 = operator_new__(0x40);
      }
      puVar6 = DAT_04490058;
      *DAT_04490058 = uVar17;
      puVar6[1] = uVar16;
      if (DAT_04490098 == (undefined8 *)0x0) {
        DAT_04490098 = operator_new__(0x40);
      }
      puVar6 = DAT_04490098;
      *DAT_04490098 = CONCAT44(fVar20,fVar20);
      puVar6[1] = CONCAT44(fVar20,fVar20);
      rglCritical_section::leave((rglCritical_section *)directx_cs,true);
      __sprintf_chk(local_c8,1,0x80,"%d",(int)((float)rgl_config._144_4_ * 100.0));
      rglString::rglString(local_438,local_c8);
                    /* try { // try from 00fd120e to 00fd1212 has its CatchHandler @ 00fd216f */
      rglString::rglString(local_398,".");
                    /* try { // try from 00fd1220 to 00fd1224 has its CatchHandler @ 00fd2174 */
      rglString::insert(local_438,1,local_398);
      rglString::~rglString(local_398);
                    /* try { // try from 00fd1237 to 00fd1254 has its CatchHandler @ 00fd216f */
      cVar8 = rglString::operator==(local_438,"2.20");
      if (cVar8 != '\0') {
        rglString::rglString(local_2f8,"ui_default");
                    /* try { // try from 00fd125d to 00fd126e has its CatchHandler @ 00fd21b1 */
        prVar9 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_2f8);
        rglString::operator=(local_438,prVar9);
        rglString::~rglString(local_2f8);
      }
                    /* try { // try from 00fd1286 to 00fd129b has its CatchHandler @ 00fd216f */
      (**(code **)(**(long **)(this + 0x250) + 0x198))(*(long **)(this + 0x250),local_438);
      (**(code **)(**(long **)(this + 0x250) + 0x178))();
      rglString::~rglString(local_438);
    }
  }
  plVar12 = *(long **)(this + 400);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 400) + 0xa0);
    if (pcVar3 == rglWidget_base::get_value_f) {
      fVar20 = *(float *)((long)*(long **)(this + 400) + 0x304);
    }
    else {
      fVar20 = (float)(*pcVar3)();
    }
    rgl_config._56_4_ = (int)fVar20;
    rglString::rglString(local_2f8,"ui_percentage_value");
                    /* try { // try from 00fd0bc9 to 00fd0bd5 has its CatchHandler @ 00fd21c6 */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_2f8);
    pcVar10 = (char *)rglString::char_p(prVar9);
    rgl_snprintf(local_c8,0x80,pcVar10,(ulong)(uint)(int)fVar20);
    rglString::~rglString(local_2f8);
    pcVar3 = *(code **)(**(long **)(this + 0x260) + 0x198);
    rglString::rglString(local_2f8,local_c8);
                    /* try { // try from 00fd0c23 to 00fd0c25 has its CatchHandler @ 00fd21c2 */
    (*pcVar3)(*(undefined8 *)(this + 0x260),local_2f8);
    bVar18 = true;
    rglString::~rglString(local_2f8);
    (**(code **)(**(long **)(this + 0x260) + 0x178))();
    this[0x314] = (Graphics_options_window)0x1;
    calculate_estimated_performance(this);
  }
  plVar12 = *(long **)(this + 0x178);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 0x178) + 0xa0);
    if (pcVar3 == rglWidget_base::get_value_f) {
      rgl_config._148_4_ = *(undefined4 *)((long)*(long **)(this + 0x178) + 0x304);
    }
    else {
      rgl_config._148_4_ = (*pcVar3)();
    }
    bVar18 = true;
    calculate_estimated_performance(this);
  }
  plVar12 = *(long **)(this + 0x180);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 0x180) + 0xa0);
    if (pcVar3 == rglWidget_base::get_value_f) {
      rgl_config._152_4_ = *(undefined4 *)((long)*(long **)(this + 0x180) + 0x304);
    }
    else {
      rgl_config._152_4_ = (*pcVar3)();
    }
    bVar18 = true;
    calculate_estimated_performance(this);
  }
  plVar12 = *(long **)(this + 0x188);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    pcVar3 = *(code **)(**(long **)(this + 0x188) + 0xa0);
    if (pcVar3 == rglWidget_base::get_value_f) {
      fVar20 = *(float *)((long)*(long **)(this + 0x188) + 0x304);
    }
    else {
      fVar20 = (float)(*pcVar3)();
    }
    rgl_config._168_4_ = (int)fVar20;
    rglString::rglString(local_2f8,"ui_percentage_value");
                    /* try { // try from 00fd0d5e to 00fd0d6a has its CatchHandler @ 00fd21b6 */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_2f8);
    pcVar10 = (char *)rglString::char_p(prVar9);
    rgl_snprintf(local_c8,0x80,pcVar10,(ulong)(uint)(int)fVar20);
    rglString::~rglString(local_2f8);
    pcVar3 = *(code **)(**(long **)(this + 0x238) + 0x198);
    rglString::rglString(local_2f8,local_c8);
                    /* try { // try from 00fd0db8 to 00fd0dba has its CatchHandler @ 00fd215d */
    (*pcVar3)(*(undefined8 *)(this + 0x238),local_2f8);
    bVar18 = true;
    rglString::~rglString(local_2f8);
    (**(code **)(**(long **)(this + 0x238) + 0x178))();
    calculate_estimated_performance(this);
  }
  plVar12 = *(long **)(this + 0x1f0);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 == 0) {
    plVar12 = *(long **)(this + 0x200);
    if (plVar12 != (long *)0x0) goto LAB_00fd0e2c;
LAB_00fd0e64:
    if (bVar18) goto LAB_00fd15ca;
  }
  else {
    pcVar3 = *(code **)(**(long **)(this + 0x1f0) + 0x90);
    if (pcVar3 == rglWidget_base::get_value_i) {
      iVar13 = (int)(*(long **)(this + 0x1f0))[0x5f];
    }
    else {
      iVar13 = (*pcVar3)();
    }
    rgl_config._308_4_ = 2 - iVar13;
    if (rgl_config._308_4_ == 2) {
      if (rgl_HLSL_mode == 0) {
LAB_00fd1696:
        rgl_config._308_4_ = 3;
      }
    }
    else if ((int)rgl_config._308_4_ < 0) {
      rgl_config._308_4_ = 0;
    }
    else if (3 < (int)rgl_config._308_4_) goto LAB_00fd1696;
    calculate_estimated_performance(this);
    if (rgl_HLSL_mode == 0) {
      this[0x314] = (Graphics_options_window)0x1;
    }
    plVar12 = *(long **)(this + 0x200);
    if (plVar12 != (long *)0x0) {
      bVar18 = true;
LAB_00fd0e2c:
      if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
        uVar2 = *(uint *)(plVar12 + 0x1b);
        *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
        bVar7 = (byte)(uVar2 >> 0x10) & 1;
      }
      else {
        bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
      }
      if (bVar7 == 0) goto LAB_00fd0e64;
      plVar12 = *(long **)(this + 0x200);
      if (*(code **)(*plVar12 + 0xa0) == rglWidget_base::get_value_f) {
        rgl_config._304_4_ = *(float *)((long)plVar12 + 0x304);
      }
      else {
        rgl_config._304_4_ = (**(code **)(*plVar12 + 0xa0))();
        plVar12 = *(long **)(this + 0x200);
      }
      uVar15 = 100;
      fVar20 = ((float)rgl_config._304_4_ - *(float *)(plVar12 + 0x61)) *
               (75.0 / (*(float *)((long)plVar12 + 0x30c) - *(float *)(plVar12 + 0x61))) + 25.0;
      if (fVar20 <= 100.0) {
        uVar15 = (ulong)(uint)(int)fVar20;
      }
      rglString::rglString(local_2f8,"ui_percentage_value");
                    /* try { // try from 00fd154d to 00fd1559 has its CatchHandler @ 00fd21c4 */
      prVar9 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_2f8);
      pcVar10 = (char *)rglString::char_p(prVar9);
      rgl_snprintf(local_c8,0x80,pcVar10,uVar15);
      rglString::~rglString(local_2f8);
      pcVar3 = *(code **)(**(long **)(this + 0x210) + 0x198);
      rglString::rglString(local_2f8,local_c8);
                    /* try { // try from 00fd15a7 to 00fd15a9 has its CatchHandler @ 00fd2158 */
      (*pcVar3)(*(undefined8 *)(this + 0x210),local_2f8);
      rglString::~rglString(local_2f8);
      (**(code **)(**(long **)(this + 0x210) + 0x178))();
      calculate_estimated_performance(this);
    }
LAB_00fd15ca:
    rgl_config._12_4_ = 0;
    (**(code **)(**(long **)(this + 0x228) + 0x88))(*(long **)(this + 0x228),0);
  }
  plVar12 = *(long **)(this + 0x158);
  if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar12 + 0x1b);
    *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
  }
  if (bVar7 != 0) {
    bVar18 = basic_game._32304_4_ == 1;
    this[0x315] = (Graphics_options_window)0x1;
    if (((bVar18) && (DAT_03117f78 != 0)) &&
       ((*(int *)(this + 0x2f4) != rgl_config._32_4_ ||
        (*(int *)(this + 0x2f8) != rgl_config._40_4_)))) {
      MPL_event::MPL_event((MPL_event *)local_2f8);
      local_43c = rgl_config._40_4_;
      local_440 = 0;
      if (rgl_config._212_4_ != 0) {
        local_440 = rgl_config._32_4_;
      }
      Network_manager::get_change_graphics_options_event
                ((Network_manager *)&network_manager,(MPL_event *)local_2f8,&local_440,&local_43c);
      Network_player::add_event_to_send((Network_player *)&DAT_03117f78,(MPL_event *)local_2f8);
    }
    GVar5 = rgl_DOF_mode_selected;
    bVar18 = *(int *)(this + 0x2f0) != rgl_config._168_4_;
    GVar14 = this[0x304];
    bVar19 = *(int *)(this + 0x2fc) != rgl_config._296_4_;
    if ((rgl_config._288_4_ != *(int *)(this + 0x300)) ||
       (rgl_config._312_4_ != *(int *)(this + 0x308))) {
      rglResource_manager::update_shader_quality();
    }
    if ((bVar18) || (bVar19)) {
      rglResource_manager::delete_image_textures_for_newconfig(true,bVar18);
      rglResource_manager::init_image_textures((rglResource_manager *)rgl_rm);
    }
    __stream = (_IO_FILE *)
               Basic_game::open_personal_common_file((Basic_game *)basic_game,"rgl_config.txt","w");
    rglConfig::write((rglConfig *)rgl_config,__stream);
    fclose(__stream);
    if (this[0x314] != (Graphics_options_window)0x0) {
      rglString::rglString(local_398,"ui_change_graphics_settings_explanation");
                    /* try { // try from 00fd1ddd to 00fd1df9 has its CatchHandler @ 00fd2191 */
      prVar9 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_398);
      rglString::rglString(local_2f8,"");
                    /* try { // try from 00fd1e07 to 00fd1e0b has its CatchHandler @ 00fd2196 */
      Yes_no_window::setup_message(game_screen,local_2f8,prVar9);
      rglString::~rglString(local_2f8);
      rglString::~rglString(local_398);
      Game_screen::push_active_window((Game_screen *)&game_screen,0);
    }
    if ((bVar19) || (GVar14 != GVar5)) {
      rgl_need_to_reset_device = 1;
    }
    if (*(int *)(this + 0x30c) != rgl_config._60_4_) {
      rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
      rglCritical_section::enter((rglCritical_section *)directx_cs,true);
      rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
      rglGraphics_context::restore_sampler_states((rglGraphics_context *)&rgl_gc);
      rglCritical_section::leave((rglCritical_section *)directx_cs,true);
    }
    if (((*(int *)(this + 0x310) != rgl_config._308_4_) && (cur_mission != (Mission *)0x0)) &&
       (lVar11 = *(long *)cur_mission, lVar11 != 0)) {
      plVar12 = *(long **)(lVar11 + 0x110);
      plVar4 = *(long **)(lVar11 + 0x118);
      if (plVar12 < plVar4) {
        iVar13 = rgl_config._308_4_ + 1;
        do {
          lVar11 = *plVar12;
          plVar12 = plVar12 + 1;
          *(uint *)(lVar11 + 0x178) = *(uint *)(lVar11 + 0x178) & 0xffffff0f | iVar13 * 0x10;
        } while (plVar12 < plVar4);
      }
    }
  }
  plVar12 = *(long **)(this + 0x218);
  if ((plVar12 != (long *)0x0) && (rgl_config._312_4_ == 0)) {
    if (*(code **)(*plVar12 + 0x90) == rglWidget_base::get_value_i) {
      iVar13 = (int)plVar12[0x5f];
    }
    else {
      iVar13 = (**(code **)(*plVar12 + 0x90))();
    }
    if (iVar13 != rgl_config._312_4_) {
      (**(code **)(**(long **)(this + 0x218) + 0x88))();
    }
  }
  if (this[0x315] != (Graphics_options_window)0x0) {
    lVar11 = DAT_040f40b0;
    if (DAT_040f40b0 == DAT_040f40b8) {
      lVar11 = *(long *)(DAT_040f40c8 + -8) + 0x200;
    }
    if ((*(int *)(lVar11 + -4) == 0) ||
       (Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(this + 0x1c)),
       this[0x315] != (Graphics_options_window)0x0)) goto LAB_00fd1090;
  }
  plVar12 = *(long **)(this + 0x160);
  if (plVar12 != (long *)0x0) {
    if (*(code **)(*plVar12 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar12 + 0x1b);
      *(uint *)(plVar12 + 0x1b) = uVar2 & 0xfffeffff;
      bVar7 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar12 + 0xb8))(plVar12,0x10000);
    }
    if (bVar7 != 0) {
      iVar13 = *(int *)(*(long *)(this + 0x160) + 0x3f4);
      *(undefined4 *)((long)(&game_screen)[iVar13] + 0x1c) =
           *(undefined4 *)((long)(&game_screen)[*(int *)(*(long *)(this + 0x160) + 0x3f0)] + 0x1c);
      Game_screen::set_active_window((Game_screen *)&game_screen,iVar13);
    }
  }
LAB_00fd1090:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

