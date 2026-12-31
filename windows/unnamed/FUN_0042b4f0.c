// FUN_0042b4f0  Windows 0x42b4f0

void FUN_0042b4f0(int param_1,int param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + param_2 * 4) = param_3[0xc];
  *(undefined4 *)(param_1 + -0x14 + (param_2 + 6) * 4) = param_3[0xd];
  param_2 = param_2 + 9;
  *(undefined4 *)(param_1 + -0x1c + param_2 * 4) = param_3[0xe];
  *(undefined4 *)(param_1 + -0x18 + param_2 * 4) = *param_3;
  *(undefined4 *)(param_1 + -0x14 + param_2 * 4) = param_3[1];
  *(undefined4 *)(param_1 + -0x10 + param_2 * 4) = param_3[2];
  *(undefined4 *)(param_1 + -0xc + param_2 * 4) = param_3[4];
  *(undefined4 *)(param_1 + -8 + param_2 * 4) = param_3[5];
  *(undefined4 *)(param_1 + -4 + param_2 * 4) = param_3[6];
  *(undefined4 *)(param_1 + param_2 * 4) = param_3[8];
  *(undefined4 *)(param_1 + 4 + param_2 * 4) = param_3[9];
  *(undefined4 *)(param_1 + 8 + param_2 * 4) = param_3[10];
  return;
}

