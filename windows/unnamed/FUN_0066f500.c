// FUN_0066f500  Windows 0x66f500

void FUN_0066f500(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (*(int *)(param_2 + 0x10) != 0) {
    iVar4 = *(int *)(param_2 + 0x14);
    if (iVar4 < *(int *)(param_2 + 0x10)) {
      puVar3 = *(undefined4 **)(param_2 + 0xc);
      *(int *)(param_2 + 0x14) = iVar4 + 1;
      *(undefined4 **)(param_2 + 0xc) = puVar3 + 0xc;
    }
    else {
      puVar3 = *(undefined4 **)(param_2 + 8);
      if (1 < iVar4) {
        iVar4 = iVar4 + -1;
        puVar1 = puVar3;
        do {
          if ((float)puVar3[7] < (float)puVar1[0x13]) {
            puVar3 = puVar1 + 0xc;
          }
          iVar4 = iVar4 + -1;
          puVar1 = puVar1 + 0xc;
        } while (iVar4 != 0);
      }
      if ((float)puVar3[7] <= (float)param_1[7]) {
        return;
      }
    }
    *puVar3 = *param_1;
    puVar3[1] = param_1[1];
    puVar3[2] = param_1[2];
    puVar3[3] = param_1[3];
    puVar3[4] = param_1[4];
    puVar3[5] = param_1[5];
    puVar3[6] = param_1[6];
    puVar3[7] = param_1[7];
    iVar4 = param_1[8];
    for (iVar2 = *(int *)(param_1[8] + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar4 = iVar2;
    }
    puVar3[8] = iVar4;
    iVar4 = param_1[9];
    for (iVar2 = *(int *)(param_1[9] + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar4 = iVar2;
    }
    puVar3[10] = iVar4;
    puVar3[9] = *(undefined4 *)(param_1[8] + 4);
    puVar3[0xb] = *(undefined4 *)(param_1[9] + 4);
    if ((float)param_1[7] < *(float *)(param_2 + 4)) {
      *(undefined4 *)(param_2 + 4) = param_1[7];
    }
  }
  return;
}

