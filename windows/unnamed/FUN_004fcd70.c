// FUN_004fcd70  Windows 0x4fcd70

void __thiscall
FUN_004fcd70(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  
  *(undefined1 *)(param_1 + 0x108) = 1;
  *(undefined4 *)(param_1 + 0xfc) = *param_2;
  *(undefined4 *)(param_1 + 0x100) = *param_3;
  *(undefined4 *)(param_1 + 0x104) = *param_4;
  fVar1 = (1.0 / *(float *)(param_1 + 0x100)) * 3.0;
  if (fVar1 < 0.001) {
    *(undefined4 *)(param_1 + 0x10c) = 0x3a83126f;
    return;
  }
  if (0.95 <= fVar1) {
    fVar1 = 0.95;
  }
  *(float *)(param_1 + 0x10c) = fVar1;
  return;
}

