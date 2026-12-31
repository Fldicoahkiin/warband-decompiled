// FUN_00655dc0  Windows 0x655dc0

void __thiscall FUN_00655dc0(undefined4 *param_1,undefined4 param_2)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkStatisticsCollector::vftable;
  param_1[3] = param_2;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

