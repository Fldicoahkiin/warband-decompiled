// FUN_1008c9320  macOS 0x1008c9320

void FUN_1008c9320(long param_1,undefined8 param_2,float *param_3)

{
  (**(code **)(**(long **)(param_1 + 0x28) + 0x50))();
  *param_3 = *param_3 + *(float *)(param_1 + 0x40);
  param_3[1] = param_3[1] + *(float *)(param_1 + 0x44);
  param_3[2] = param_3[2] + *(float *)(param_1 + 0x48);
  param_3[3] = param_3[3];
  return;
}

