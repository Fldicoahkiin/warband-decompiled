// FUN_00491240  Windows 0x491240

float10 FUN_00491240(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float local_20;
  float local_18;
  
  iVar10 = (int)param_1;
  local_20 = 0.0;
  iVar6 = *(int *)((int)param_1 + 0x44);
  iVar11 = 0;
  bVar9 = true;
  if (0 < iVar6) {
    param_1 = (int *)((int)param_1 + 0x34);
    do {
      iVar7 = *param_1;
      iVar11 = iVar11 + 1;
      iVar8 = *(int *)(iVar10 + 0x34 + (iVar11 % iVar6) * 4);
      fVar1 = *(float *)(iVar8 + 4);
      fVar2 = *(float *)(iVar7 + 4);
      fVar3 = *(float *)(iVar8 + 8);
      fVar4 = *(float *)(iVar7 + 8);
      fVar12 = (float10)FUN_00623ff0();
      fVar5 = (float)fVar12;
      if (fVar5 <= 0.0) {
        local_18 = 0.0;
        fVar5 = 1.0;
      }
      else {
        local_18 = (fVar1 - fVar2) / fVar5;
        fVar5 = (fVar3 - fVar4) / fVar5;
      }
      fVar1 = (param_2[1] - *(float *)(iVar7 + 8)) * -local_18 +
              (*param_2 - *(float *)(iVar7 + 4)) * fVar5;
      if ((0.0 <= fVar1) && (bVar9 = false, local_20 < fVar1)) {
        local_20 = fVar1;
      }
      param_1 = param_1 + 1;
    } while (iVar11 < iVar6);
    if (!bVar9) goto LAB_0049136a;
  }
  local_20 = 0.0;
LAB_0049136a:
  iVar11 = *(int *)(iVar10 + 0x34);
  fVar1 = param_2[2] -
          (*(float *)(iVar11 + 0xc) -
          ((*param_2 - *(float *)(iVar11 + 4)) * *(float *)(iVar10 + 0x28) +
          (param_2[1] - *(float *)(iVar11 + 8)) * *(float *)(iVar10 + 0x2c)) /
          *(float *)(iVar10 + 0x30));
  if ((-1.0 < fVar1) && (fVar1 < 0.1)) {
    fVar1 = 0.0;
  }
  return (float10)(ABS(fVar1) + local_20);
}

