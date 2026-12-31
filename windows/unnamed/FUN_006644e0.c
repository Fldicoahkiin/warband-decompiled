// FUN_006644e0  Windows 0x6644e0

void FUN_006644e0(int param_1,short *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  
  sVar7 = (short)param_4;
  if (param_1 == 3) {
    iVar1 = param_5[1];
    iVar5 = iVar1 + param_3;
    if ((int)(param_5[2] & 0x3fffffffU) < iVar5) {
      iVar2 = (param_5[2] & 0x3fffffffU) * 2;
      if (iVar2 <= iVar5) {
        iVar2 = iVar5;
      }
      FUN_00645390(param_5,iVar2,2);
    }
    param_5[1] = iVar5;
    psVar3 = (short *)(*param_5 + iVar1 * 2);
    if (param_4 == 0) {
      _memcpy(psVar3,param_2,param_3 * 2);
      return;
    }
    if (0 < param_3) {
      iVar5 = (int)param_2 - (int)psVar3;
      do {
        *psVar3 = *(short *)(iVar5 + (int)psVar3) + sVar7;
        psVar3 = psVar3 + 1;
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
      FUN_00645390(param_5,iVar2,2);
    }
    uVar6 = 2;
    param_5[1] = iVar5;
    psVar3 = (short *)(*param_5 + iVar1 * 2);
    if (2 < param_3) {
      do {
        psVar4 = param_2 + 1;
        *psVar3 = *param_2 + sVar7;
        if ((uVar6 & 1) == 0) {
          psVar3[1] = *psVar4 + sVar7;
          sVar8 = param_2[2];
        }
        else {
          psVar3[1] = param_2[2] + sVar7;
          sVar8 = *psVar4;
        }
        psVar3[2] = sVar8 + sVar7;
        uVar6 = uVar6 + 1;
        psVar3 = psVar3 + 3;
        param_2 = psVar4;
      } while ((int)uVar6 < param_3);
      return;
    }
  }
  return;
}

