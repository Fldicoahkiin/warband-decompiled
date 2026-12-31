// FUN_00755420  Windows 0x755420

void __fastcall FUN_00755420(undefined4 *param_1)

{
  param_1[2] = 0x447a0000;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[3] = 0x457a0000;
  *param_1 = hkpVehicleDefaultEngine::vftable;
  param_1[4] = 0x45bb8000;
  param_1[5] = 0x44480000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x44fa0000;
  return;
}

