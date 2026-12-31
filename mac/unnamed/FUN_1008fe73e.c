// FUN_1008fe73e  macOS 0x1008fe73e

two_doubles FUN_1008fe73e(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  two_doubles tVar4;
  
  fVar1 = *param_2;
  fVar2 = (float)*(undefined8 *)(param_2 + 1);
  fVar3 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20);
  tVar4.low._0_4_ = fVar3 * param_1[2] + fVar2 * param_1[1] + fVar1 * *param_1;
  tVar4.low._4_4_ = fVar3 * param_1[6] + fVar2 * param_1[5] + fVar1 * param_1[4];
  fVar3 = (float)((ulong)*(undefined8 *)(param_1 + 9) >> 0x20) * fVar3;
  tVar4.high._0_4_ = fVar3 + fVar1 * param_1[8] + (float)*(undefined8 *)(param_1 + 9) * fVar2;
  tVar4.high._4_4_ = fVar3;
  return tVar4;
}

