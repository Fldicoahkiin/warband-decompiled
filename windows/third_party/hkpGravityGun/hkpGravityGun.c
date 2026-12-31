// hkpGravityGun::hkpGravityGun()  Windows 0x747550

undefined4 * __fastcall FUN_00747550(undefined4 *param_1)

{
  FUN_00747a50();
  *param_1 = hkpGravityGun::vftable;
  param_1[10] = 0x80000000;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0x43480000;
  param_1[0xb] = 10;
  param_1[0xd] = 0x42480000;
  *(undefined1 *)(param_1 + 2) = 3;
  param_1[3] = "GravityGun";
  param_1[0xe] = 0x42c80000;
  param_1[0xf] = 0x42480000;
  param_1[0x10] = 0x40200000;
  param_1[0x11] = 0x3f19999a;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return param_1;
}

