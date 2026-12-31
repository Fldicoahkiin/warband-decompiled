// FUN_00747a80  Windows 0x747a80

void __thiscall FUN_00747a80(undefined4 *param_1,int param_2)

{
  *param_1 = hkpFirstPersonGun::vftable;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x80000000;
  if (param_2 != 0) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return;
}

