// FUN_00714300  Windows 0x714300

float10 __fastcall
FUN_00714300(float *param_1,float *param_2,int param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int unaff_ESI;
  float *unaff_EDI;
  
  fVar2 = (param_5 - *(float *)(param_3 + 0x4c)) * *(float *)(param_3 + 0x5c);
  fVar1 = 1.0 - fVar2;
  fVar3 = *unaff_EDI - (*(float *)(param_3 + 0x50) * fVar2 + fVar1 * *(float *)(param_3 + 0x40));
  fVar4 = unaff_EDI[1] - (*(float *)(param_3 + 0x54) * fVar2 + *(float *)(param_3 + 0x44) * fVar1);
  fVar2 = unaff_EDI[2] - (fVar1 * *(float *)(param_3 + 0x48) + *(float *)(param_3 + 0x58) * fVar2);
  fVar2 = param_2[2] * (fVar4 * *param_1 - param_1[1] * fVar3) +
          param_2[1] * (fVar3 * param_1[2] - *param_1 * fVar2) +
          *param_2 * (fVar2 * param_1[1] - fVar4 * param_1[2]);
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar2 = fVar2 / 1.2;
  }
  else {
    fVar2 = fVar2 * 1.2;
  }
  fVar2 = param_2[2] * -param_4[2] + *param_2 * -*param_4 + param_2[1] * -param_4[1] + fVar2;
  fVar1 = *(float *)(unaff_ESI + 0x5c) * (param_5 - *(float *)(unaff_ESI + 0x4c));
  fVar3 = 1.0 - fVar1;
  fVar4 = *unaff_EDI - (fVar3 * *(float *)(unaff_ESI + 0x40) + *(float *)(unaff_ESI + 0x50) * fVar1)
  ;
  fVar5 = unaff_EDI[1] -
          (*(float *)(unaff_ESI + 0x44) * fVar3 + *(float *)(unaff_ESI + 0x54) * fVar1);
  fVar1 = unaff_EDI[2] -
          (fVar3 * *(float *)(unaff_ESI + 0x48) + *(float *)(unaff_ESI + 0x58) * fVar1);
  fVar1 = (param_1[4] * fVar5 - fVar4 * param_1[5]) * param_2[2] +
          param_2[1] * (fVar4 * param_1[6] - param_1[4] * fVar1) +
          *param_2 * (fVar1 * param_1[5] - fVar5 * param_1[6]);
  if (0.0 <= fVar1) {
    return (float10)(fVar2 - fVar1 * 1.2);
  }
  return (float10)(fVar2 - fVar1 / 1.2);
}

