// FUN_006ba910  Windows 0x6ba910

void __thiscall FUN_006ba910(undefined4 *param_1,undefined4 param_2)

{
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[8] = 0xbf800000;
  *param_1 = hkpSimulation::vftable;
  param_1[9] = 0x38d1b717;
  param_1[3] = param_2;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[2] = 0;
  return;
}

