// FUN_00671f30  Windows 0x671f30

void __thiscall FUN_00671f30(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x80) = *param_2;
  *(undefined4 *)(param_1 + 0x84) = param_2[1];
  *(undefined4 *)(param_1 + 0x88) = param_2[2];
  *(undefined4 *)(param_1 + 0x8c) = param_2[3];
  return;
}

