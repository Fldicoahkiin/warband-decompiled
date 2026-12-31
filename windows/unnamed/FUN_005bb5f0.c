// FUN_005bb5f0  Windows 0x5bb5f0

void __thiscall FUN_005bb5f0(int param_1,float *param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  piVar1 = (int *)(param_1 + 0x2c);
  iVar5 = FUN_00410750(piVar1);
  iVar6 = FUN_00410750(piVar1);
  iVar7 = FUN_00410750(piVar1);
  iVar8 = FUN_00410750(piVar1);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *(float *)(iVar5 + 4) = *param_2 - 3.0;
  *(float *)(iVar5 + 8) = fVar2 - 3.0;
  *(float *)(iVar5 + 0xc) = fVar3 + 0.0;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *(float *)(iVar6 + 4) = *param_2 + 3.0;
  *(float *)(iVar6 + 8) = fVar2 - 3.0;
  *(float *)(iVar6 + 0xc) = fVar3 + 0.0;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *(float *)(iVar7 + 4) = *param_2 + 3.0;
  *(float *)(iVar7 + 8) = fVar2 + 3.0;
  *(float *)(iVar7 + 0xc) = fVar3 + 0.0;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *(float *)(iVar8 + 4) = *param_2 - 3.0;
  *(float *)(iVar8 + 8) = fVar2 + 3.0;
  *(float *)(iVar8 + 0xc) = fVar3 + 0.0;
  iVar9 = FUN_004107d0((int *)(param_1 + 0x3c));
  iVar10 = FUN_004107d0((int *)(param_1 + 0x3c));
  iVar11 = FUN_004107d0((int *)(param_1 + 0x3c));
  iVar12 = FUN_004107d0((int *)(param_1 + 0x3c));
  *(int *)(iVar9 + 4) = iVar5;
  *(int *)(iVar9 + 8) = iVar6;
  *(int *)(iVar10 + 4) = iVar6;
  *(int *)(iVar10 + 8) = iVar7;
  *(int *)(iVar11 + 4) = iVar7;
  *(int *)(iVar11 + 8) = iVar8;
  *(int *)(iVar12 + 4) = iVar8;
  *(int *)(iVar12 + 8) = iVar5;
  iVar4 = *(int *)(param_1 + 0x54);
  if (*(int *)(iVar4 + 0x10) == 0) {
    FUN_00410690();
  }
  piVar1 = *(int **)(iVar4 + 0x10);
  *(int *)(iVar4 + 0x10) = piVar1[4];
  FUN_0040f460();
  if (*(int *)(param_1 + 0x4c) == 0) {
    *(int **)(param_1 + 0x4c) = piVar1;
  }
  else {
    *(int **)(*(int *)(param_1 + 0x50) + 0x10) = piVar1;
  }
  *(int **)(param_1 + 0x50) = piVar1;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  piVar1[0xd] = iVar5;
  piVar1[0xe] = iVar6;
  piVar1[0xf] = iVar7;
  piVar1[0x10] = iVar8;
  iVar4 = *piVar1;
  if (iVar4 != 0) {
    if (*(int **)(iVar4 + 0xc) == piVar1) {
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar4 + 0x10);
LAB_005bb7ce:
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
      *(undefined4 *)(iVar4 + 0x10) = 0;
    }
    else if (*(int **)(iVar4 + 0x10) == piVar1) goto LAB_005bb7ce;
    *piVar1 = 0;
  }
  *piVar1 = iVar9;
  *(int **)(iVar9 + 0xc + *(int *)(iVar9 + 0x14) * 4) = piVar1;
  *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
  iVar4 = piVar1[1];
  if (iVar4 != 0) {
    if (*(int **)(iVar4 + 0xc) == piVar1) {
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar4 + 0x10);
LAB_005bb7ff:
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
      *(undefined4 *)(iVar4 + 0x10) = 0;
    }
    else if (*(int **)(iVar4 + 0x10) == piVar1) goto LAB_005bb7ff;
    piVar1[1] = 0;
  }
  piVar1[1] = iVar10;
  *(int **)(iVar10 + 0xc + *(int *)(iVar10 + 0x14) * 4) = piVar1;
  *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + 1;
  iVar4 = piVar1[2];
  if (iVar4 != 0) {
    if (*(int **)(iVar4 + 0xc) == piVar1) {
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar4 + 0x10);
LAB_005bb832:
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
      *(undefined4 *)(iVar4 + 0x10) = 0;
    }
    else if (*(int **)(iVar4 + 0x10) == piVar1) goto LAB_005bb832;
    piVar1[2] = 0;
  }
  piVar1[2] = iVar11;
  *(int **)(iVar11 + 0xc + *(int *)(iVar11 + 0x14) * 4) = piVar1;
  *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + 1;
  iVar4 = piVar1[3];
  if (iVar4 == 0) goto LAB_005bb86e;
  if (*(int **)(iVar4 + 0xc) == piVar1) {
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar4 + 0x10);
LAB_005bb865:
    *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
    *(undefined4 *)(iVar4 + 0x10) = 0;
  }
  else if (*(int **)(iVar4 + 0x10) == piVar1) goto LAB_005bb865;
  piVar1[3] = 0;
LAB_005bb86e:
  piVar1[3] = iVar12;
  *(int **)(iVar12 + 0xc + *(int *)(iVar12 + 0x14) * 4) = piVar1;
  *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + 1;
  piVar1[0x11] = 4;
  return;
}

