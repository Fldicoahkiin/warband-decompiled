// FUN_00657060  Windows 0x657060

void __thiscall FUN_00657060(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkMemoryTrackStreamReader::vftable;
  param_1[4] = param_3;
  param_1[2] = param_2;
  param_1[3] = 0;
  return;
}

