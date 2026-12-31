// FUN_0077fe50  Windows 0x77fe50

void FUN_0077fe50(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_3 + 0x14);
  if (iVar4 < *(int *)(param_3 + 0x10)) {
    puVar3 = *(undefined4 **)(param_3 + 0xc);
    *(int *)(param_3 + 0x14) = iVar4 + 1;
    *(undefined4 **)(param_3 + 0xc) = puVar3 + 0x18;
  }
  else {
    puVar3 = *(undefined4 **)(param_3 + 8);
    if (1 < iVar4) {
      iVar4 = iVar4 + -1;
      puVar1 = puVar3;
      do {
        if ((float)puVar3[4] < (float)puVar1[0x1c]) {
          puVar3 = puVar1 + 0x18;
        }
        iVar4 = iVar4 + -1;
        puVar1 = puVar1 + 0x18;
      } while (iVar4 != 0);
    }
    if ((float)puVar3[4] <= (float)param_2[4]) {
      return;
    }
  }
  puVar3[4] = param_2[4];
  *puVar3 = *param_2;
  puVar3[1] = param_2[1];
  puVar3[2] = param_2[2];
  puVar3[3] = param_2[3];
  puVar3[5] = param_2[5];
  if (*(int *)(param_3 + 0x18) == 0) {
    iVar5 = *(int *)(param_1 + 0xc);
    iVar4 = param_1;
    while (iVar2 = iVar5, iVar2 != 0) {
      iVar4 = iVar2;
      iVar5 = *(int *)(iVar2 + 0xc);
    }
    puVar3[0x14] = iVar4;
  }
  else {
    puVar3[0x14] = *(int *)(param_3 + 0x18);
  }
  iVar5 = 0;
  for (iVar4 = *(int *)(param_1 + 0xc); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0xc)) {
    iVar5 = iVar5 + 1;
  }
  iVar4 = iVar5 + -1;
  puVar3[iVar5 + 8] = 0xffffffff;
  if (-1 < iVar4) {
    puVar3 = puVar3 + iVar5 + 7;
    do {
      *puVar3 = *(undefined4 *)(param_1 + 4);
      param_1 = *(int *)(param_1 + 0xc);
      iVar4 = iVar4 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar4);
  }
  return;
}

