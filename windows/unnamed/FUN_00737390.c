// FUN_00737390  Windows 0x737390

void FUN_00737390(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *extraout_ECX;
  
  FUN_00736fc0(param_1);
  fVar4 = (-*param_2 * *param_1 - param_1[1] * param_2[1]) - param_1[2] * param_2[2];
  pfVar1 = param_2 + extraout_ECX[1];
  fVar5 = 1.0 / param_2[extraout_ECX[2]];
  param_2 = param_2 + *extraout_ECX;
  fVar7 = fVar5 * fVar5 * fVar5;
  extraout_ECX[0xd] = (int)((float)extraout_ECX[4] * fVar5);
  extraout_ECX[0xe] = (int)((float)extraout_ECX[5] * fVar5);
  fVar6 = fVar4 * (float)extraout_ECX[3];
  fVar8 = -(fVar5 * fVar5);
  extraout_ECX[0xf] =
       (int)((*param_2 * (float)extraout_ECX[4] + *pfVar1 * (float)extraout_ECX[5] + fVar6) * fVar8)
  ;
  extraout_ECX[0x10] = (int)((float)extraout_ECX[6] * fVar5);
  extraout_ECX[0x11] = (int)((float)extraout_ECX[8] * fVar5);
  extraout_ECX[0x12] =
       (int)((((*param_2 * (float)extraout_ECX[4] + *pfVar1 * (float)extraout_ECX[5]) * 2.0 + fVar6)
              * fVar4 +
             *pfVar1 * *pfVar1 * (float)extraout_ECX[8] +
             *param_2 * *param_2 * (float)extraout_ECX[6] +
             (float)extraout_ECX[7] * *pfVar1 * *param_2 * 2.0) * fVar7);
  extraout_ECX[0x13] = (int)(fVar5 * (float)extraout_ECX[9]);
  extraout_ECX[0x14] = (int)(fVar5 * (float)extraout_ECX[0xc]);
  fVar2 = *param_2;
  fVar3 = *pfVar1;
  extraout_ECX[0x15] =
       (int)(-(fVar7 * fVar5) *
            (fVar4 * 3.0 *
             (*pfVar1 * *pfVar1 * (float)extraout_ECX[8] +
             *param_2 * *param_2 * (float)extraout_ECX[6] +
             *param_2 * 2.0 * *pfVar1 * (float)extraout_ECX[7]) +
             fVar3 * fVar3 * fVar3 * (float)extraout_ECX[0xc] +
             *param_2 * 3.0 * *pfVar1 * *pfVar1 * (float)extraout_ECX[0xb] +
             fVar2 * fVar2 * fVar2 * (float)extraout_ECX[9] +
             *param_2 * *param_2 * 3.0 * *pfVar1 * (float)extraout_ECX[10] +
            fVar4 * fVar4 *
            ((*param_2 * (float)extraout_ECX[4] + *pfVar1 * (float)extraout_ECX[5]) * 3.0 + fVar6)))
  ;
  extraout_ECX[0x16] = (int)((float)extraout_ECX[10] * fVar5);
  extraout_ECX[0x17] =
       (int)(((float)extraout_ECX[8] * fVar4 +
             *param_2 * (float)extraout_ECX[0xb] + *pfVar1 * (float)extraout_ECX[0xc]) * fVar8);
  extraout_ECX[0x18] =
       (int)((*pfVar1 * *pfVar1 * (float)extraout_ECX[0xb] +
              *param_2 * *param_2 * (float)extraout_ECX[9] +
              *param_2 * 2.0 * *pfVar1 * (float)extraout_ECX[10] +
             ((float)extraout_ECX[4] * fVar4 +
             ((float)extraout_ECX[7] * *pfVar1 + *param_2 * (float)extraout_ECX[6]) * 2.0) * fVar4)
            * fVar7);
  return;
}

