// rglContainer_widget::is_over_widget(rglWidget_base const*, rglVec2 const&)  Linux 0xdcbf40

/* rglContainer_widget::is_over_widget(rglWidget_base const*, rglVec2 const&) */

bool __thiscall
rglContainer_widget::is_over_widget
          (rglContainer_widget *this,rglWidget_base *param_1,rglVec2 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if ((DAT_020b5080 == '\0') || ((DAT_020b5081 == '\0' && (0.5 < DAT_020c0098)))) {
    if ((*(float *)(param_1 + 0x1bc) + *(float *)(param_1 + 0x1a4) <= *(float *)param_2) &&
       (*(float *)param_2 < *(float *)(param_1 + 0x1a4) + *(float *)(param_1 + 0x1b4))) {
      if (*(float *)(param_1 + 0x1c0) + *(float *)(param_1 + 0x1a8) <= *(float *)(param_2 + 4)) {
        return *(float *)(param_2 + 4) < *(float *)(param_1 + 0x1a8) + *(float *)(param_1 + 0x1b8);
      }
    }
  }
  else {
    fVar1 = (float)DAT_020b0e1c;
    fVar2 = (float)DAT_020b0e18;
    fVar3 = fVar2 / (fVar1 / DAT_020b0de0);
    if (DAT_020b5082 == '\0') {
      if (1.0 <= fVar3) {
        fVar1 = 1.0;
      }
      else {
        fVar3 = 1.0;
        fVar1 = fVar1 / (fVar2 * DAT_020b0de0);
      }
    }
    else if (fVar3 < 1.3333) {
      fVar3 = 1.0;
      fVar1 = (fVar1 / (fVar2 * DAT_020b0de0)) * 1.3333;
    }
    else {
      fVar3 = fVar3 / 1.3333;
      fVar1 = 1.0;
    }
    fVar3 = fVar3 * (*(float *)param_2 - 0.5) + 0.5;
    if ((*(float *)(param_1 + 0x1bc) + *(float *)(param_1 + 0x1a4) <= fVar3) &&
       (fVar3 < *(float *)(param_1 + 0x1a4) + *(float *)(param_1 + 0x1b4))) {
      fVar3 = fVar1 * (*(float *)(param_2 + 4) - 0.375) + 0.375;
      if (*(float *)(param_1 + 0x1c0) + *(float *)(param_1 + 0x1a8) <= fVar3) {
        return fVar3 < *(float *)(param_1 + 0x1a8) + *(float *)(param_1 + 0x1b8);
      }
    }
  }
  return false;
}

