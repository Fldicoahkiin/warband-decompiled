// FUN_006aca00  Windows 0x6aca00

void __thiscall FUN_006aca00(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x20) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = param_2[1];
  *(undefined4 *)(param_1 + 0x28) = param_2[2];
  *(undefined4 *)(param_1 + 0x2c) = param_2[3];
  *(undefined4 *)(param_1 + 0x30) = *param_3;
  *(undefined4 *)(param_1 + 0x34) = param_3[1];
  *(undefined4 *)(param_1 + 0x38) = param_3[2];
  *(undefined4 *)(param_1 + 0x3c) = param_3[3];
  *(undefined4 *)(param_1 + 0x44) = param_4;
  return;
}

