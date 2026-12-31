// rglMatrix_frame::transform_to_parent(rglVec3 const&) const  macOS 0x1008e15d6

two_doubles FUN_1008e15d6(undefined8 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  two_doubles tVar4;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  tVar4.low._0_4_ =
       (float)param_1[6] +
       fVar3 * (float)param_1[4] + fVar2 * (float)param_1[2] + fVar1 * (float)*param_1;
  tVar4.low._4_4_ =
       (float)((ulong)param_1[6] >> 0x20) +
       fVar3 * (float)((ulong)param_1[4] >> 0x20) +
       fVar2 * (float)((ulong)param_1[2] >> 0x20) + fVar1 * (float)((ulong)*param_1 >> 0x20);
  tVar4.high._0_4_ =
       fVar3 * *(float *)(param_1 + 5) +
       fVar2 * *(float *)(param_1 + 3) + fVar1 * *(float *)(param_1 + 1) + *(float *)(param_1 + 7);
  tVar4.high._4_4_ = 0;
  return tVar4;
}

