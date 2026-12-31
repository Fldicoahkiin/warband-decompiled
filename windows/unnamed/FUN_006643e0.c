// FUN_006643e0  Windows 0x6643e0

void FUN_006643e0(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 3) {
    iVar1 = param_4[1];
    iVar5 = param_2 + iVar1;
    if ((int)(param_4[2] & 0x3fffffffU) < iVar5) {
      iVar2 = (param_4[2] & 0x3fffffffU) * 2;
      if (iVar2 <= iVar5) {
        iVar2 = iVar5;
      }
      FUN_00645390(param_4,iVar2,4);
    }
    iVar2 = *param_4;
    iVar4 = 0;
    param_4[1] = iVar5;
    if (0 < param_2) {
      do {
        *(uint *)(iVar2 + iVar1 * 4 + iVar4 * 4) = param_3 + iVar4 & 0xffff;
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_2);
    }
  }
  else if (param_1 == 4) {
    iVar1 = param_4[1];
    iVar5 = iVar1 + (param_2 + -2) * 3;
    if ((int)(param_4[2] & 0x3fffffffU) < iVar5) {
      iVar2 = (param_4[2] & 0x3fffffffU) * 2;
      if (iVar2 <= iVar5) {
        iVar2 = iVar5;
      }
      FUN_00645390(param_4,iVar2,4);
    }
    param_4[1] = iVar5;
    piVar3 = (int *)(*param_4 + iVar1 * 4);
    if (2 < param_2) {
      iVar5 = param_3 + 1;
      do {
        *piVar3 = iVar5 + -1;
        iVar1 = iVar5 + 1;
        if (((1 - param_3) + iVar5 & 1U) == 0) {
          piVar3[1] = iVar5;
          piVar3[2] = iVar1;
        }
        else {
          piVar3[1] = iVar1;
          piVar3[2] = iVar5;
        }
        piVar3 = piVar3 + 3;
        iVar5 = iVar1;
      } while ((1 - param_3) + iVar1 < param_2);
      return;
    }
  }
  return;
}

