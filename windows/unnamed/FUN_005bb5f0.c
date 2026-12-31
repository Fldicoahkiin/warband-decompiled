// FUN_005bb5f0  Windows 0x5bb5f0

void __thiscall FUN_005bb5f0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar5 = FUN_00410750();
  iVar6 = FUN_00410750();
  iVar7 = FUN_00410750();
  iVar8 = FUN_00410750();
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(iVar5 + 4) = *param_2 - 3.0;
  *(float *)(iVar5 + 8) = fVar1 - 3.0;
  *(float *)(iVar5 + 0xc) = fVar2 + 0.0;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(iVar6 + 4) = *param_2 + 3.0;
  *(float *)(iVar6 + 8) = fVar1 - 3.0;
  *(float *)(iVar6 + 0xc) = fVar2 + 0.0;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(iVar7 + 4) = *param_2 + 3.0;
  *(float *)(iVar7 + 8) = fVar1 + 3.0;
  *(float *)(iVar7 + 0xc) = fVar2 + 0.0;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(iVar8 + 4) = *param_2 - 3.0;
  *(float *)(iVar8 + 8) = fVar1 + 3.0;
  *(float *)(iVar8 + 0xc) = fVar2 + 0.0;
  iVar9 = FUN_004107d0();
  iVar10 = FUN_004107d0();
  iVar11 = FUN_004107d0();
  iVar12 = FUN_004107d0();
  *(int *)(iVar9 + 4) = iVar5;
  *(int *)(iVar9 + 8) = iVar6;
  *(int *)(iVar10 + 4) = iVar6;
  *(int *)(iVar10 + 8) = iVar7;
  *(int *)(iVar11 + 4) = iVar7;
  *(int *)(iVar11 + 8) = iVar8;
  *(int *)(iVar12 + 4) = iVar8;
  *(int *)(iVar12 + 8) = iVar5;
  iVar3 = *(int *)(param_1 + 0x54);
  if (*(int *)(iVar3 + 0x10) == 0) {
    FUN_00410690();
  }
  piVar4 = *(int **)(iVar3 + 0x10);
  *(int *)(iVar3 + 0x10) = piVar4[4];
  FUN_0040f460();
  if (*(int *)(param_1 + 0x4c) == 0) {
    *(int **)(param_1 + 0x4c) = piVar4;
  }
  else {
    *(int **)(*(int *)(param_1 + 0x50) + 0x10) = piVar4;
  }
  *(int **)(param_1 + 0x50) = piVar4;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  piVar4[0xd] = iVar5;
  piVar4[0xe] = iVar6;
  piVar4[0xf] = iVar7;
  piVar4[0x10] = iVar8;
  iVar3 = *piVar4;
  if (iVar3 != 0) {
    if (*(int **)(iVar3 + 0xc) == piVar4) {
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x10);
LAB_005bb7ce:
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    else if (*(int **)(iVar3 + 0x10) == piVar4) goto LAB_005bb7ce;
    *piVar4 = 0;
  }
  *piVar4 = iVar9;
  *(int **)(iVar9 + 0xc + *(int *)(iVar9 + 0x14) * 4) = piVar4;
  *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
  iVar3 = piVar4[1];
  if (iVar3 != 0) {
    if (*(int **)(iVar3 + 0xc) == piVar4) {
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x10);
LAB_005bb7ff:
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    else if (*(int **)(iVar3 + 0x10) == piVar4) goto LAB_005bb7ff;
    piVar4[1] = 0;
  }
  piVar4[1] = iVar10;
  *(int **)(iVar10 + 0xc + *(int *)(iVar10 + 0x14) * 4) = piVar4;
  *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + 1;
  iVar3 = piVar4[2];
  if (iVar3 != 0) {
    if (*(int **)(iVar3 + 0xc) == piVar4) {
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x10);
LAB_005bb832:
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    else if (*(int **)(iVar3 + 0x10) == piVar4) goto LAB_005bb832;
    piVar4[2] = 0;
  }
  piVar4[2] = iVar11;
  *(int **)(iVar11 + 0xc + *(int *)(iVar11 + 0x14) * 4) = piVar4;
  *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + 1;
  iVar3 = piVar4[3];
  if (iVar3 == 0) goto LAB_005bb86e;
  if (*(int **)(iVar3 + 0xc) == piVar4) {
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x10);
LAB_005bb865:
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  else if (*(int **)(iVar3 + 0x10) == piVar4) goto LAB_005bb865;
  piVar4[3] = 0;
LAB_005bb86e:
  piVar4[3] = iVar12;
  *(int **)(iVar12 + 0xc + *(int *)(iVar12 + 0x14) * 4) = piVar4;
  *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + 1;
  piVar4[0x11] = 4;
  return;
}

