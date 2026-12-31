// hkMatrix3f::setTranspose(hkMatrix3f const&)  Windows 0x64e1b0

void __thiscall FUN_0064e1b0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[5] = param_2[5];
  param_1[10] = param_2[10];
  param_1[3] = 0;
  param_1[7] = 0;
  param_1[0xb] = 0;
  param_1[1] = param_2[4];
  param_1[4] = param_2[1];
  param_1[2] = param_2[8];
  param_1[8] = param_2[2];
  param_1[6] = param_2[9];
  param_1[9] = param_2[6];
  return;
}

