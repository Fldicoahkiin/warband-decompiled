// void JacobianBuilder::_1dLinearFrictionBuildJacobian<hkpConstraintQueryIn>(hkp1dLinearFrictionInfo const&, hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Windows 0x781c50

void FUN_00781c50(float *param_1,int param_2,undefined4 *param_3)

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
  
  pfVar3 = (float *)*param_3;
  fVar1 = *(float *)(param_2 + 0x20);
  iVar4 = *(int *)(param_2 + 0x30);
  iVar5 = *(int *)(param_2 + 0x34);
  *pfVar3 = param_1[4];
  pfVar3[1] = param_1[5];
  pfVar3[2] = param_1[6];
  pfVar3[3] = param_1[7];
  fVar2 = *param_1 - *(float *)(iVar4 + 0x40);
  fVar6 = param_1[1] - *(float *)(iVar4 + 0x44);
  fVar7 = param_1[2] - *(float *)(iVar4 + 0x48);
  fVar8 = *param_1 - *(float *)(iVar5 + 0x40);
  fVar9 = param_1[1] - *(float *)(iVar5 + 0x44);
  fVar10 = param_1[2] - *(float *)(iVar5 + 0x48);
  fVar11 = fVar6 * param_1[6] - fVar7 * param_1[5];
  fVar7 = fVar7 * param_1[4] - fVar2 * param_1[6];
  fVar2 = fVar2 * param_1[5] - param_1[4] * fVar6;
  fVar6 = fVar10 * param_1[5] - fVar9 * param_1[6];
  fVar10 = fVar8 * param_1[6] - param_1[4] * fVar10;
  fVar8 = param_1[4] * fVar9 - fVar8 * param_1[5];
  pfVar3[4] = fVar7 * *(float *)(iVar4 + 0x60) + fVar11 * *(float *)(iVar4 + 0x50) +
              fVar2 * *(float *)(iVar4 + 0x70);
  pfVar3[5] = *(float *)(iVar4 + 0x74) * fVar2 +
              *(float *)(iVar4 + 0x54) * fVar11 + *(float *)(iVar4 + 100) * fVar7;
  pfVar3[6] = fVar2 * *(float *)(iVar4 + 0x78) +
              *(float *)(iVar4 + 0x68) * fVar7 + *(float *)(iVar4 + 0x58) * fVar11;
  pfVar3[7] = 0.0;
  pfVar3[8] = fVar10 * *(float *)(iVar5 + 0x60) + fVar6 * *(float *)(iVar5 + 0x50) +
              fVar8 * *(float *)(iVar5 + 0x70);
  pfVar3[9] = *(float *)(iVar5 + 0x74) * fVar8 +
              *(float *)(iVar5 + 0x54) * fVar6 + *(float *)(iVar5 + 100) * fVar10;
  pfVar3[10] = fVar8 * *(float *)(iVar5 + 0x78) +
               *(float *)(iVar5 + 0x68) * fVar10 + *(float *)(iVar5 + 0x58) * fVar6;
  pfVar3[0xb] = 0.0;
  fVar2 = *(float *)(iVar5 + 0x34) * pfVar3[9] * pfVar3[9] +
          *(float *)(iVar4 + 0x34) * pfVar3[5] * pfVar3[5] +
          *(float *)(iVar5 + 0x30) * pfVar3[8] * pfVar3[8] +
          *(float *)(iVar4 + 0x30) * pfVar3[4] * pfVar3[4] +
          *(float *)(iVar5 + 0x38) * pfVar3[10] * pfVar3[10] +
          *(float *)(iVar4 + 0x38) * pfVar3[6] * pfVar3[6] +
          *(float *)(iVar5 + 0x3c) + *(float *)(iVar4 + 0x3c) + 1.1920929e-07;
  pfVar3[0xb] = fVar2;
  pfVar3[7] = fVar1 / fVar2;
  fVar1 = *(float *)((int)param_1[9] + 4);
  fVar2 = *(float *)(param_2 + 0x1c);
  *param_3 = pfVar3 + 0x10;
  pfVar3[3] = fVar1 * fVar2;
  pfVar3[0xc] = param_1[8] * *(float *)(param_2 + 4);
  *pfVar3 = *pfVar3 + 1.1920929e-07;
  *(undefined1 *)pfVar3 = 9;
  return;
}

