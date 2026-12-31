// FUN_006527a0  Windows 0x6527a0

undefined4 * __thiscall FUN_006527a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[2] = param_2;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkBufferedStreamReader::vftable;
  FUN_00652740(param_3);
  FUN_00644790();
  return param_1;
}

