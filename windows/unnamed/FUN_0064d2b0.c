// FUN_0064d2b0  Windows 0x64d2b0

int FUN_0064d2b0(int param_1,double param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x34);
  iVar3 = 0;
  if (2 < iVar5) {
    do {
      iVar2 = iVar5 + iVar3 >> 1;
      iVar1 = *(int *)(*(int *)(param_1 + 0x30) + iVar2 * 4);
      if (*(int *)(iVar1 + 0x54) == 2) break;
      if (*(double *)(iVar1 + 0x40) <= param_2) {
        iVar3 = iVar2;
      }
      else {
        iVar5 = iVar2;
      }
    } while (2 < iVar5 - iVar3);
  }
  if (iVar3 < iVar5) {
    piVar4 = (int *)(*(int *)(param_1 + 0x30) + iVar3 * 4);
    do {
      iVar1 = *piVar4;
      if ((*(int *)(iVar1 + 0x54) != 2) &&
         (param_2 <= (double)*(float *)(iVar1 + param_3 * 4) + *(double *)(iVar1 + 0x40))) {
        if (param_2 < *(double *)(iVar1 + 0x40)) {
          return 0;
        }
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar5);
  }
  return 0;
}

