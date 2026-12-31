// FUN_006c23d0  Windows 0x6c23d0

void __thiscall FUN_006c23d0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xa0) = *param_2;
  *(undefined4 *)(param_1 + 0xa4) = param_2[1];
  *(undefined4 *)(param_1 + 0xa8) = param_2[2];
  *(undefined4 *)(param_1 + 0xac) = param_2[3];
  *(undefined4 *)(param_1 + 0xb0) = param_2[4];
  *(undefined4 *)(param_1 + 0xb4) = param_2[5];
  *(undefined4 *)(param_1 + 0xb8) = param_2[6];
  *(undefined4 *)(param_1 + 0xbc) = param_2[7];
  FUN_006b3fe0();
  return;
}

