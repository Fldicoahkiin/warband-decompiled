// FUN_007824f0  Windows 0x7824f0

void FUN_007824f0(float *param_1,int param_2,undefined4 *param_3,float param_4)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar2 = (float *)*param_3;
  fVar1 = *(float *)(param_2 + 0x20);
  iVar3 = *(int *)(param_2 + 0x30);
  iVar4 = *(int *)(param_2 + 0x34);
  *pfVar2 = param_1[8];
  pfVar2[1] = param_1[9];
  pfVar2[2] = param_1[10];
  pfVar2[3] = param_1[0xb];
  fVar5 = *param_1 - *(float *)(iVar3 + 0x40);
  fVar6 = param_1[1] - *(float *)(iVar3 + 0x44);
  fVar7 = param_1[2] - *(float *)(iVar3 + 0x48);
  fVar8 = *param_1 - *(float *)(iVar4 + 0x40);
  fVar9 = param_1[1] - *(float *)(iVar4 + 0x44);
  fVar10 = param_1[2] - *(float *)(iVar4 + 0x48);
  fVar11 = fVar6 * param_1[10] - fVar7 * param_1[9];
  fVar7 = fVar7 * param_1[8] - fVar5 * param_1[10];
  fVar5 = fVar5 * param_1[9] - param_1[8] * fVar6;
  fVar6 = fVar10 * param_1[9] - fVar9 * param_1[10];
  fVar10 = fVar8 * param_1[10] - param_1[8] * fVar10;
  fVar8 = param_1[8] * fVar9 - fVar8 * param_1[9];
  pfVar2[4] = fVar7 * *(float *)(iVar3 + 0x60) + fVar11 * *(float *)(iVar3 + 0x50) +
              fVar5 * *(float *)(iVar3 + 0x70);
  pfVar2[5] = *(float *)(iVar3 + 0x74) * fVar5 +
              *(float *)(iVar3 + 0x54) * fVar11 + *(float *)(iVar3 + 100) * fVar7;
  pfVar2[6] = fVar5 * *(float *)(iVar3 + 0x78) +
              *(float *)(iVar3 + 0x68) * fVar7 + *(float *)(iVar3 + 0x58) * fVar11;
  pfVar2[7] = 0.0;
  pfVar2[8] = fVar10 * *(float *)(iVar4 + 0x60) + fVar6 * *(float *)(iVar4 + 0x50) +
              fVar8 * *(float *)(iVar4 + 0x70);
  pfVar2[9] = *(float *)(iVar4 + 0x74) * fVar8 +
              *(float *)(iVar4 + 0x54) * fVar6 + *(float *)(iVar4 + 100) * fVar10;
  pfVar2[10] = fVar8 * *(float *)(iVar4 + 0x78) +
               *(float *)(iVar4 + 0x68) * fVar10 + *(float *)(iVar4 + 0x58) * fVar6;
  pfVar2[0xb] = 0.0;
  fVar5 = *(float *)(iVar4 + 0x34) * pfVar2[9] * pfVar2[9] +
          *(float *)(iVar3 + 0x34) * pfVar2[5] * pfVar2[5] +
          pfVar2[8] * pfVar2[8] * *(float *)(iVar4 + 0x30) +
          pfVar2[4] * pfVar2[4] * *(float *)(iVar3 + 0x30) +
          *(float *)(iVar4 + 0x38) * pfVar2[10] * pfVar2[10] +
          *(float *)(iVar3 + 0x38) * pfVar2[6] * pfVar2[6] +
          *(float *)(iVar4 + 0x3c) + *(float *)(iVar3 + 0x3c) + 1.1920929e-07;
  pfVar2[0xb] = fVar5;
  pfVar2[7] = fVar1 / fVar5;
  pfVar2[3] = *(float *)(param_2 + 0x1c) * param_4;
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  *(undefined1 *)pfVar2 = 5;
  *param_3 = pfVar2 + 0xc;
  return;
}

