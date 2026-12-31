// FUN_004065a0  Windows 0x4065a0

undefined4 * __thiscall FUN_004065a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CD3DApplication::vftable;
  FUN_0040b770();
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

