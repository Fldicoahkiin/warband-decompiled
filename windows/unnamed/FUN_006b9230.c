// FUN_006b9230  Windows 0x6b9230

void __thiscall FUN_006b9230(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xd0) = *param_2;
  *(undefined4 *)(param_1 + 0xd4) = param_2[1];
  *(undefined4 *)(param_1 + 0xd8) = param_2[2];
  *(undefined4 *)(param_1 + 0xdc) = param_2[3];
  return;
}

