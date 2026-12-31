// FUN_1008fe73e  macOS 0x1008fe73e

undefined8 FUN_1008fe73e(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)*(undefined8 *)(param_2 + 1);
  fVar2 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20);
  return CONCAT44(fVar2 * param_1[6] + fVar1 * param_1[5] + *param_2 * param_1[4],
                  fVar2 * param_1[2] + fVar1 * param_1[1] + *param_2 * *param_1);
}

