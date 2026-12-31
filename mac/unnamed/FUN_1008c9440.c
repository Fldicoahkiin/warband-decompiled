// FUN_1008c9440  macOS 0x1008c9440

void FUN_1008c9440(long param_1,float *param_2)

{
  (**(code **)(**(long **)(param_1 + 0x28) + 0x98))();
  *param_2 = *param_2 + *(float *)(param_1 + 0x40);
  param_2[1] = param_2[1] + *(float *)(param_1 + 0x44);
  param_2[2] = param_2[2] + *(float *)(param_1 + 0x48);
  param_2[3] = param_2[3] + *(float *)(param_1 + 0x4c);
  return;
}

