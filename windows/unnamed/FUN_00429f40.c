// FUN_00429f40  Windows 0x429f40

void __thiscall FUN_00429f40(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 fVar6;
  
  fVar6 = (float10)0;
  piVar3 = (int *)(param_1 + 8);
  param_2 = param_2 - (int)param_3;
  iVar2 = 2;
  do {
    fVar4 = (float10)((*(float *)((int)param_3 + param_2) - (float)piVar3[2]) / (float)piVar3[6]);
    if ((NAN(fVar4) || NAN(fVar6)) || fVar4 < fVar6 == (fVar4 == fVar6)) {
      fVar5 = (float10)(*piVar3 + -1);
      if ((NAN(fVar5) || NAN(fVar4)) || fVar5 < fVar4 == (fVar5 == fVar4)) {
        iVar1 = FUN_00624870();
        *param_3 = iVar1 + 1;
        fVar6 = extraout_ST0;
      }
      else {
        *param_3 = *piVar3 + -1;
      }
    }
    else {
      *param_3 = 0;
    }
    piVar3 = piVar3 + 1;
    param_3 = param_3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

