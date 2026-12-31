// FUN_007327e0  Windows 0x7327e0

void FUN_007327e0(float param_1,float param_2)

{
  float fVar1;
  float *extraout_EDX;
  float10 fVar2;
  
  fVar2 = (float10)FUN_007327b0();
  fVar1 = (float)(((float10)param_2 - (float10)param_1) * ((float10)param_1 + fVar2));
  *extraout_EDX = fVar1;
  extraout_EDX[1] = fVar1;
  extraout_EDX[2] = fVar1;
  return;
}

