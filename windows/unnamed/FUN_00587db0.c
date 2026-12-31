// FUN_00587db0  Windows 0x587db0

undefined4 * __thiscall FUN_00587db0(undefined4 *param_1,byte param_2)

{
  *param_1 = rgl_fx_state_manager::vftable;
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

