// FUN_004fce00  Windows 0x4fce00

void __thiscall FUN_004fce00(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  float10 fVar1;
  
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined1 *)(param_1 + 0x108) = 1;
  fVar1 = (float10)FUN_004fcd00(param_2);
  *(float *)(param_1 + 0x100) = (float)fVar1;
  *(undefined4 *)(param_1 + 0x104) = *param_3;
  *(undefined4 *)(param_1 + 0x10c) = *param_2;
  return;
}

