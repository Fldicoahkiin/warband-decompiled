// FUN_00542540  Windows 0x542540

int * __thiscall FUN_00542540(int *param_1,byte param_2)

{
  *param_1 = (int)rglSlider_widget::vftable;
  if (param_1[0xb6] == 1) {
    DAT_0086c2b8 = 0;
    param_1[0xb6] = 0;
    (**(code **)(*param_1 + 0x5c))(0x10000);
  }
  FUN_00457d20();
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

