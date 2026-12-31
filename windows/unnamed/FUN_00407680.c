// FUN_00407680  Windows 0x407680

void __fastcall FUN_00407680(undefined4 *param_1)

{
  *param_1 = std::logic_error::vftable;
  if (0xf < (uint)param_1[9]) {
    FUN_00624159(param_1[4]);
  }
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_0062431c();
  return;
}

