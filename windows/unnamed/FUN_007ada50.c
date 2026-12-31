// FUN_007ada50  Windows 0x7ada50

void FUN_007ada50(int param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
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
  float fVar12;
  float fVar13;
  float *in_EAX;
  float10 fVar14;
  
  fVar2 = param_2[1] * param_3[2] - param_2[2] * param_3[1];
  fVar3 = *param_3 * param_2[2] - *param_2 * param_3[2];
  fVar4 = *param_2 * param_3[1] - *param_3 * param_2[1];
  fVar5 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
  if (NAN(fVar5) || fVar5 < 1.1920929e-07 == (fVar5 == 1.1920929e-07)) {
    fVar14 = (float10)FUN_00623ff0();
    fVar5 = 1.0 / (float)fVar14;
    fVar2 = fVar5 * fVar2;
    fVar3 = fVar3 * fVar5;
    fVar4 = fVar4 * fVar5;
    fVar6 = fVar5 * 0.0;
    fVar9 = ((param_2[6] + param_3[6]) * fVar4 +
            (param_2[5] + param_3[5]) * fVar3 + (param_3[4] + param_2[4]) * fVar2) * 0.5;
    fVar10 = param_2[6] * param_2[2] + *param_2 * param_2[4] + param_2[5] * param_2[1];
    fVar11 = param_3[6] * param_3[2] + *param_3 * param_3[4] + param_3[5] * param_3[1];
    fVar7 = ((fVar3 * param_2[2] - fVar4 * param_2[1]) * fVar11 +
            (fVar4 * param_3[1] - fVar3 * param_3[2]) * fVar10 +
            fVar9 * (param_2[1] * param_3[2] - param_2[2] * param_3[1])) * fVar5;
    fVar8 = ((*param_2 * fVar4 - param_2[2] * fVar2) * fVar11 +
            (fVar2 * param_3[2] - fVar4 * *param_3) * fVar10 +
            (*param_3 * param_2[2] - *param_2 * param_3[2]) * fVar9) * fVar5;
    fVar5 = ((fVar2 * param_2[1] - *param_2 * fVar3) * fVar11 +
            (fVar3 * *param_3 - param_3[1] * fVar2) * fVar10 +
            fVar9 * (*param_2 * param_3[1] - *param_3 * param_2[1])) * fVar5;
    iVar1 = *(int *)(param_1 + 0x38);
    if ((ABS(fVar5) <= *(float *)(iVar1 + 0x28) && ABS(fVar8) <= *(float *)(iVar1 + 0x24)) &&
        ABS(fVar7) <= *(float *)(iVar1 + 0x20)) {
      fVar9 = *param_4 - fVar7;
      fVar11 = param_4[1] - fVar8;
      fVar12 = param_4[2] - fVar5;
      fVar13 = fVar12 * fVar12 + fVar9 * fVar9 + fVar11 * fVar11;
      fVar10 = *(float *)(iVar1 + 0x38) * fVar4 +
               fVar2 * *(float *)(iVar1 + 0x30) + *(float *)(iVar1 + 0x34) * fVar3;
      fVar9 = fVar12 * fVar4 + fVar11 * fVar3 + fVar9 * fVar2;
      if (fVar10 * fVar9 <= 0.0) {
        fVar11 = param_2[10] + param_3[10];
      }
      else {
        fVar11 = param_2[9] + param_3[9];
      }
      fVar11 = (fVar11 * fVar10 + param_2[8] + param_3[8]) * 0.5;
      fVar12 = (param_2[0xb] + param_3[0xb]) * 0.5;
      fVar10 = fVar9 * fVar9;
      fVar11 = (fVar13 - fVar10) * fVar11 * fVar11;
      if (!((!NAN(fVar10) && !NAN(fVar11)) && fVar10 < fVar11 != (fVar10 == fVar11))) {
        if ((fVar12 < 1.0) && (fVar13 * 0.001 < fVar10)) {
          fVar14 = (float10)FUN_00623ff0();
          fVar9 = (fVar12 + (1.0 - fVar12) * (float)fVar14 * ABS(1.0 / fVar9)) * fVar9;
        }
        *in_EAX = fVar2 * fVar9 + fVar7;
        in_EAX[1] = fVar3 * fVar9 + fVar8;
        in_EAX[2] = fVar4 * fVar9 + fVar5;
        in_EAX[3] = fVar9 * fVar6 + fVar6;
        return;
      }
      *in_EAX = fVar7;
      in_EAX[1] = fVar8;
      in_EAX[2] = fVar5;
      in_EAX[3] = fVar6;
      return;
    }
  }
  *(undefined4 *)
   (((int)param_2 - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10 + 0xc +
   *(int *)(*(int *)(param_1 + 0x3c) + 0x24)) = 2;
  *(undefined4 *)
   (((int)param_3 - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10 + 0xc +
   *(int *)(*(int *)(param_1 + 0x3c) + 0x24)) = 2;
  if ((int)param_3[0xc] < (int)param_2[0xc]) {
    FUN_007ad580(param_1);
    FUN_007ad580(param_1);
    return;
  }
  FUN_007ad580(param_1);
  FUN_007ad580(param_1);
  return;
}

