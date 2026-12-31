// Network_manager::Network_manager()  Windows 0x4848e0

undefined4 * __fastcall FUN_004848e0(undefined4 *param_1)

{
  param_1[1] = 0x40800000;
  *param_1 = 0;
  param_1[2] = 1;
  param_1[4] = 100;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[7] = 2;
  param_1[10] = 0;
  param_1[6] = 0;
  param_1[8] = 1;
  param_1[9] = 1;
  param_1[0xb] = 1;
  param_1[0xc] = 0;
  param_1[0xd] = 0x7d;
  FUN_0048dc20();
  FUN_0048a300();
  FUN_00452e40(param_1 + 0x38a);
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x17));
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1d));
  *(undefined8 *)(param_1 + 0x9a) = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0x9c] = 1;
  FUN_00453000(&DAT_007c0dd8);
  return param_1;
}

