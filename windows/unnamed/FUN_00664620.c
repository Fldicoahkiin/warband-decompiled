// FUN_00664620  Windows 0x664620

void FUN_00664620(int param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == 3) {
    iVar1 = param_5[1];
    iVar5 = iVar1 + param_3;
    if ((int)(param_5[2] & 0x3fffffffU) < iVar5) {
      iVar2 = (param_5[2] & 0x3fffffffU) * 2;
      if (iVar2 <= iVar5) {
        iVar2 = iVar5;
      }
      FUN_00645390(param_5,iVar2,4);
    }
    param_5[1] = iVar5;
    piVar3 = (int *)(*param_5 + iVar1 * 4);
    if (param_4 == 0) {
      _memcpy(piVar3,param_2,param_3 * 4);
      return;
    }
    if (0 < param_3) {
      iVar5 = (int)param_2 - (int)piVar3;
      do {
        *piVar3 = *(int *)(iVar5 + (int)piVar3) + param_4;
        piVar3 = piVar3 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  else if (param_1 == 4) {
    iVar1 = param_5[1];
    iVar5 = iVar1 + (param_3 + -2) * 3;
    if ((int)(param_5[2] & 0x3fffffffU) < iVar5) {
      iVar2 = (param_5[2] & 0x3fffffffU) * 2;
      if (iVar2 <= iVar5) {
        iVar2 = iVar5;
      }
      FUN_00645390(param_5,iVar2,4);
    }
    uVar6 = 2;
    param_5[1] = iVar5;
    piVar3 = (int *)(*param_5 + iVar1 * 4);
    if (2 < param_3) {
      do {
        piVar4 = param_2 + 1;
        *piVar3 = *param_2 + param_4;
        if ((uVar6 & 1) == 0) {
          piVar3[1] = *piVar4 + param_4;
          iVar5 = param_2[2];
        }
        else {
          piVar3[1] = param_2[2] + param_4;
          iVar5 = *piVar4;
        }
        piVar3[2] = iVar5 + param_4;
        uVar6 = uVar6 + 1;
        piVar3 = piVar3 + 3;
        param_2 = piVar4;
      } while ((int)uVar6 < param_3);
      return;
    }
  }
  return;
}

