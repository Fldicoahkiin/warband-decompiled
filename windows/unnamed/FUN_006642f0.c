// FUN_006642f0  Windows 0x6642f0

void FUN_006642f0(int param_1,int param_2,short param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  
  if (param_1 == 3) {
    iVar2 = param_4[1];
    iVar1 = param_2 + iVar2;
    if ((int)(param_4[2] & 0x3fffffffU) < iVar1) {
      iVar3 = (param_4[2] & 0x3fffffffU) * 2;
      if (iVar3 <= iVar1) {
        iVar3 = iVar1;
      }
      FUN_00645390(param_4,iVar3,2);
    }
    iVar3 = *param_4;
    iVar5 = 0;
    param_4[1] = iVar1;
    if (0 < param_2) {
      do {
        *(short *)(iVar3 + iVar2 * 2 + iVar5 * 2) = (short)iVar5 + param_3;
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_2);
    }
  }
  else if (param_1 == 4) {
    iVar2 = param_4[1];
    iVar1 = iVar2 + (param_2 + -2) * 3;
    if ((int)(param_4[2] & 0x3fffffffU) < iVar1) {
      iVar3 = (param_4[2] & 0x3fffffffU) * 2;
      if (iVar3 <= iVar1) {
        iVar3 = iVar1;
      }
      FUN_00645390(param_4,iVar3,2);
    }
    uVar7 = 2;
    param_4[1] = iVar1;
    psVar4 = (short *)(*param_4 + iVar2 * 2);
    if (2 < param_2) {
      do {
        sVar6 = param_3 + (short)uVar7;
        *psVar4 = sVar6 + -2;
        if ((uVar7 & 1) == 0) {
          psVar4[1] = sVar6 + -1;
        }
        else {
          psVar4[1] = sVar6;
          sVar6 = sVar6 + -1;
        }
        psVar4[2] = sVar6;
        uVar7 = uVar7 + 1;
        psVar4 = psVar4 + 3;
      } while ((int)uVar7 < param_2);
      return;
    }
  }
  return;
}

