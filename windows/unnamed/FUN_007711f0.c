// FUN_007711f0  Windows 0x7711f0

void __thiscall FUN_007711f0(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_EAX;
  float *unaff_ESI;
  float10 fVar4;
  float local_8;
  
  *unaff_ESI = *param_1;
  unaff_ESI[1] = param_1[1];
  unaff_ESI[2] = param_1[2];
  unaff_ESI[3] = param_1[3];
  *unaff_ESI = *unaff_ESI + param_2 * *in_EAX;
  unaff_ESI[1] = in_EAX[1] * param_2 + unaff_ESI[1];
  unaff_ESI[2] = in_EAX[2] * param_2 + unaff_ESI[2];
  unaff_ESI[3] = in_EAX[3] * param_2 + unaff_ESI[3];
  unaff_ESI[4] = param_1[4];
  unaff_ESI[5] = param_1[5];
  unaff_ESI[6] = param_1[6];
  unaff_ESI[7] = param_1[7];
  unaff_ESI[4] = in_EAX[4] * param_2 + unaff_ESI[4];
  unaff_ESI[5] = in_EAX[5] * param_2 + unaff_ESI[5];
  unaff_ESI[6] = in_EAX[6] * param_2 + unaff_ESI[6];
  unaff_ESI[7] = param_2 * in_EAX[7] + unaff_ESI[7];
  if (unaff_ESI[2] * unaff_ESI[2] + *unaff_ESI * *unaff_ESI + unaff_ESI[1] * unaff_ESI[1] == 0.0) {
    local_8 = 0.0;
  }
  else {
    fVar4 = (float10)FUN_00623ff0();
    local_8 = 1.0 / (float)fVar4;
  }
  fVar3 = local_8 * *unaff_ESI;
  *unaff_ESI = fVar3;
  fVar1 = unaff_ESI[1];
  unaff_ESI[1] = fVar1 * local_8;
  fVar2 = unaff_ESI[2];
  unaff_ESI[2] = fVar2 * local_8;
  unaff_ESI[3] = unaff_ESI[3] * local_8;
  fVar1 = unaff_ESI[4] * fVar3 + fVar1 * local_8 * unaff_ESI[5] + unaff_ESI[6] * fVar2 * local_8;
  unaff_ESI[4] = unaff_ESI[4] - fVar1 * fVar3;
  unaff_ESI[5] = unaff_ESI[5] - unaff_ESI[1] * fVar1;
  unaff_ESI[6] = unaff_ESI[6] - unaff_ESI[2] * fVar1;
  unaff_ESI[7] = unaff_ESI[7] - unaff_ESI[3] * fVar1;
  if (unaff_ESI[6] * unaff_ESI[6] + unaff_ESI[4] * unaff_ESI[4] + unaff_ESI[5] * unaff_ESI[5] == 0.0
     ) {
    local_8 = 0.0;
  }
  else {
    fVar4 = (float10)FUN_00623ff0();
    local_8 = 1.0 / (float)fVar4;
  }
  fVar1 = 0.0;
  unaff_ESI[4] = local_8 * unaff_ESI[4];
  unaff_ESI[5] = unaff_ESI[5] * local_8;
  unaff_ESI[6] = unaff_ESI[6] * local_8;
  unaff_ESI[7] = local_8 * unaff_ESI[7];
  unaff_ESI[8] = unaff_ESI[1] * unaff_ESI[6] - unaff_ESI[2] * unaff_ESI[5];
  unaff_ESI[9] = unaff_ESI[2] * unaff_ESI[4] - unaff_ESI[6] * *unaff_ESI;
  unaff_ESI[10] = *unaff_ESI * unaff_ESI[5] - unaff_ESI[1] * unaff_ESI[4];
  unaff_ESI[0xb] = 0.0;
  if (unaff_ESI[10] * unaff_ESI[10] + unaff_ESI[8] * unaff_ESI[8] + unaff_ESI[9] * unaff_ESI[9] !=
      0.0) {
    fVar4 = (float10)FUN_00623ff0();
    fVar1 = 1.0 / (float)fVar4;
  }
  unaff_ESI[8] = fVar1 * unaff_ESI[8];
  unaff_ESI[9] = unaff_ESI[9] * fVar1;
  unaff_ESI[10] = unaff_ESI[10] * fVar1;
  unaff_ESI[0xb] = fVar1 * unaff_ESI[0xb];
  return;
}

