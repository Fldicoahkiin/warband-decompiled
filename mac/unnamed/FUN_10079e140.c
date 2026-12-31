// FUN_10079e140  macOS 0x10079e140

void FUN_10079e140(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
    fVar10 = 0.0;
    fVar11 = 0.0;
    fVar2 = 0.0;
    fVar5 = 1.0;
    fVar8 = param_1[4];
    fVar9 = param_1[5];
    fVar1 = param_1[6];
    fVar3 = fVar1 * fVar1 + fVar9 * fVar9 + fVar8 * fVar8;
    if (0.0 < fVar3) {
      fVar3 = SQRT(fVar3);
      if (0.0 < fVar3) {
        fVar4 = (float)_sinf();
        fVar5 = (float)_cosf();
        fVar2 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                       0x7f000000U - (int)fVar3);
        fVar2 = (2.0 - fVar3 * fVar2) * fVar2;
        fVar2 = (2.0 - fVar3 * fVar2) * fVar2;
        fVar2 = (2.0 - fVar3 * fVar2) * fVar2;
        fVar10 = fVar2 * fVar8 * fVar4;
        fVar11 = fVar2 * fVar9 * fVar4;
        fVar2 = fVar2 * fVar1 * fVar4;
      }
    }
    fVar8 = param_1[0xc];
    fVar9 = param_1[0xd];
    fVar1 = param_1[0xe];
    fVar3 = param_1[0xf];
    fVar4 = fVar10 * fVar3 + fVar5 * fVar8 + (fVar11 * fVar1 - fVar2 * fVar9);
    fVar7 = fVar11 * fVar3 + fVar5 * fVar9 + (fVar2 * fVar8 - fVar10 * fVar1);
    fVar6 = fVar3 * fVar2 + fVar5 * fVar1 + (fVar10 * fVar9 - fVar11 * fVar8);
    fVar8 = fVar5 * fVar3 - (fVar2 * fVar1 + fVar11 * fVar9 + fVar8 * fVar10);
    param_1[0xc] = fVar4;
    param_1[0xd] = fVar7;
    param_1[0xe] = fVar6;
    param_1[0xf] = fVar8;
    fVar8 = fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7 + fVar4 * fVar4;
    fVar9 = fVar8 * 0.5;
    fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
    fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar9 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar9 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar9 * fVar8;
    param_1[0xc] = fVar8 * param_1[0xc];
    param_1[0xd] = fVar8 * param_1[0xd];
    param_1[0xe] = fVar8 * param_1[0xe];
    param_1[0xf] = fVar8 * param_1[0xf];
    param_1[8] = param_1[8] + *param_1;
    param_1[9] = param_1[9] + param_1[1];
    param_1[10] = param_1[10] + param_1[2];
    param_1[0xb] = param_1[0xb] + param_1[3];
  }
  return;
}

