// rglContainer_widget::is_over_widget(rglWidget_base const*, rglVec2 const&)  macOS 0x100a1b1a6

bool FUN_100a1b1a6(undefined8 param_1,long param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  if ((DAT_10383f000 == '\0') || ((DAT_10383f001 == '\0' && (0.5 < DAT_10384a018)))) {
    if ((*(float *)(param_2 + 0x1bc) + *(float *)(param_2 + 0x1a4) <= *param_3) &&
       (*param_3 < *(float *)(param_2 + 0x1a4) + *(float *)(param_2 + 0x1b4))) {
      fVar4 = param_3[1];
      if (*(float *)(param_2 + 0x1c0) + *(float *)(param_2 + 0x1a8) <= fVar4) {
        fVar3 = *(float *)(param_2 + 0x1a8) + *(float *)(param_2 + 0x1b8);
        bVar2 = fVar3 == fVar4;
        bVar1 = fVar3 < fVar4;
        goto LAB_100a1b323;
      }
    }
  }
  else {
    fVar4 = (float)DAT_10383ad98 / ((float)DAT_10383ad9c / DAT_10383ad60);
    if (*(float *)(&DAT_100b4d378 + (ulong)DAT_10383f002 * 4) <= fVar4) {
      fVar3 = 1.0;
      if (DAT_10383f002 != 0) {
        fVar4 = fVar4 / 1.3333;
      }
    }
    else {
      fVar3 = (float)DAT_10383ad9c / (DAT_10383ad60 * (float)DAT_10383ad98);
      if (DAT_10383f002 != 0) {
        fVar3 = fVar3 * 1.3333;
      }
      fVar4 = 1.0;
    }
    fVar4 = (*param_3 + -0.5) * fVar4 + 0.5;
    if ((*(float *)(param_2 + 0x1bc) + *(float *)(param_2 + 0x1a4) <= fVar4) &&
       (fVar4 < *(float *)(param_2 + 0x1a4) + *(float *)(param_2 + 0x1b4))) {
      fVar4 = fVar3 * (param_3[1] + -0.375) + 0.375;
      if (*(float *)(param_2 + 0x1c0) + *(float *)(param_2 + 0x1a8) <= fVar4) {
        fVar3 = *(float *)(param_2 + 0x1a8) + *(float *)(param_2 + 0x1b8);
        bVar2 = fVar3 == fVar4;
        bVar1 = fVar3 < fVar4;
LAB_100a1b323:
        return !bVar1 && !bVar2;
      }
    }
  }
  return false;
}

