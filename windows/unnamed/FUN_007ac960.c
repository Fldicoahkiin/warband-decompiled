// FUN_007ac960  Windows 0x7ac960

float10 __thiscall FUN_007ac960(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  
  pfVar6 = *(float **)(param_1 + 0x74);
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar7 = fVar2 * pfVar6[1] + fVar1 * *pfVar6 + fVar3 * pfVar6[2];
  fVar8 = pfVar6[6] * fVar3 + pfVar6[4] * fVar1 + pfVar6[5] * fVar2;
  fVar2 = fVar3 * pfVar6[10] + pfVar6[9] * fVar2 + pfVar6[8] * fVar1;
  fVar1 = 1.1920929e-07;
  if (1.1920929e-07 < *(float *)(param_1 + 0x60)) {
    fVar1 = *(float *)(param_1 + 0x60);
  }
  fVar3 = 1.1920929e-07;
  if (1.1920929e-07 < *(float *)(param_1 + 100)) {
    fVar3 = *(float *)(param_1 + 100);
  }
  fVar4 = 1.1920929e-07;
  if (1.1920929e-07 < *(float *)(param_1 + 0x68)) {
    fVar4 = *(float *)(param_1 + 0x68);
  }
  fVar5 = 1.1920929e-07;
  if (1.1920929e-07 < *(float *)(param_1 + 0x6c)) {
    fVar5 = *(float *)(param_1 + 0x6c);
  }
  fVar5 = 1.0 / fVar5;
  return (float10)(param_2[1] * param_2[1] * fVar5 + fVar8 * fVar8 * (1.0 / fVar3) +
                   fVar5 * *param_2 * *param_2 + fVar7 * fVar7 * (1.0 / fVar1) +
                  fVar5 * param_2[2] * param_2[2] + fVar2 * fVar2 * (1.0 / fVar4));
}

