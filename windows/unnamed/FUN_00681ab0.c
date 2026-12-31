// FUN_00681ab0  Windows 0x681ab0

undefined1 *
FUN_00681ab0(undefined1 *param_1,float *param_2,float *param_3,int param_4,float *param_5,
            float *param_6,float *param_7)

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
  int iVar10;
  float local_50;
  float local_40;
  float local_3c;
  float local_38;
  
  fVar4 = param_2[1];
  local_50 = *param_2;
  fVar5 = param_2[2];
  local_40 = *param_3;
  local_3c = param_3[1];
  local_38 = param_3[2];
  iVar10 = 0;
  if (0 < param_4) {
    do {
      fVar1 = param_5[3] + param_5[1] * fVar4 + *param_5 * local_50 + param_5[2] * fVar5;
      fVar2 = param_5[3] + local_3c * param_5[1] + local_40 * *param_5 + local_38 * param_5[2];
      if ((0.0 <= fVar1) && (0.0 <= fVar2)) {
        *param_1 = 0;
        return param_1;
      }
      if (fVar2 * fVar1 < 0.0) {
        fVar7 = fVar1 / (fVar1 - fVar2);
        fVar2 = 1.0 - fVar7;
        fVar6 = fVar2 * local_50 + fVar7 * local_40;
        fVar3 = fVar2 * fVar4 + local_3c * fVar7;
        fVar2 = fVar2 * fVar5 + local_38 * fVar7;
        if (fVar1 <= 0.0) {
          local_40 = fVar6;
          local_3c = fVar3;
          local_38 = fVar2;
        }
        else {
          fVar4 = fVar3;
          fVar5 = fVar2;
          local_50 = fVar6;
        }
      }
      iVar10 = iVar10 + 1;
      param_5 = param_5 + 4;
    } while (iVar10 < param_4);
  }
  fVar6 = *param_3 - *param_2;
  *param_1 = 1;
  fVar7 = param_3[1] - param_2[1];
  fVar8 = param_3[2] - param_2[2];
  fVar9 = fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_6 = ((fVar5 - param_2[2]) * fVar8 +
             (local_50 - *param_2) * fVar6 + (fVar4 - param_2[1]) * fVar7) / fVar9;
  *param_7 = ((local_3c - fVar2) * fVar7 + (local_40 - fVar1) * fVar6 + (local_38 - fVar3) * fVar8)
             / fVar9;
  return param_1;
}

