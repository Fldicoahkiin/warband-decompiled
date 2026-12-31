// FUN_00782a50  Windows 0x782a50

void FUN_00782a50(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar2 = *(int *)(param_2 + 0x30);
  fVar1 = *(float *)(param_2 + 0x1c);
  iVar3 = *(int *)(param_2 + 0x34);
  pfVar4 = (float *)*param_3;
  *pfVar4 = param_1[8];
  pfVar4[1] = param_1[9];
  pfVar4[2] = param_1[10];
  pfVar4[3] = param_1[0xb];
  fVar5 = *param_1 - *(float *)(iVar2 + 0x40);
  fVar6 = param_1[1] - *(float *)(iVar2 + 0x44);
  fVar7 = param_1[2] - *(float *)(iVar2 + 0x48);
  fVar8 = param_1[4] - *(float *)(iVar3 + 0x40);
  fVar9 = param_1[5] - *(float *)(iVar3 + 0x44);
  fVar10 = param_1[6] - *(float *)(iVar3 + 0x48);
  fVar11 = fVar6 * param_1[10] - fVar7 * param_1[9];
  fVar7 = param_1[8] * fVar7 - fVar5 * param_1[10];
  fVar5 = param_1[9] * fVar5 - fVar6 * param_1[8];
  fVar12 = fVar10 * param_1[9] - fVar9 * param_1[10];
  fVar6 = fVar8 * param_1[10] - param_1[8] * fVar10;
  fVar8 = fVar9 * param_1[8] - param_1[9] * fVar8;
  pfVar4[4] = fVar7 * *(float *)(iVar2 + 0x60) + fVar11 * *(float *)(iVar2 + 0x50) +
              fVar5 * *(float *)(iVar2 + 0x70);
  pfVar4[5] = *(float *)(iVar2 + 0x74) * fVar5 +
              *(float *)(iVar2 + 0x54) * fVar11 + *(float *)(iVar2 + 100) * fVar7;
  pfVar4[6] = fVar5 * *(float *)(iVar2 + 0x78) +
              *(float *)(iVar2 + 0x68) * fVar7 + *(float *)(iVar2 + 0x58) * fVar11;
  pfVar4[7] = 0.0;
  pfVar4[8] = fVar6 * *(float *)(iVar3 + 0x60) + fVar12 * *(float *)(iVar3 + 0x50) +
              fVar8 * *(float *)(iVar3 + 0x70);
  pfVar4[9] = *(float *)(iVar3 + 0x74) * fVar8 +
              *(float *)(iVar3 + 0x54) * fVar12 + *(float *)(iVar3 + 100) * fVar6;
  pfVar4[10] = fVar8 * *(float *)(iVar3 + 0x78) +
               *(float *)(iVar3 + 0x68) * fVar6 + *(float *)(iVar3 + 0x58) * fVar12;
  pfVar4[0xb] = 0.0;
  fVar5 = *(float *)(iVar3 + 0x34) * pfVar4[9] * pfVar4[9] +
          *(float *)(iVar2 + 0x34) * pfVar4[5] * pfVar4[5] +
          pfVar4[8] * pfVar4[8] * *(float *)(iVar3 + 0x30) +
          *(float *)(iVar2 + 0x30) * pfVar4[4] * pfVar4[4] +
          *(float *)(iVar3 + 0x38) * pfVar4[10] * pfVar4[10] +
          *(float *)(iVar2 + 0x38) * pfVar4[6] * pfVar4[6] +
          *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c) + 1.1920929e-07;
  pfVar4[0xb] = fVar5;
  pfVar4[7] = 1.0 / fVar5;
  pfVar4[3] = ((param_1[6] - param_1[2]) * param_1[10] +
              (param_1[5] - param_1[1]) * param_1[9] + param_1[8] * (param_1[4] - *param_1)) * fVar1
  ;
  fVar1 = param_1[0xd];
  pfVar4[0xc] = param_1[0xc];
  pfVar4[0xd] = fVar1;
  *pfVar4 = *pfVar4 + 1.1920929e-07;
  *(undefined1 *)pfVar4 = 7;
  *param_3 = pfVar4 + 0x10;
  return;
}

