// FUN_00490cf0  Windows 0x490cf0

undefined4 __thiscall FUN_00490cf0(int *param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float10 extraout_ST0;
  float10 fVar6;
  
  iVar1 = *param_1;
  iVar4 = 0;
  if (0 < iVar1) {
    pfVar5 = (float *)param_1[1];
    do {
      FUN_00626f90((double)*pfVar5);
      iVar3 = FUN_00624870();
      fVar6 = (float10)*pfVar5 - extraout_ST0;
      fVar2 = (float10)0.5;
      if ((NAN(fVar6) || NAN(fVar2)) || fVar6 < fVar2 == (fVar6 == fVar2)) {
        iVar3 = iVar3 + 1;
      }
      if (iVar3 == param_2) {
        return 1;
      }
      iVar4 = iVar4 + 1;
      pfVar5 = pfVar5 + 0x2c;
    } while (iVar4 < iVar1);
  }
  return 0;
}

