// hkpDefaultWorldMaintenanceMgr::hkpDefaultWorldMaintenanceMgr()  Windows 0x6d1fa0

undefined4 * __fastcall FUN_006d1fa0(undefined4 *param_1)

{
  param_1[2] = 0x42040000;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[3] = 0x427c0000;
  *param_1 = hkpDefaultWorldMaintenanceMgr::vftable;
  return param_1;
}

