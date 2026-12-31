// FUN_1008bbf00  macOS 0x1008bbf00

void FUN_1008bbf00(long param_1,undefined8 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  
  iVar9 = *(int *)(param_2 + 1);
  if (0 < iVar9) {
    pfVar10 = (float *)*param_2;
    do {
      iVar9 = iVar9 + -1;
      fVar1 = *(float *)(param_1 + 0x20);
      fVar2 = *(float *)(param_1 + 0x24);
      fVar3 = *pfVar10;
      fVar4 = pfVar10[1];
      fVar5 = *(float *)(param_1 + 0x28);
      fVar6 = pfVar10[2];
      fVar7 = *(float *)(param_1 + 0x2c);
      fVar8 = pfVar10[3];
      *param_3 = fVar1;
      param_3[1] = *(float *)(param_1 + 0x24);
      param_3[2] = *(float *)(param_1 + 0x28);
      param_3[3] = (fVar5 * fVar6 + fVar2 * fVar4 + fVar3 * fVar1 + fVar7) - fVar8;
      pfVar10 = pfVar10 + 4;
      param_3 = param_3 + 4;
    } while (0 < iVar9);
  }
  return;
}

