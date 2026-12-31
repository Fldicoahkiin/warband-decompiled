// hkOstream::hkOstream(hkStreamWriter*)  Windows 0x6514f0

undefined4 * __thiscall FUN_006514f0(undefined4 *param_1,int param_2)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkOstream::vftable;
  param_1[2] = param_2;
  if (param_2 != 0) {
    FUN_00644630();
  }
  return param_1;
}

