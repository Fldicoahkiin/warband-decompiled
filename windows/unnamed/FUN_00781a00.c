// FUN_00781a00  Windows 0x781a00

void FUN_00781a00(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *local_54;
  int local_50;
  
  pfVar10 = (float *)*param_1;
  local_50 = param_1[3] + -1;
  pfVar11 = (float *)*param_3;
  if (local_50 < 0) {
    *param_3 = pfVar11;
    return;
  }
  local_54 = (float *)(param_1[1] + 4);
  pfVar9 = pfVar11 + 5;
  while( true ) {
    iVar4 = *(int *)(param_2 + 0x30);
    fVar6 = -*pfVar10;
    iVar5 = *(int *)(param_2 + 0x34);
    fVar7 = -pfVar10[1];
    fVar8 = -pfVar10[2];
    fVar1 = *pfVar10;
    fVar2 = pfVar10[1];
    fVar3 = pfVar10[2];
    *pfVar11 = fVar2 * *(float *)(iVar4 + 0x60) + fVar1 * *(float *)(iVar4 + 0x50) +
               fVar3 * *(float *)(iVar4 + 0x70);
    pfVar9[-4] = *(float *)(iVar4 + 0x74) * fVar3 +
                 *(float *)(iVar4 + 0x54) * fVar1 + *(float *)(iVar4 + 100) * fVar2;
    pfVar9[-3] = fVar3 * *(float *)(iVar4 + 0x78) +
                 *(float *)(iVar4 + 0x68) * fVar2 + *(float *)(iVar4 + 0x58) * fVar1;
    pfVar9[-2] = 0.0;
    pfVar9[-1] = fVar7 * *(float *)(iVar5 + 0x60) + fVar6 * *(float *)(iVar5 + 0x50) +
                 fVar8 * *(float *)(iVar5 + 0x70);
    *pfVar9 = *(float *)(iVar5 + 0x74) * fVar8 +
              *(float *)(iVar5 + 100) * fVar7 + *(float *)(iVar5 + 0x54) * fVar6;
    pfVar10 = pfVar10 + 4;
    pfVar9[1] = *(float *)(iVar5 + 0x58) * fVar6 + *(float *)(iVar5 + 0x68) * fVar7 +
                *(float *)(iVar5 + 0x78) * fVar8;
    pfVar9[2] = 0.0;
    pfVar9[-2] = 1.0 / (*(float *)(iVar5 + 0x30) * pfVar9[-1] * pfVar9[-1] +
                        *(float *)(iVar4 + 0x30) * *pfVar11 * *pfVar11 +
                        *(float *)(iVar5 + 0x34) * *pfVar9 * *pfVar9 +
                        *(float *)(iVar4 + 0x34) * pfVar9[-4] * pfVar9[-4] +
                        *(float *)(iVar5 + 0x38) * pfVar9[1] * pfVar9[1] +
                        *(float *)(iVar4 + 0x38) * pfVar9[-3] * pfVar9[-3] + 1.1920929e-07);
    pfVar9[2] = *local_54 * *(float *)(param_2 + 8);
    pfVar9[3] = (float)param_1[2] * *(float *)(param_2 + 4);
    *pfVar11 = *pfVar11 + 1.1920929e-07;
    *(undefined1 *)pfVar11 = 0xe;
    local_54 = local_54 + 2;
    local_50 = local_50 + -1;
    if (local_50 < 0) break;
    pfVar9 = pfVar9 + 0xc;
    pfVar11 = pfVar11 + 0xc;
  }
  *param_3 = pfVar11 + 0xc;
  return;
}

