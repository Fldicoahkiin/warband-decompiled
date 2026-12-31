// FUN_1008af2d0  macOS 0x1008af2d0

float FUN_1008af2d0(long *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_28;
  float local_24;
  float local_20;
  
  (**(code **)(*param_1 + 0x50))(param_1,param_2,&local_28);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  fVar5 = 0.0;
  if (0.0 < fVar4) {
    fVar5 = SQRT(fVar4);
  }
  return local_20 * fVar3 + local_24 * fVar2 + local_28 * fVar1 + *(float *)(param_1 + 3) * fVar5;
}

