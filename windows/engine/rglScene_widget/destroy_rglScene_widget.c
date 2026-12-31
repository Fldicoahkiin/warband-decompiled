// rglScene_widget::~rglScene_widget()  Windows 0x5dcba0

undefined4 * __thiscall FUN_005dcba0(undefined4 *param_1,byte param_2)

{
  *param_1 = rglScene_widget::vftable;
  FUN_0042f0e0();
  FUN_00457d20();
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

