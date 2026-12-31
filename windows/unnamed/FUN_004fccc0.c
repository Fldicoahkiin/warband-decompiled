// FUN_004fccc0  Windows 0x4fccc0

void __thiscall FUN_004fccc0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 0x68) = *param_2;
  *(undefined4 *)(param_1 + 0x6c) = param_2[1];
  *(undefined4 *)(param_1 + 0x70) = param_2[2];
  *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x78) = *param_3;
  *(undefined4 *)(param_1 + 0x7c) = param_3[1];
  *(undefined4 *)(param_1 + 0x80) = param_3[2];
  *(undefined4 *)(param_1 + 0x84) = 0x3f800000;
  return;
}

