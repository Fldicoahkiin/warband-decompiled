// FUN_1008c9090  macOS 0x1008c9090

float FUN_1008c9090(long param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = (float)(**(code **)(**(long **)(param_1 + 0x28) + 0x88))();
  return param_2[2] * *(float *)(param_1 + 0x48) +
         param_2[1] * *(float *)(param_1 + 0x44) + *param_2 * *(float *)(param_1 + 0x40) + fVar1;
}

