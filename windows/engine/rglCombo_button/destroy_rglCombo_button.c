// rglCombo_button::~rglCombo_button()  Windows 0x54d1e0

undefined4 * __thiscall FUN_0054d1e0(undefined4 *param_1,byte param_2)

{
  *param_1 = rglCombo_button::vftable;
  if (param_1[0xb8] != 0) {
    FUN_0054d0e0(param_1[0xb8]);
  }
  param_1[0xb8] = 0;
  FUN_0043ea90();
  FUN_00457d20();
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

