// FUN_006b9260  Windows 0x6b9260

void __thiscall FUN_006b9260(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xe0) = *param_2;
  *(undefined4 *)(param_1 + 0xe4) = param_2[1];
  *(undefined4 *)(param_1 + 0xe8) = param_2[2];
  *(undefined4 *)(param_1 + 0xec) = param_2[3];
  return;
}

