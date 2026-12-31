// FUN_00754c30  Windows 0x754c30

void __fastcall FUN_00754c30(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpVehicleDefaultVelocityDamper::vftable;
  param_1[4] = 0x3f800000;
  return;
}

