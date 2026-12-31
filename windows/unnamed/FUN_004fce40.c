// FUN_004fce40  Windows 0x4fce40

void __thiscall
FUN_004fce40(int param_1,undefined4 param_2,float param_3,undefined4 *param_4,undefined4 *param_5)

{
  float fVar1;
  
  *(undefined4 *)(param_1 + 0x110) = param_2;
  *(undefined1 *)(param_1 + 0x108) = 1;
  *(float *)(param_1 + 0x114) = param_3;
  *(undefined4 *)(param_1 + 0x118) = *param_4;
  *(undefined4 *)(param_1 + 0x11c) = *param_5;
  fVar1 = (1.0 / param_3) * 3.0;
  if (fVar1 < 0.001) {
    *(undefined4 *)(param_1 + 0x120) = 0x3a83126f;
    return;
  }
  if (0.95 <= fVar1) {
    fVar1 = 0.95;
  }
  *(float *)(param_1 + 0x120) = fVar1;
  return;
}

