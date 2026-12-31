// FUN_007786b0  Windows 0x7786b0

void FUN_007786b0(int *param_1,int param_2,int param_3,int param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  
  iVar1 = *param_1;
  pfVar4 = (float *)(param_3 * 0x10 + iVar1);
  pfVar6 = (float *)(param_2 * 0x10 + iVar1);
  fVar2 = *(float *)(param_2 * 0x10 + 8 + iVar1) * *pfVar4 - pfVar4[2] * *pfVar6;
  fVar3 = *pfVar6 * pfVar4[1] - pfVar6[1] * *pfVar4;
  pfVar5 = (float *)(param_4 * 0x10 + iVar1);
  *param_5 = pfVar4[2] * pfVar6[1] - pfVar6[2] * pfVar4[1];
  param_5[1] = fVar2;
  param_5[2] = fVar3;
  param_5[3] = 0.0;
  if (0.0 < pfVar5[2] * fVar3 + *pfVar5 * *param_5 + pfVar5[1] * fVar2) {
    *param_5 = -*param_5;
    param_5[1] = -fVar2;
    param_5[2] = -fVar3;
    param_5[3] = -0.0;
    return;
  }
  return;
}

