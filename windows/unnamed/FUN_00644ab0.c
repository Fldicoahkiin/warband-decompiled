// FUN_00644ab0  Windows 0x644ab0

undefined4 * __fastcall FUN_00644ab0(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkReferencedObjectLock::vftable;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[4] = 0xffffffd1;
  FUN_0064e0a0(4000,1);
  param_1[2] = 1;
  FUN_0064df20();
  param_1[3] = 0;
  return param_1;
}

