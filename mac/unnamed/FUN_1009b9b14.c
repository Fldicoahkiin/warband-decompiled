// FUN_1009b9b14  macOS 0x1009b9b14

void FUN_1009b9b14(float param_1,float param_2,float param_3,undefined4 param_4,undefined1 *param_5)

{
  float fVar1;
  
  *(float *)(param_5 + 0x120) = param_1;
  *param_5 = 1;
  *(float *)(param_5 + 0x118) = param_3;
  *(undefined4 *)(param_5 + 0x11c) = param_4;
  fVar1 = (float)_tanf(param_1 * 0.5);
  fVar1 = fVar1 * param_3;
  *(float *)(param_5 + 0x108) = -(param_2 * fVar1);
  *(float *)(param_5 + 0x10c) = param_2 * fVar1;
  *(float *)(param_5 + 0x114) = -fVar1;
  *(float *)(param_5 + 0x110) = fVar1;
  FUN_100907c2e(param_5);
  return;
}

