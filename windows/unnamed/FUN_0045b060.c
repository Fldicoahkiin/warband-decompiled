// FUN_0045b060  Windows 0x45b060

int * __thiscall FUN_0045b060(int *param_1,byte param_2)

{
  *param_1 = (int)rglText_box::vftable;
  if (*(char *)((int)param_1 + 0x2e9) != '\0') {
    *(undefined1 *)((int)param_1 + 0x2e9) = 0;
    DAT_00870bec = 0;
    DAT_0086c2b8 = 0;
    (**(code **)(*param_1 + 0x5c))(0x10000);
  }
  FUN_00457d20();
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

