// FUN_00658720  Windows 0x658720

void __thiscall
FUN_00658720(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[3] = param_2;
  *param_1 = hkStaticClassNameRegistry::vftable;
  param_1[4] = param_3;
  param_1[5] = 0;
  param_1[2] = param_4;
  return;
}

