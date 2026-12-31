// _hkBallSocketConstraintBuildJacobian_noSchema_noProj  Windows 0x784700

void FUN_00784700(float *param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  int local_90;
  
  iVar3 = *(int *)(param_3 + 0x30);
  iVar4 = *(int *)(param_3 + 0x34);
  local_90 = 3;
  pfVar12 = (float *)(param_4 + 0x14);
  pfVar13 = (float *)&DAT_02dad204;
  do {
    fVar1 = *(float *)(param_3 + 0x20);
    fVar2 = *(float *)(param_3 + 0x1c);
    pfVar12[-5] = pfVar13[-1];
    pfVar12[-4] = *pfVar13;
    pfVar12[-3] = pfVar13[1];
    pfVar12[-2] = pfVar13[2];
    fVar5 = *param_1 - *(float *)(iVar3 + 0x40);
    fVar6 = param_1[1] - *(float *)(iVar3 + 0x44);
    fVar7 = param_1[2] - *(float *)(iVar3 + 0x48);
    fVar8 = *param_2 - *(float *)(iVar4 + 0x40);
    fVar9 = param_2[1] - *(float *)(iVar4 + 0x44);
    fVar10 = param_2[2] - *(float *)(iVar4 + 0x48);
    fVar11 = fVar6 * pfVar13[1] - fVar7 * *pfVar13;
    fVar7 = pfVar13[-1] * fVar7 - fVar5 * pfVar13[1];
    fVar5 = *pfVar13 * fVar5 - fVar6 * pfVar13[-1];
    fVar6 = fVar10 * *pfVar13 - fVar9 * pfVar13[1];
    fVar10 = fVar8 * pfVar13[1] - pfVar13[-1] * fVar10;
    fVar8 = pfVar13[-1] * fVar9 - fVar8 * *pfVar13;
    pfVar12[-1] = fVar11 * *(float *)(iVar3 + 0x50) + fVar7 * *(float *)(iVar3 + 0x60) +
                  fVar5 * *(float *)(iVar3 + 0x70);
    *pfVar12 = *(float *)(iVar3 + 0x74) * fVar5 +
               fVar7 * *(float *)(iVar3 + 100) + *(float *)(iVar3 + 0x54) * fVar11;
    pfVar12[1] = fVar5 * *(float *)(iVar3 + 0x78) +
                 *(float *)(iVar3 + 0x58) * fVar11 + *(float *)(iVar3 + 0x68) * fVar7;
    pfVar12[2] = 0.0;
    pfVar12[3] = fVar6 * *(float *)(iVar4 + 0x50) + fVar10 * *(float *)(iVar4 + 0x60) +
                 fVar8 * *(float *)(iVar4 + 0x70);
    pfVar12[4] = *(float *)(iVar4 + 0x74) * fVar8 +
                 fVar10 * *(float *)(iVar4 + 100) + *(float *)(iVar4 + 0x54) * fVar6;
    pfVar12[5] = fVar8 * *(float *)(iVar4 + 0x78) +
                 *(float *)(iVar4 + 0x58) * fVar6 + *(float *)(iVar4 + 0x68) * fVar10;
    pfVar12[6] = 0.0;
    local_90 = local_90 + -1;
    fVar5 = pfVar12[4] * pfVar12[4] * *(float *)(iVar4 + 0x34) +
            *(float *)(iVar3 + 0x34) * *pfVar12 * *pfVar12 +
            pfVar12[3] * pfVar12[3] * *(float *)(iVar4 + 0x30) +
            *(float *)(iVar3 + 0x30) * pfVar12[-1] * pfVar12[-1] +
            *(float *)(iVar4 + 0x38) * pfVar12[5] * pfVar12[5] +
            *(float *)(iVar3 + 0x38) * pfVar12[1] * pfVar12[1] +
            *(float *)(iVar4 + 0x3c) + *(float *)(iVar3 + 0x3c) + 1.1920929e-07;
    pfVar12[6] = fVar5;
    pfVar12[2] = fVar1 / fVar5;
    pfVar12[-2] = (pfVar13[1] * (param_2[2] - param_1[2]) +
                  pfVar13[-1] * (*param_2 - *param_1) + *pfVar13 * (param_2[1] - param_1[1])) *
                  fVar2;
    pfVar12 = pfVar12 + 0xc;
    pfVar13 = pfVar13 + 4;
  } while (local_90 != 0);
  return;
}

