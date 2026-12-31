// FUN_00410870  Windows 0x410870

void __thiscall
FUN_00410870(int param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6,
            int *param_7,int *param_8,int *param_9,int *param_10)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x54);
  if (*(int *)(iVar3 + 0x10) == 0) {
    FUN_00410690();
  }
  piVar1 = *(int **)(iVar3 + 0x10);
  *(int *)(iVar3 + 0x10) = piVar1[4];
  FUN_0040f460();
  if (*(int *)(param_1 + 0x4c) == 0) {
    *(int **)(param_1 + 0x4c) = piVar1;
  }
  else {
    *(int **)(*(int *)(param_1 + 0x50) + 0x10) = piVar1;
  }
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  *(int **)(param_1 + 0x50) = piVar1;
  piVar1[0x11] = param_2;
  iVar3 = *param_3;
  puVar2 = (undefined4 *)0x0;
  if ((-1 < iVar3) && (puVar2 = *(undefined4 **)(param_1 + 0x2c), 0 < iVar3)) {
    do {
      iVar3 = iVar3 + -1;
      puVar2 = (undefined4 *)*puVar2;
    } while (iVar3 != 0);
  }
  piVar1[0xd] = (int)puVar2;
  iVar3 = *param_4;
  puVar2 = (undefined4 *)0x0;
  if ((-1 < iVar3) && (puVar2 = *(undefined4 **)(param_1 + 0x2c), 0 < iVar3)) {
    do {
      iVar3 = iVar3 + -1;
      puVar2 = (undefined4 *)*puVar2;
    } while (iVar3 != 0);
  }
  piVar1[0xe] = (int)puVar2;
  iVar3 = *param_5;
  puVar2 = (undefined4 *)0x0;
  if ((-1 < iVar3) && (puVar2 = *(undefined4 **)(param_1 + 0x2c), 0 < iVar3)) {
    do {
      iVar3 = iVar3 + -1;
      puVar2 = (undefined4 *)*puVar2;
    } while (iVar3 != 0);
  }
  piVar1[0xf] = (int)puVar2;
  iVar3 = *param_6;
  puVar2 = (undefined4 *)0x0;
  if ((-1 < iVar3) && (puVar2 = *(undefined4 **)(param_1 + 0x2c), 0 < iVar3)) {
    do {
      iVar3 = iVar3 + -1;
      puVar2 = (undefined4 *)*puVar2;
    } while (iVar3 != 0);
  }
  piVar1[0x10] = (int)puVar2;
  iVar3 = *param_7;
  puVar2 = (undefined4 *)0x0;
  if ((-1 < iVar3) && (puVar2 = *(undefined4 **)(param_1 + 0x3c), 0 < iVar3)) {
    do {
      iVar3 = iVar3 + -1;
      puVar2 = (undefined4 *)*puVar2;
    } while (iVar3 != 0);
  }
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    if (*(int **)(iVar3 + 0xc) == piVar1) {
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x10);
LAB_00410974:
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    else if (*(int **)(iVar3 + 0x10) == piVar1) goto LAB_00410974;
    *piVar1 = 0;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *piVar1 = (int)puVar2;
    puVar2[puVar2[5] + 3] = piVar1;
    puVar2[5] = puVar2[5] + 1;
  }
  iVar3 = *param_8;
  puVar2 = (undefined4 *)0x0;
  if ((-1 < iVar3) && (puVar2 = *(undefined4 **)(param_1 + 0x3c), 0 < iVar3)) {
    do {
      iVar3 = iVar3 + -1;
      puVar2 = (undefined4 *)*puVar2;
    } while (iVar3 != 0);
  }
  iVar3 = piVar1[1];
  if (iVar3 != 0) {
    if (*(int **)(iVar3 + 0xc) == piVar1) {
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x10);
LAB_004109c4:
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    else if (*(int **)(iVar3 + 0x10) == piVar1) goto LAB_004109c4;
    piVar1[1] = 0;
  }
  if (puVar2 != (undefined4 *)0x0) {
    piVar1[1] = (int)puVar2;
    puVar2[puVar2[5] + 3] = piVar1;
    puVar2[5] = puVar2[5] + 1;
  }
  iVar3 = *param_9;
  puVar2 = (undefined4 *)0x0;
  if ((-1 < iVar3) && (puVar2 = *(undefined4 **)(param_1 + 0x3c), 0 < iVar3)) {
    do {
      iVar3 = iVar3 + -1;
      puVar2 = (undefined4 *)*puVar2;
    } while (iVar3 != 0);
  }
  iVar3 = piVar1[2];
  if (iVar3 != 0) {
    if (*(int **)(iVar3 + 0xc) == piVar1) {
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x10);
LAB_00410a14:
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    else if (*(int **)(iVar3 + 0x10) == piVar1) goto LAB_00410a14;
    piVar1[2] = 0;
  }
  if (puVar2 != (undefined4 *)0x0) {
    piVar1[2] = (int)puVar2;
    puVar2[puVar2[5] + 3] = piVar1;
    puVar2[5] = puVar2[5] + 1;
  }
  iVar3 = *param_10;
  puVar2 = (undefined4 *)0x0;
  if ((-1 < iVar3) && (puVar2 = *(undefined4 **)(param_1 + 0x3c), 0 < iVar3)) {
    do {
      iVar3 = iVar3 + -1;
      puVar2 = (undefined4 *)*puVar2;
    } while (iVar3 != 0);
  }
  iVar3 = piVar1[3];
  if (iVar3 == 0) goto LAB_00410a68;
  if (*(int **)(iVar3 + 0xc) == piVar1) {
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x10);
LAB_00410a5f:
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  else if (*(int **)(iVar3 + 0x10) == piVar1) goto LAB_00410a5f;
  piVar1[3] = 0;
LAB_00410a68:
  if (puVar2 != (undefined4 *)0x0) {
    piVar1[3] = (int)puVar2;
    puVar2[puVar2[5] + 3] = piVar1;
    puVar2[5] = puVar2[5] + 1;
  }
  return;
}

