// rglSlider_widget::handle_event(rglWindow_event)  Linux 0xed2c50

/* rglSlider_widget::handle_event(rglWindow_event) */

undefined8 __thiscall rglSlider_widget::handle_event(rglSlider_widget *this,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  ulong uVar4;
  undefined8 uVar5;
  float fVar6;
  undefined1 auVar7 [12];
  float fVar8;
  undefined1 auVar9 [12];
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (*(int *)(this + 0x31c) == 0) {
    if (param_2 == 0x10) {
      rglWindow_manager::play_click_sound((rglWindow_manager *)&rgl_window_manager);
      uVar4 = (ulong)*(uint *)(this + 0x314);
      fVar8 = (float)(&DAT_020b0200)[uVar4];
      if (((*(uint *)(this + 0x314) == 0) && (DAT_020b5080 != '\0')) &&
         ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
        fVar10 = (float)DAT_020b0e18 / ((float)DAT_020b0e1c / DAT_020b0de0);
        auVar7 = ZEXT812(0x3f800000);
        if (auVar7._0_4_ <= fVar10) {
          auVar7._4_8_ = auVar7._4_8_;
          auVar7._0_4_ = fVar10;
        }
        fVar8 = (fVar8 - 0.5) * auVar7._0_4_ + 0.5;
      }
      fVar10 = *(float *)(this + 0x318);
      fVar11 = *(float *)(this + 0x30c);
      fVar1 = *(float *)(this + 0x308);
      fVar2 = *(float *)(this + uVar4 * 4 + 0x1a4);
      fVar12 = *(float *)(this + uVar4 * 4 + 0x1b4) - (fVar10 + fVar10);
      fVar6 = ((*(float *)(this + 0x304) - fVar1) / (fVar11 - fVar1)) * fVar12 + fVar10 + fVar2;
      if ((fVar6 - (fVar10 + 0.01) < fVar8) && (fVar8 < fVar6 + fVar10 + 0.01)) {
        uVar5 = 1;
        (**(code **)(*(long *)this + 0x170))(this);
        goto LAB_00ed2c6f;
      }
      *(undefined4 *)(this + 800) = 0;
      fVar8 = (fVar11 - fVar1) * (((fVar8 - fVar2) - fVar10) / fVar12) + fVar1;
      if (fVar8 < fVar1) {
        *(float *)(this + 0x304) = fVar1;
      }
      else {
        if (fVar8 <= fVar11) {
          fVar11 = fVar8;
        }
        *(float *)(this + 0x304) = fVar11;
      }
LAB_00ed2f0b:
      if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
        *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
        *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
        uVar5 = 1;
      }
      else {
        uVar5 = 1;
        (**(code **)(*(long *)this + 0xc0))(this,0x10000);
      }
      goto LAB_00ed2c6f;
    }
  }
  else {
    if (param_2 == 8) {
      if (*(code **)(*(long *)this + 0x168) != focus_released) {
        (**(code **)(*(long *)this + 0x168))();
        uVar5 = 1;
        goto LAB_00ed2c6f;
      }
      DAT_020b01f8 = 0;
      *(undefined4 *)(this + 0x31c) = 0;
      goto LAB_00ed2f0b;
    }
    uVar4 = (ulong)*(uint *)(this + 0x314);
    fVar8 = (float)(&DAT_020b0200)[uVar4];
    if (((*(uint *)(this + 0x314) == 0) && (DAT_020b5080 != '\0')) &&
       ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
      fVar10 = (float)DAT_020b0e18 / ((float)DAT_020b0e1c / DAT_020b0de0);
      auVar9 = ZEXT812(0x3f800000);
      if (auVar9._0_4_ <= fVar10) {
        auVar9._4_8_ = auVar9._4_8_;
        auVar9._0_4_ = fVar10;
      }
      fVar8 = (fVar8 - 0.5) * auVar9._0_4_ + 0.5;
    }
    fVar10 = *(float *)(this + 0x318);
    fVar11 = *(float *)(this + 0x30c);
    fVar1 = *(float *)(this + 0x308);
    fVar8 = ((((fVar8 - *(float *)(this + 800)) - *(float *)(this + uVar4 * 4 + 0x1a4)) - fVar10) /
            (*(float *)(this + uVar4 * 4 + 0x1b4) - (fVar10 + fVar10))) * (fVar11 - fVar1) + fVar1;
    if (fVar8 < fVar1) {
      *(float *)(this + 0x304) = fVar1;
    }
    else {
      if (fVar8 <= fVar11) {
        fVar11 = fVar8;
      }
      *(float *)(this + 0x304) = fVar11;
    }
    if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
      *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
      uVar5 = 0;
      goto LAB_00ed2c6f;
    }
    (**(code **)(*(long *)this + 0xc0))(this,0x10000);
  }
  uVar5 = 0;
LAB_00ed2c6f:
  cVar3 = rglWidget_base::handle_event((rglWidget_base *)this,param_2);
  if (cVar3 != '\0') {
    uVar5 = 1;
  }
  return uVar5;
}

