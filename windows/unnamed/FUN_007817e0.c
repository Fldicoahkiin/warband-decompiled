// FUN_007817e0  Windows 0x7817e0

void FUN_007817e0(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  
  fVar1 = *(float *)(param_2 + 0x20);
  iVar8 = *(int *)(param_2 + 0x30);
  iVar9 = *(int *)(param_2 + 0x34);
  fVar5 = -param_1[4];
  pfVar10 = (float *)*param_3;
  fVar6 = -param_1[5];
  fVar7 = -param_1[6];
  fVar2 = param_1[4];
  fVar3 = param_1[5];
  fVar4 = param_1[6];
  *pfVar10 = fVar3 * *(float *)(iVar8 + 0x60) + fVar2 * *(float *)(iVar8 + 0x50) +
             fVar4 * *(float *)(iVar8 + 0x70);
  pfVar10[1] = *(float *)(iVar8 + 0x74) * fVar4 +
               *(float *)(iVar8 + 0x54) * fVar2 + *(float *)(iVar8 + 100) * fVar3;
  pfVar10[2] = fVar4 * *(float *)(iVar8 + 0x78) +
               *(float *)(iVar8 + 0x68) * fVar3 + *(float *)(iVar8 + 0x58) * fVar2;
  pfVar10[3] = 0.0;
  pfVar10[4] = fVar6 * *(float *)(iVar9 + 0x60) + fVar5 * *(float *)(iVar9 + 0x50) +
               fVar7 * *(float *)(iVar9 + 0x70);
  pfVar10[5] = *(float *)(iVar9 + 0x74) * fVar7 +
               *(float *)(iVar9 + 0x54) * fVar5 + *(float *)(iVar9 + 100) * fVar6;
  pfVar10[6] = fVar7 * *(float *)(iVar9 + 0x78) +
               *(float *)(iVar9 + 0x68) * fVar6 + *(float *)(iVar9 + 0x58) * fVar5;
  pfVar10[7] = 0.0;
  pfVar10[3] = fVar1 / (*(float *)(iVar9 + 0x30) * pfVar10[4] * pfVar10[4] +
                        *pfVar10 * *pfVar10 * *(float *)(iVar8 + 0x30) +
                        *(float *)(iVar9 + 0x34) * pfVar10[5] * pfVar10[5] +
                        *(float *)(iVar8 + 0x34) * pfVar10[1] * pfVar10[1] +
                        *(float *)(iVar9 + 0x38) * pfVar10[6] * pfVar10[6] +
                        *(float *)(iVar8 + 0x38) * pfVar10[2] * pfVar10[2] + 1.1920929e-07);
  fVar1 = param_1[9];
  fVar2 = param_1[1];
  fVar3 = *param_1;
  fVar4 = param_1[8];
  fVar5 = param_1[10];
  fVar6 = param_1[2];
  fVar7 = *(float *)(param_2 + 0x1c);
  *param_3 = pfVar10 + 8;
  pfVar10[7] = -(fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2) * fVar7;
  *pfVar10 = *pfVar10 + 1.1920929e-07;
  *(undefined1 *)pfVar10 = 0xc;
  return;
}

