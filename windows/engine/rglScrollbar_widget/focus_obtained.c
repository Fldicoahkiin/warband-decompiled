// rglScrollbar_widget::focus_obtained()  Windows 0x45a5e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0045a5e0(int *param_1)

{
  float fVar1;
  float local_8;
  
  if (DAT_0086c2b8 != (int *)0x0) {
    if (DAT_0086c2b8 == param_1) {
      return;
    }
    (**(code **)(*DAT_0086c2b8 + 0xb0))();
  }
  if (DAT_0086c2b8 != param_1) {
    local_8 = (float)(&DAT_0086c2bc)[param_1[0x18d]];
    if (((param_1[0x18d] == 0) && (DAT_00870be8 != '\0')) &&
       ((DAT_00870be9 != '\0' || (_DAT_0087aa80 <= _DAT_0085f76c)))) {
      fVar1 = (float)DAT_0086cd80 / ((float)DAT_0086cd84 / _DAT_0086cd4c);
      if (fVar1 < 1.0) {
        fVar1 = 1.0;
      }
      local_8 = fVar1 * (local_8 - 0.5) + 0.5;
    }
    param_1[400] = 1;
    DAT_0086c2b8 = param_1;
    param_1[0x191] =
         (int)(local_8 -
              (((float)param_1[param_1[0x18d] + 0x6b] - (float)param_1[0x18e]) *
               (((float)param_1[0xaf] - (float)param_1[0xb0]) /
               ((float)param_1[0xb1] - (float)param_1[0xb0])) +
              (float)param_1[param_1[0x18d] + 0x67]));
  }
  return;
}

