// FUN_00784a30  Windows 0x784a30

void FUN_00784a30(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar1 = param_1[7];
  pfVar5 = (float *)*param_3;
  fVar8 = -*param_1;
  iVar6 = *(int *)(param_2 + 0x30);
  iVar7 = *(int *)(param_2 + 0x34);
  fVar9 = -param_1[1];
  fVar10 = -param_1[2];
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  *pfVar5 = fVar3 * *(float *)(iVar6 + 0x60) + fVar2 * *(float *)(iVar6 + 0x50) +
            fVar4 * *(float *)(iVar6 + 0x70);
  pfVar5[1] = *(float *)(iVar6 + 0x74) * fVar4 +
              *(float *)(iVar6 + 0x54) * fVar2 + *(float *)(iVar6 + 100) * fVar3;
  pfVar5[2] = fVar4 * *(float *)(iVar6 + 0x78) +
              *(float *)(iVar6 + 0x68) * fVar3 + *(float *)(iVar6 + 0x58) * fVar2;
  pfVar5[3] = 0.0;
  pfVar5[4] = fVar9 * *(float *)(iVar7 + 0x60) + fVar8 * *(float *)(iVar7 + 0x50) +
              fVar10 * *(float *)(iVar7 + 0x70);
  pfVar5[5] = *(float *)(iVar7 + 0x74) * fVar10 +
              *(float *)(iVar7 + 100) * fVar9 + *(float *)(iVar7 + 0x54) * fVar8;
  pfVar5[6] = *(float *)(iVar7 + 0x58) * fVar8 + *(float *)(iVar7 + 0x68) * fVar9 +
              *(float *)(iVar7 + 0x78) * fVar10;
  pfVar5[7] = 0.0;
  pfVar5[3] = fVar1 / (*(float *)(iVar7 + 0x30) * pfVar5[4] * pfVar5[4] +
                       *pfVar5 * *pfVar5 * *(float *)(iVar6 + 0x30) +
                       *(float *)(iVar6 + 0x34) * pfVar5[1] * pfVar5[1] +
                       *(float *)(iVar7 + 0x34) * pfVar5[5] * pfVar5[5] +
                       *(float *)(iVar6 + 0x38) * pfVar5[2] * pfVar5[2] +
                       *(float *)(iVar7 + 0x38) * pfVar5[6] * pfVar5[6] + 1.1920929e-07);
  fVar4 = -*(float *)(param_2 + 8);
  fVar2 = param_1[4];
  *param_3 = pfVar5 + 0xc;
  fVar3 = param_1[5];
  pfVar5[7] = fVar4 * param_1[6];
  pfVar5[8] = fVar2 * fVar4 * fVar1;
  pfVar5[9] = fVar4 * fVar3 * fVar1;
  pfVar5[10] = fVar1;
  *pfVar5 = *pfVar5 + 1.1920929e-07;
  *(undefined1 *)pfVar5 = 0xd;
  return;
}

