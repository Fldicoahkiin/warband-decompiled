// hkpFirstPersonGun::hkpFirstPersonGun()  Windows 0x747a50

void __fastcall FUN_00747a50(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpFirstPersonGun::vftable;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = &DAT_007c0dd8;
  *(undefined1 *)(param_1 + 4) = 0x71;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x80000000;
  return;
}

