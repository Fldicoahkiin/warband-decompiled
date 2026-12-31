// rglSlider_widget::focus_obtained()  Windows 0x5421f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005421f0(int *param_1)

{
  float fVar1;
  float10 fVar2;
  float local_c;
  
  if (DAT_0086c2b8 != (int *)0x0) {
    if (DAT_0086c2b8 == param_1) {
      return;
    }
    (**(code **)(*DAT_0086c2b8 + 0xb0))();
  }
  if (DAT_0086c2b8 != param_1) {
    local_c = (float)(&DAT_0086c2bc)[param_1[0xb4]];
    if (((param_1[0xb4] == 0) && (DAT_00870be8 != '\0')) &&
       ((DAT_00870be9 != '\0' || (_DAT_0087aa80 <= _DAT_00860f40)))) {
      fVar1 = (float)DAT_0086cd80 / ((float)DAT_0086cd84 / _DAT_0086cd4c);
      if (fVar1 < 1.0) {
        fVar1 = 1.0;
      }
      local_c = fVar1 * (local_c - 0.5) + 0.5;
    }
    param_1[0xb6] = 1;
    DAT_0086c2b8 = param_1;
    fVar2 = (float10)FUN_00542100();
    param_1[0xb7] = (int)(float)((float10)local_c - fVar2);
  }
  return;
}

