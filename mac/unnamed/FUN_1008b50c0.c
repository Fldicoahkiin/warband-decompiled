// FUN_1008b50c0  macOS 0x1008b50c0

void FUN_1008b50c0(float param_1,long *param_2,float *param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_a8;
  
  fVar5 = (float)(**(code **)(*param_2 + 0xb0))(param_2,0,0);
  fVar8 = *(float *)((long)param_2 + 0x84);
  if (0.0 <= fVar8) {
    local_a8 = *(float *)((long)param_2 + 0x3c);
  }
  else {
    iVar2 = *(int *)((long)param_2 + 0x34);
    fVar8 = fVar5;
    if (0 < iVar2) {
      iVar1 = (int)param_2[7];
      iVar4 = 0;
      do {
        iVar3 = 0;
        if (0 < iVar1) {
          do {
            fVar6 = (float)(**(code **)(*param_2 + 0xb0))(param_2,iVar4,iVar3);
            if (fVar6 <= fVar8) {
              fVar8 = fVar6;
            }
            if (fVar5 <= fVar6) {
              fVar5 = fVar6;
            }
            iVar3 = iVar3 + 1;
            iVar1 = (int)param_2[7];
          } while (iVar3 < iVar1);
          iVar2 = *(int *)((long)param_2 + 0x34);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
    *(float *)((long)param_2 + 0x2c) = fVar8;
    *(float *)(param_2 + 6) = fVar5;
    fVar8 = fVar8 * *(float *)((long)param_2 + 0x54);
    fVar5 = fVar5 * *(float *)((long)param_2 + 0x54);
    fVar6 = fVar8;
    if (fVar5 <= fVar8) {
      fVar6 = fVar5;
    }
    if (fVar8 <= fVar5) {
      fVar8 = fVar5;
    }
    local_a8 = (fVar6 + fVar8) * 0.5;
    *(float *)((long)param_2 + 0x3c) = local_a8;
    fVar8 = fVar8 - fVar6;
    *(float *)((long)param_2 + 0x84) = fVar8;
  }
  fVar8 = fVar8 * 0.5;
  fVar13 = *(float *)(param_2 + 0x10) * 0.5;
  fVar5 = *(float *)(param_2 + 0x11) * 0.5;
  fVar9 = ABS(fVar8 * param_3[4]) + ABS(*param_3 * fVar13) + ABS(fVar5 * param_3[8]) + param_1;
  fVar10 = ABS(fVar8 * param_3[5]) + ABS(param_3[1] * fVar13) + ABS(fVar5 * param_3[9]) + param_1;
  fVar11 = ABS(fVar8 * param_3[6]) + ABS(param_3[2] * fVar13) + ABS(fVar5 * param_3[10]) + param_1;
  fVar12 = ABS(fVar8 * param_3[7]) + ABS(param_3[3] * fVar13) + ABS(fVar5 * param_3[0xb]) + param_1;
  fVar8 = param_3[0xc] + param_3[8] * fVar5 + param_3[4] * local_a8 + *param_3 * fVar13;
  fVar6 = param_3[0xd] + param_3[9] * fVar5 + param_3[5] * local_a8 + param_3[1] * fVar13;
  fVar7 = param_3[0xe] + param_3[10] * fVar5 + param_3[6] * local_a8 + param_3[2] * fVar13;
  fVar5 = param_3[0xf] + param_3[0xb] * fVar5 + param_3[7] * local_a8 + param_3[3] * fVar13;
  param_4[4] = fVar8 + fVar9;
  param_4[5] = fVar6 + fVar10;
  param_4[6] = fVar7 + fVar11;
  param_4[7] = fVar5 + fVar12;
  *param_4 = fVar8 - fVar9;
  param_4[1] = fVar6 - fVar10;
  param_4[2] = fVar7 - fVar11;
  param_4[3] = fVar5 - fVar12;
  return;
}

