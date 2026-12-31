// FUN_00407100  Windows 0x407100

undefined4 * __thiscall FUN_00407100(undefined4 *param_1,byte param_2)

{
  *param_1 = std::logic_error::vftable;
  if (0xf < (uint)param_1[9]) {
    FUN_00624159(param_1[4]);
  }
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_0062431c();
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

