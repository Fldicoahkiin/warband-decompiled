// FUN_005a3380  Windows 0x5a3380

void __thiscall FUN_005a3380(int param_1,undefined4 param_2,float *param_3)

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
  int *piVar11;
  int *piVar12;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_34 = 0;
  FUN_00578450(param_2);
  piVar11 = *(int **)(param_1 + 0x2c);
  if (piVar11 != (int *)0x0) {
    local_34 = 0;
    piVar12 = piVar11;
    do {
      if (piVar12[5] != 0) {
        local_34 = local_34 + 1;
        local_30 = (float)piVar12[1] + local_30;
        local_2c = (float)piVar12[2] + local_2c;
        local_28 = (float)piVar12[3] + local_28;
      }
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)0x0);
  }
  fVar7 = (float)local_34;
  if (piVar11 != (int *)0x0) {
    do {
      if (piVar11[5] != 0) {
        fVar10 = (float)piVar11[1] - local_30 / fVar7;
        fVar9 = (float)piVar11[2] - local_2c / fVar7;
        fVar8 = (float)piVar11[3] - local_28 / fVar7;
        fVar1 = param_3[1];
        fVar2 = param_3[5];
        fVar3 = param_3[9];
        fVar4 = param_3[2];
        fVar5 = param_3[6];
        fVar6 = param_3[10];
        piVar11[1] = (int)(local_30 / fVar7 +
                          fVar9 * param_3[4] + fVar10 * *param_3 + fVar8 * param_3[8]);
        piVar11[2] = (int)(fVar3 * fVar8 + fVar2 * fVar9 + fVar1 * fVar10 + local_2c / fVar7);
        piVar11[3] = (int)(fVar4 * fVar10 + fVar5 * fVar9 + fVar6 * fVar8 + local_28 / fVar7);
      }
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
  }
  return;
}

