// rglContainer_widget::is_over_widget(rglWidget_base const*, rglVec2 const&)  Windows 0x458e40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00458e40(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  float local_10;
  float local_c;
  float local_8;
  
  if ((DAT_00870be8 == '\0') || ((DAT_00870be9 == '\0' && (_DAT_0085f76c < _DAT_0087aa80)))) {
    if (*param_2 < *(float *)(param_1 + 0x1b4) + *(float *)(param_1 + 0x19c)) {
      return 0;
    }
    if (*(float *)(param_1 + 0x1ac) + *(float *)(param_1 + 0x19c) <= *param_2) {
      return 0;
    }
    if (param_2[1] < *(float *)(param_1 + 0x1b8) + *(float *)(param_1 + 0x1a0)) {
      return 0;
    }
    fVar1 = *(float *)(param_1 + 0x1b0) + *(float *)(param_1 + 0x1a0);
    uVar3 = (ushort)(fVar1 < param_2[1]) << 8 | (ushort)(fVar1 == param_2[1]) << 0xe;
  }
  else {
    local_10 = (float)DAT_0086cd80 / ((float)DAT_0086cd84 / _DAT_0086cd4c);
    local_c = 1.0;
    if (DAT_00870bea == '\0') {
      local_8 = 1.0;
    }
    else {
      local_8 = 1.3333;
    }
    if (local_8 <= local_10) {
      if (DAT_00870bea != '\0') {
        local_10 = local_10 / 1.3333;
      }
    }
    else {
      local_10 = 1.0;
      local_c = (float)DAT_0086cd84 / ((float)DAT_0086cd80 * _DAT_0086cd4c);
      if (DAT_00870bea != '\0') {
        local_c = local_c * 1.3333;
      }
    }
    fVar1 = local_10 * (*param_2 - 0.5) + 0.5;
    fVar2 = local_c * (param_2[1] - 0.375) + 0.375;
    if (fVar1 < *(float *)(param_1 + 0x1b4) + *(float *)(param_1 + 0x19c)) {
      return 0;
    }
    if (*(float *)(param_1 + 0x1ac) + *(float *)(param_1 + 0x19c) <= fVar1) {
      return 0;
    }
    if (fVar2 < *(float *)(param_1 + 0x1b8) + *(float *)(param_1 + 0x1a0)) {
      return 0;
    }
    fVar1 = *(float *)(param_1 + 0x1b0) + *(float *)(param_1 + 0x1a0);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(fVar1 == fVar2) << 0xe;
  }
  if (uVar3 == 0) {
    return 1;
  }
  return 0;
}

