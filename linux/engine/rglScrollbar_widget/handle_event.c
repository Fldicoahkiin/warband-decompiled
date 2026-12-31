// rglScrollbar_widget::handle_event(rglWindow_event)  Linux 0xddfac0

/* rglScrollbar_widget::handle_event(rglWindow_event) */

undefined8 __thiscall rglScrollbar_widget::handle_event(rglScrollbar_widget *this,int param_2)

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
  
  if (*(int *)(this + 0x6b4) == 0) {
    if (param_2 == 0x10) {
      rglWindow_manager::play_click_sound((rglWindow_manager *)&rgl_window_manager);
      uVar4 = (ulong)*(uint *)(this + 0x6a8);
      fVar8 = (float)(&DAT_020b0200)[uVar4];
      if (((*(uint *)(this + 0x6a8) == 0) && (DAT_020b5080 != '\0')) &&
         ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
        fVar10 = (float)DAT_020b0e18 / ((float)DAT_020b0e1c / DAT_020b0de0);
        auVar7 = ZEXT812(0x3f800000);
        if (auVar7._0_4_ <= fVar10) {
          auVar7._4_8_ = auVar7._4_8_;
          auVar7._0_4_ = fVar10;
        }
        fVar8 = (fVar8 - 0.5) * auVar7._0_4_ + 0.5;
      }
      fVar10 = *(float *)(this + 0x30c);
      fVar1 = *(float *)(this + 0x308);
      fVar11 = *(float *)(this + uVar4 * 4 + 0x1b4) - *(float *)(this + 0x6ac);
      fVar2 = *(float *)(this + uVar4 * 4 + 0x1a4);
      fVar6 = ((*(float *)(this + 0x304) - fVar1) / (fVar10 - fVar1)) * fVar11 + fVar2;
      if (fVar6 - 0.01 < fVar8) {
        if (fVar8 < fVar6 + *(float *)(this + 0x6ac) + 0.01) {
          uVar5 = 1;
          (**(code **)(*(long *)this + 0x170))(this);
          goto LAB_00ddfadf;
        }
      }
      *(undefined4 *)(this + 0x6b8) = 0;
      fVar8 = (fVar10 - fVar1) * ((fVar8 - fVar2) / fVar11) + fVar1;
      if (fVar1 <= fVar8) {
        if (fVar8 <= fVar10) {
          fVar10 = fVar8;
        }
        *(float *)(this + 0x304) = fVar10;
      }
      else {
        *(float *)(this + 0x304) = fVar1;
      }
LAB_00ddfd6b:
      if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
        *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
        *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
        uVar5 = 1;
      }
      else {
        uVar5 = 1;
        (**(code **)(*(long *)this + 0xc0))(this,0x10000);
      }
      goto LAB_00ddfadf;
    }
  }
  else {
    if (param_2 == 8) {
      if (*(code **)(*(long *)this + 0x168) != focus_released) {
        (**(code **)(*(long *)this + 0x168))();
        uVar5 = 1;
        goto LAB_00ddfadf;
      }
      DAT_020b01f8 = 0;
      *(undefined4 *)(this + 0x6b4) = 0;
      goto LAB_00ddfd6b;
    }
    uVar4 = (ulong)*(uint *)(this + 0x6a8);
    fVar8 = (float)(&DAT_020b0200)[uVar4];
    if (((*(uint *)(this + 0x6a8) == 0) && (DAT_020b5080 != '\0')) &&
       ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
      fVar10 = (float)DAT_020b0e18 / ((float)DAT_020b0e1c / DAT_020b0de0);
      auVar9 = ZEXT812(0x3f800000);
      if (auVar9._0_4_ <= fVar10) {
        auVar9._4_8_ = auVar9._4_8_;
        auVar9._0_4_ = fVar10;
      }
      fVar8 = (fVar8 - 0.5) * auVar9._0_4_ + 0.5;
    }
    fVar10 = *(float *)(this + 0x30c);
    fVar1 = *(float *)(this + 0x308);
    fVar8 = (((fVar8 - *(float *)(this + 0x6b8)) - *(float *)(this + uVar4 * 4 + 0x1a4)) /
            (*(float *)(this + uVar4 * 4 + 0x1b4) - *(float *)(this + 0x6ac))) * (fVar10 - fVar1) +
            fVar1;
    if (fVar1 <= fVar8) {
      if (fVar8 <= fVar10) {
        fVar10 = fVar8;
      }
      *(float *)(this + 0x304) = fVar10;
    }
    else {
      *(float *)(this + 0x304) = fVar1;
    }
    if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
      *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
      uVar5 = 0;
      goto LAB_00ddfadf;
    }
    (**(code **)(*(long *)this + 0xc0))(this,0x10000);
  }
  uVar5 = 0;
LAB_00ddfadf:
  cVar3 = rglWidget_base::handle_event((rglWidget_base *)this,param_2);
  if (cVar3 != '\0') {
    uVar5 = 1;
  }
  return uVar5;
}

