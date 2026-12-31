// FUN_00781f10  Windows 0x781f10

void FUN_00781f10(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pfVar3 = (float *)*param_3;
  fVar1 = *(float *)(param_2 + 0x20);
  iVar4 = *(int *)(param_2 + 0x30);
  iVar5 = *(int *)(param_2 + 0x34);
  fVar2 = *(float *)(param_2 + 0x1c);
  *pfVar3 = param_1[8];
  pfVar3[1] = param_1[9];
  pfVar3[2] = param_1[10];
  pfVar3[3] = param_1[0xb];
  fVar6 = *param_1 - *(float *)(iVar4 + 0x40);
  fVar7 = param_1[1] - *(float *)(iVar4 + 0x44);
  fVar8 = param_1[2] - *(float *)(iVar4 + 0x48);
  fVar9 = *param_1 - *(float *)(iVar5 + 0x40);
  fVar10 = param_1[1] - *(float *)(iVar5 + 0x44);
  fVar11 = param_1[2] - *(float *)(iVar5 + 0x48);
  fVar12 = fVar7 * param_1[10] - fVar8 * param_1[9];
  fVar8 = param_1[8] * fVar8 - fVar6 * param_1[10];
  fVar6 = param_1[9] * fVar6 - fVar7 * param_1[8];
  fVar7 = fVar11 * param_1[9] - fVar10 * param_1[10];
  fVar11 = fVar9 * param_1[10] - param_1[8] * fVar11;
  fVar9 = param_1[8] * fVar10 - fVar9 * param_1[9];
  pfVar3[4] = fVar8 * *(float *)(iVar4 + 0x60) + fVar12 * *(float *)(iVar4 + 0x50) +
              fVar6 * *(float *)(iVar4 + 0x70);
  pfVar3[5] = *(float *)(iVar4 + 0x74) * fVar6 +
              *(float *)(iVar4 + 0x54) * fVar12 + *(float *)(iVar4 + 100) * fVar8;
  pfVar3[6] = fVar6 * *(float *)(iVar4 + 0x78) +
              *(float *)(iVar4 + 0x68) * fVar8 + *(float *)(iVar4 + 0x58) * fVar12;
  pfVar3[7] = 0.0;
  pfVar3[8] = fVar11 * *(float *)(iVar5 + 0x60) + fVar7 * *(float *)(iVar5 + 0x50) +
              fVar9 * *(float *)(iVar5 + 0x70);
  pfVar3[9] = *(float *)(iVar5 + 0x74) * fVar9 +
              *(float *)(iVar5 + 0x54) * fVar7 + *(float *)(iVar5 + 100) * fVar11;
  pfVar3[10] = fVar9 * *(float *)(iVar5 + 0x78) +
               *(float *)(iVar5 + 0x68) * fVar11 + *(float *)(iVar5 + 0x58) * fVar7;
  pfVar3[0xb] = 0.0;
  fVar6 = *(float *)(iVar5 + 0x34) * pfVar3[9] * pfVar3[9] +
          *(float *)(iVar4 + 0x34) * pfVar3[5] * pfVar3[5] +
          *(float *)(iVar5 + 0x30) * pfVar3[8] * pfVar3[8] +
          *(float *)(iVar4 + 0x30) * pfVar3[4] * pfVar3[4] +
          *(float *)(iVar5 + 0x38) * pfVar3[10] * pfVar3[10] +
          *(float *)(iVar4 + 0x38) * pfVar3[6] * pfVar3[6] +
          *(float *)(iVar5 + 0x3c) + *(float *)(iVar4 + 0x3c) + 1.1920929e-07;
  pfVar3[0xb] = fVar6;
  pfVar3[7] = fVar1 / fVar6;
  pfVar3[3] = (param_1[10] * (param_1[2] - param_1[2]) +
              param_1[9] * (param_1[1] - param_1[1]) + (*param_1 - *param_1) * param_1[8]) * fVar2;
  pfVar3[3] = (param_1[10] * (param_1[6] - param_1[2]) +
              param_1[8] * (param_1[4] - *param_1) + param_1[9] * (param_1[5] - param_1[1])) *
              *(float *)(param_2 + 0x1c);
  *pfVar3 = *pfVar3 + 1.1920929e-07;
  *(undefined1 *)pfVar3 = 5;
  *param_3 = pfVar3 + 0xc;
  return;
}

