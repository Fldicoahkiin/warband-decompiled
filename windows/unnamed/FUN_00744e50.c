// FUN_00744e50  Windows 0x744e50

void __fastcall FUN_00744e50(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpPhysicsData::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x80000000;
  param_1[2] = 0;
  return;
}

