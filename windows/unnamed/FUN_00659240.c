// FUN_00659240  Windows 0x659240

undefined4 * __fastcall FUN_00659240(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkMemoryResourceHandle::vftable;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x80000000;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return param_1;
}

