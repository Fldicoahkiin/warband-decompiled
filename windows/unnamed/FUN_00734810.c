// FUN_00734810  Windows 0x734810

undefined4 * __fastcall FUN_00734810(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpDefaultToiResourceMgr::vftable;
  param_1[2] = 0x20000;
  return param_1;
}

