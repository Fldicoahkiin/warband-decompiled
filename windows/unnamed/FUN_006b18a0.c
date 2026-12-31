// FUN_006b18a0  Windows 0x6b18a0

void __thiscall
FUN_006b18a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,float *param_5,
            int param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar1 = *(float *)(param_1 + 0x20);
  pfVar7 = *(float **)(param_4 + 0x50);
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  fVar9 = fVar2 * pfVar7[4] + fVar1 * *pfVar7 + fVar3 * pfVar7[8];
  fVar11 = pfVar7[9] * fVar3 + pfVar7[1] * fVar1 + pfVar7[5] * fVar2;
  pfVar8 = *(float **)(param_6 + 0x50);
  fVar10 = fVar3 * pfVar7[10] + pfVar7[6] * fVar2 + pfVar7[2] * fVar1;
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x38);
  fVar12 = fVar2 * pfVar8[4] + fVar1 * *pfVar8 + fVar3 * pfVar8[8];
  fVar14 = pfVar8[9] * fVar3 + pfVar8[1] * fVar1 + pfVar8[5] * fVar2;
  fVar13 = fVar3 * pfVar8[10] + pfVar8[6] * fVar2 + pfVar8[2] * fVar1;
  fVar1 = param_7[6];
  fVar2 = param_7[5];
  fVar3 = param_7[4];
  fVar4 = param_7[6];
  fVar5 = param_7[5];
  fVar6 = param_7[4];
  *param_5 = *param_5 + (fVar11 * param_5[6] - fVar10 * param_5[5]);
  param_5[1] = param_5[1] + (param_5[4] * fVar10 - fVar9 * param_5[6]);
  param_5[2] = param_5[2] + (param_5[5] * fVar9 - fVar11 * param_5[4]);
  param_5[3] = param_5[3] + 0.0;
  *param_7 = *param_7 + (fVar14 * fVar1 - fVar13 * fVar2);
  param_7[1] = param_7[1] + (fVar3 * fVar13 - fVar12 * fVar4);
  param_7[2] = (fVar5 * fVar12 - fVar14 * fVar6) + param_7[2];
  param_7[3] = param_7[3] + 0.0;
  return;
}

