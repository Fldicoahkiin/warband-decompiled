// hkpBroadPhase::hkpBroadPhase(hkpBroadPhase::BroadPhaseType, int, int)  Windows 0x72a2c0

undefined4 * __fastcall FUN_0072a2c0(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpBroadPhase::vftable;
  param_1[2] = 0xffffffd1;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  FUN_0064df10();
  return param_1;
}

