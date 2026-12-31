// FUN_00649ca0  Windows 0x649ca0

void FUN_00649ca0(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  if (param_2 == 0) {
    return;
  }
  if (*param_1 != '\0') {
    iVar5 = *(int *)(param_2 + 0x48);
    piVar6 = *(int **)(iVar5 + 0x30);
    iVar2 = *piVar6;
    if (iVar2 == param_2) {
      if (*(int *)(iVar5 + 0x48) != 0) {
        param_2 = iVar5;
      }
    }
    else {
      iVar1 = 0;
      if (0 < *(int *)(iVar5 + 0x34)) {
        piVar4 = piVar6;
        do {
          if (*piVar4 == param_2) {
            iVar2 = piVar6[iVar1 + -1];
            break;
          }
          iVar1 = iVar1 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar1 < *(int *)(iVar5 + 0x34));
      }
      iVar5 = *(int *)(iVar2 + 0x34);
      while ((0 < iVar5 && ((*(byte *)(iVar2 + 0x50) & 1) != 0))) {
        iVar2 = *(int *)(*(int *)(iVar2 + 0x30) + -4 + iVar5 * 4);
        iVar5 = *(int *)(iVar2 + 0x34);
      }
      param_2 = iVar2;
    }
  }
  if (param_1[1] != '\0') {
    iVar5 = param_2;
    if ((*(int *)(param_2 + 0x34) < 1) || ((*(byte *)(param_2 + 0x50) & 1) == 0)) {
      while( true ) {
        iVar2 = *(int *)(iVar5 + 0x48);
        iVar1 = *(int *)(iVar2 + 0x34);
        iVar3 = 0;
        if (0 < iVar1) {
          piVar6 = *(int **)(iVar2 + 0x30);
          do {
            if ((*piVar6 == iVar5) && (iVar3 < iVar1 + -1)) {
              param_2 = *(int *)(*(int *)(iVar2 + 0x30) + 4 + iVar3 * 4);
              goto LAB_00649d67;
            }
            iVar3 = iVar3 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar3 < iVar1);
        }
        if (*(int *)(iVar2 + 0x48) == 0) break;
        iVar5 = iVar2;
      }
    }
    else {
      param_2 = **(int **)(param_2 + 0x30);
    }
  }
LAB_00649d67:
  if (param_1[2] != '\0') {
    if ((*(uint *)(param_2 + 0x50) & 1) == 0) {
      iVar5 = *(int *)(param_2 + 0x48);
      if (*(int *)(iVar5 + 0x48) != 0) {
        *(uint *)(iVar5 + 0x50) = *(uint *)(iVar5 + 0x50) & 0xfffffffe;
        param_2 = iVar5;
      }
    }
    else {
      *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    }
  }
  if (param_1[3] != '\0') {
    if ((*(uint *)(param_2 + 0x50) & 1) == 0) {
      *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 1;
    }
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 1;
  }
  return;
}

