// FUN_00590f40  Windows 0x590f40

undefined4 __thiscall FUN_00590f40(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_2c;
  
  iVar8 = 0;
  if (param_2 == (int *)0x0) {
    piVar6 = *(int **)(param_1 + 0x3c);
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    do {
      if ((char)piVar6[6] != '\0') {
        iVar8 = iVar8 + 1;
        param_2 = piVar6;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    if (iVar8 != 1) {
      return 0;
    }
  }
  if (((param_2[5] != 2) || (piVar6 = (int *)param_2[3], piVar6[0x11] != 3)) ||
     (puVar1 = (undefined4 *)param_2[4], puVar1[0x11] != 3)) {
    return 0;
  }
  iVar8 = -1;
  iVar7 = -1;
  local_2c = -1;
  if ((int *)*piVar6 == param_2) {
    iVar8 = 0;
    local_2c = 0;
  }
  if ((int *)*puVar1 == param_2) {
    iVar7 = 0;
  }
  if ((int *)piVar6[1] == param_2) {
    iVar8 = 1;
    local_2c = 1;
  }
  if ((int *)puVar1[1] == param_2) {
    iVar7 = 1;
  }
  if ((int *)piVar6[2] == param_2) {
    iVar8 = 2;
    local_2c = 2;
  }
  if ((int *)puVar1[2] == param_2) {
    iVar7 = 2;
  }
  iVar9 = (iVar8 + 1) % 3;
  iVar8 = param_2[4];
  iVar2 = piVar6[iVar9];
  iVar9 = piVar6[iVar9 + 0xd];
  iVar10 = (iVar7 + 1) % 3;
  iVar3 = *(int *)(iVar8 + iVar10 * 4);
  iVar10 = *(int *)(iVar8 + 0x34 + iVar10 * 4);
  iVar11 = (local_2c + 2) % 3;
  iVar4 = piVar6[iVar11];
  iVar11 = piVar6[iVar11 + 0xd];
  iVar12 = (iVar7 + 2) % 3;
  iVar7 = *(int *)(iVar8 + 0x34 + iVar12 * 4);
  iVar8 = *(int *)(iVar8 + iVar12 * 4);
  piVar5 = (int *)*puVar1;
  if ((piVar5 != param_2) && (piVar5 != (int *)0x0)) {
    if ((undefined4 *)piVar5[3] == puVar1) {
      piVar5[3] = piVar5[4];
      piVar5[5] = piVar5[5] + -1;
      piVar5[4] = 0;
      *puVar1 = 0;
    }
    else {
      if ((undefined4 *)piVar5[4] == puVar1) {
        piVar5[5] = piVar5[5] + -1;
        piVar5[4] = 0;
      }
      *puVar1 = 0;
    }
  }
  iVar12 = *piVar6;
  if (iVar12 != 0) {
    if (*(int **)(iVar12 + 0xc) == piVar6) {
      *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar12 + 0x10);
LAB_005910af:
      *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + -1;
      *(undefined4 *)(iVar12 + 0x10) = 0;
    }
    else if (*(int **)(iVar12 + 0x10) == piVar6) goto LAB_005910af;
    *piVar6 = 0;
  }
  piVar5 = (int *)puVar1[1];
  if ((piVar5 != param_2) && (piVar5 != (int *)0x0)) {
    if ((undefined4 *)piVar5[3] == puVar1) {
      piVar5[3] = piVar5[4];
LAB_005910d7:
      piVar5[4] = 0;
      piVar5[5] = piVar5[5] + -1;
    }
    else if ((undefined4 *)piVar5[4] == puVar1) goto LAB_005910d7;
    puVar1[1] = 0;
  }
  iVar12 = piVar6[1];
  if (iVar12 != 0) {
    if (*(int **)(iVar12 + 0xc) == piVar6) {
      *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar12 + 0x10);
LAB_005910f9:
      *(undefined4 *)(iVar12 + 0x10) = 0;
      *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + -1;
    }
    else if (*(int **)(iVar12 + 0x10) == piVar6) goto LAB_005910f9;
    piVar6[1] = 0;
  }
  piVar5 = (int *)puVar1[2];
  if ((piVar5 != param_2) && (piVar5 != (int *)0x0)) {
    if ((undefined4 *)piVar5[3] == puVar1) {
      piVar5[3] = piVar5[4];
LAB_00591121:
      piVar5[4] = 0;
      piVar5[5] = piVar5[5] + -1;
    }
    else if ((undefined4 *)piVar5[4] == puVar1) goto LAB_00591121;
    puVar1[2] = 0;
  }
  iVar12 = piVar6[2];
  if (iVar12 != 0) {
    if (*(int **)(iVar12 + 0xc) == piVar6) {
      *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar12 + 0x10);
LAB_00591143:
      *(undefined4 *)(iVar12 + 0x10) = 0;
      *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + -1;
    }
    else if (*(int **)(iVar12 + 0x10) == piVar6) goto LAB_00591143;
    piVar6[2] = 0;
  }
  iVar12 = *piVar6;
  if (iVar12 != 0) {
    if (*(int **)(iVar12 + 0xc) == piVar6) {
      *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar12 + 0x10);
LAB_00591165:
      *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + -1;
      *(undefined4 *)(iVar12 + 0x10) = 0;
    }
    else if (*(int **)(iVar12 + 0x10) == piVar6) goto LAB_00591165;
    *piVar6 = 0;
  }
  if (iVar2 != 0) {
    *piVar6 = iVar2;
    *(int **)(iVar2 + 0xc + *(int *)(iVar2 + 0x14) * 4) = piVar6;
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
  }
  piVar6[0xd] = iVar9;
  iVar2 = piVar6[1];
  if (iVar2 != 0) {
    if (*(int **)(iVar2 + 0xc) == piVar6) {
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar2 + 0x10);
LAB_005911a8:
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
    }
    else if (*(int **)(iVar2 + 0x10) == piVar6) goto LAB_005911a8;
    piVar6[1] = 0;
  }
  if (iVar4 != 0) {
    piVar6[1] = iVar4;
    *(int **)(iVar4 + 0xc + *(int *)(iVar4 + 0x14) * 4) = piVar6;
    *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
  }
  iVar2 = piVar6[2];
  piVar6[0xe] = iVar11;
  if (iVar2 != 0) {
    if (*(int **)(iVar2 + 0xc) == piVar6) {
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar2 + 0x10);
LAB_005911e2:
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
    }
    else if (*(int **)(iVar2 + 0x10) == piVar6) goto LAB_005911e2;
    piVar6[2] = 0;
  }
  if (iVar3 != 0) {
    piVar6[2] = iVar3;
    *(int **)(iVar3 + 0xc + *(int *)(iVar3 + 0x14) * 4) = piVar6;
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
  }
  piVar6[0xf] = iVar10;
  iVar2 = piVar6[3];
  if (iVar2 == 0) goto LAB_00591229;
  if (*(int **)(iVar2 + 0xc) == piVar6) {
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar2 + 0x10);
LAB_00591220:
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
  }
  else if (*(int **)(iVar2 + 0x10) == piVar6) goto LAB_00591220;
  piVar6[3] = 0;
LAB_00591229:
  if (iVar8 != 0) {
    piVar6[3] = iVar8;
    *(int **)(iVar8 + 0xc + *(int *)(iVar8 + 0x14) * 4) = piVar6;
    *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + 1;
  }
  piVar6[0x10] = iVar7;
  piVar6[0x11] = 4;
  FUN_00590e40(param_2);
  return 1;
}

