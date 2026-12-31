// FUN_006d2a80  Windows 0x6d2a80

void __thiscall FUN_006d2a80(undefined4 *param_1,undefined4 param_2)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = hkpBroadPhaseListener::vftable;
  *param_1 = hkpEntityEntityBroadPhaseListener::vftable;
  param_1[2] = hkpEntityEntityBroadPhaseListener::vftable;
  param_1[3] = param_2;
  return;
}

