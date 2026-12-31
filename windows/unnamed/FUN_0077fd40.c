// FUN_0077fd40  Windows 0x77fd40

void FUN_0077fd40(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  piVar1 = param_6;
  if (param_2 < param_5) {
    param_5 = param_2;
  }
  iVar2 = param_2 / param_5;
  param_6[4] = param_4;
  param_6[0x14] = param_1;
  param_6[0x15] = param_3;
  param_6[0x16] = 0;
  param_6[0x17] = iVar2;
  if (1 < param_5) {
    piVar4 = param_6 + 0x33;
    iVar5 = iVar2;
    param_6 = (int *)(param_5 + -1);
    do {
      piVar6 = piVar1;
      piVar7 = piVar4 + -0x17;
      for (iVar3 = 0x1c; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      piVar4[-1] = iVar5;
      iVar5 = iVar5 + iVar2;
      *piVar4 = iVar5;
      piVar4 = piVar4 + 0x1c;
      param_6 = (int *)((int)param_6 + -1);
    } while (param_6 != (int *)0x0);
  }
  piVar1[param_5 * 0x1c + -5] = param_2;
  return;
}

